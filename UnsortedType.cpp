
#include <iostream>
#include "UnsortedType.h"
using namespace std;

UnsortedType::UnsortedType() {
    front = nullptr;
    currentPos = nullptr;
    length = 0;
}

UnsortedType::~UnsortedType() {
    MakeEmpty();
}

void UnsortedType::MakeEmpty() {
    NodeType* temp;
    while (front != nullptr) {
        temp = front;
        front = front->next;
        delete temp;
    }
    length = 0;
    currentPos = nullptr;
}

bool UnsortedType::IsFull() const {
    return length == MAX_ITEMS;
}

int UnsortedType::GetLength() const {
    return length;
}

NodeType* UnsortedType::Search(ItemType item) const {
    NodeType* temp = front;
    while (temp != nullptr) {
        if (temp->info.ComparedTo(item) == EQUAL)
            return temp;
        temp = temp->next;
    }
    return nullptr;
}

void UnsortedType::InsertItem(ItemType item) {
    if (IsFull())
        return;

    NodeType* newNode = new NodeType;
    newNode->info = item;
    newNode->next = front;
    front = newNode;
    length++;
}

void UnsortedType::DeleteItem(ItemType item) {
    NodeType* temp = front;
    NodeType* prev = nullptr;

    while (temp != nullptr &&
           temp->info.ComparedTo(item) != EQUAL) {
        prev = temp;
        temp = temp->next;
    }

    if (temp == nullptr)
        return;

    if (prev == nullptr)
        front = front->next;
    else
        prev->next = temp->next;

    delete temp;
    length--;
}

void UnsortedType::ResetList() {
    currentPos = nullptr;
}

void UnsortedType::GetNextItem(ItemType& item) {
    if (currentPos == nullptr)
        currentPos = front;
    else
        currentPos = currentPos->next;

    if (currentPos != nullptr)
        item = currentPos->info;
}

UnsortedType UnsortedType::Union(UnsortedType& list1, UnsortedType& list2) {
    UnsortedType result;
    ItemType tempItem;

    list1.ResetList();
    for (int i = 0; i < list1.GetLength(); i++) {
        list1.GetNextItem(tempItem);
        if (result.Search(tempItem) == nullptr)
            result.InsertItem(tempItem);
    }

    list2.ResetList();
    for (int i = 0; i < list2.GetLength(); i++) {
        list2.GetNextItem(tempItem);
        if (result.Search(tempItem) == nullptr)
            result.InsertItem(tempItem);
    }

    return result;
}

void UnsortedType::Print() const {
    NodeType* temp = front;
    while (temp != nullptr) {
        cout << temp->info.GetKey() << " ";
        temp = temp->next;
    }
    cout << endl;
}
