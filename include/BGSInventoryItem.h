// BGSInventoryItem
// Generated from PC_PDB_2019 for the functions of this class.
// Not described here yet: data members; Stack: base classes.
// padNN: bytes that are not described; they may hold members.
// The PDB does not record the access of nested types.
#pragma once
#include "f4_common.h"

class BGSInventoryItem
{
public:
    class Stack
    {
    public:
        virtual ~Stack();   // slot 0

    private:
        char pad08[0x18];
        unsigned int uiCount;   // 0x20
    public:
        unsigned short usFlags;   // 0x24, private in the original
        char pad26[0x2];
    };

    class StackDataCompareFunctor
    {
    public:
        virtual bool CompareData(const BGSInventoryItem::Stack&) = 0;   // slot 0
        virtual bool UseDefaultStackIfNoMatch() const;   // slot 1
    };

    class FindEquippedStackFunctor : public BGSInventoryItem::StackDataCompareFunctor
    {
    public:
        virtual bool CompareData(const BGSInventoryItem::Stack& arStack);   // slot 0
    };
};
