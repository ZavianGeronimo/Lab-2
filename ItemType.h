
#ifndef ITEMTYPE_H
#define ITEMTYPE_H

enum RelationType { LESS, GREATER, EQUAL };

class ItemType {
private:
    int key;

public:
    ItemType();
    void SetKey(int k);
    int GetKey() const;

    RelationType ComparedTo(ItemType other) const;
};

#endif

