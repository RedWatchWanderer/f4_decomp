// ArrayOfTuplesImplementation
// Generated from PC_PDB_2019 for the functions of this class.
// Not described here yet: virtual functions, base classes and data members; View: some of its overrides.
// padNN: bytes that are not described; they may hold members.
// The PDB does not record the access of nested types.
#pragma once
#include "f4_common.h"
#include "hkDataArrayImpl.h"
#include "hkTypeManager.h"

class hkDataClassImpl;
class hkDataWorld;
struct hkResult;
struct hkStridedBasicArray;

struct ArrayOfTuplesImplementation
{
    struct View : public hkDataArrayImpl
    {
        virtual hkTypeManager::Type* getType() const;   // slot 1
        virtual void clear();   // slot 2
        virtual void reserve(int n);   // slot 3
        virtual void setSize(int n);   // slot 4
        virtual int getSize() const;   // slot 5
        virtual hkDataClassImpl* getClass() const;   // slot 6
        virtual hkDataWorld* getWorld() const;   // slot 7
        virtual hkResult asStridedBasicArray(hkStridedBasicArray&);   // slot 8

    private:
        ArrayOfTuplesImplementation* m_owner;   // 0x10
        int m_baseIndex;   // 0x18
        char pad1C[0x4];
    };
};
