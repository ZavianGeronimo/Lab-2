
#include "ItemType.h"

ItemType::ItemType() {
    key = 0;
}

void ItemType::SetKey(int k) {
    key = k;
}

int ItemType::GetKey() const {
    return key;
}

RelationType ItemType::ComparedTo(ItemType other) const {
    if (key < other.key)
        return LESS;
    else if (key > other.key)
        return GREATER;
    else
        return EQUAL;
}
