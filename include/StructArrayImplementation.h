// StructArrayImplementation
// Generated from PC_PDB_2019 for the functions of this class.
// Not described here yet: some of its overrides.
// padNN: bytes that are not described; they may hold members.
#pragma once
#include "f4_common.h"
#include "hkDataArrayImpl.h"
#include "hkTypeManager.h"

class hkDataClassImpl;
class hkDataWorld;
class hkDataWorldDict;
struct hkResult;
struct hkStridedBasicArray;

struct StructArrayImplementation : public hkDataArrayImpl
{
    virtual hkTypeManager::Type* getType() const;   // slot 1
    virtual void clear();   // slot 2
    virtual void reserve(int);   // slot 3
    virtual void setSize(int);   // slot 4
    virtual int getSize() const;   // slot 5
    virtual const hkDataClassImpl* getClass() const;   // slot 6
    virtual hkDataWorld* getWorld() const;   // slot 7
    virtual hkResult asStridedBasicArray(hkStridedBasicArray&);   // slot 8

    char pad10[0x18];
    hkTypeManager::Type* m_type;   // 0x28
    int m_size;   // 0x30
    char pad34[0x4];
    hkDataWorldDict* m_world;   // 0x38
};
