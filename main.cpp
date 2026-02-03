
#include <iostream>
#include "UnsortedType.h"
using namespace std;

int main() {
    UnsortedType listA;
    UnsortedType listB;

    ItemType item;

    item.SetKey(3);
    listA.InsertItem(item);
    item.SetKey(5);
    listA.InsertItem(item);
    item.SetKey(7);
    listA.InsertItem(item);
    item.SetKey(3);
    listA.InsertItem(item);

    item.SetKey(5);
    listB.InsertItem(item);
    item.SetKey(1);
    listB.InsertItem(item);
    item.SetKey(9);
    listB.InsertItem(item);

    cout << "List A: ";
    listA.Print();

    cout << "List B: ";
    listB.Print();

    UnsortedType unionList = UnsortedType::Union(listA, listB);

    cout << "Union list: ";
    unionList.Print();

    cout << "Union length: " << unionList.GetLength() << endl;

    return 0;
}
