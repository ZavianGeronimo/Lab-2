
#ifndef UNSORTEDTYPE_H
#define UNSORTEDTYPE_H

#include "ItemType.h"

struct NodeType {
    ItemType info;
    NodeType* next;
};

class UnsortedType {
private:
    static const int MAX_ITEMS = 100;

    NodeType* front;
    NodeType* currentPos;
    int length;

public:
    UnsortedType();
    ~UnsortedType();

    void MakeEmpty();
    bool IsFull() const;
    int GetLength() const;

    NodeType* Search(ItemType item) const;

    void InsertItem(ItemType item);
    void DeleteItem(ItemType item);

    void ResetList();
    void GetNextItem(ItemType& item);

    static UnsortedType Union(UnsortedType& list1, UnsortedType& list2);

    void Print() const;
};

#endif
