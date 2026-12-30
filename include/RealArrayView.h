// RealArrayView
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

struct RealArrayView : public hkDataArrayImpl
{
    virtual hkTypeManager::Type* getType() const;   // slot 1
    virtual void clear();   // slot 2
    virtual void reserve(int);   // slot 3
    virtual void setSize(int);   // slot 4
    virtual int getSize() const;   // slot 5
    virtual const hkDataClassImpl* getClass() const;   // slot 6
    virtual hkDataWorld* getWorld() const;   // slot 7
    virtual hkResult asStridedBasicArray(hkStridedBasicArray&);   // slot 8
    virtual void setAll(const float* vals, int n);   // slot 28

    hkDataWorldDict* m_world;   // 0x10
    float* m_data;   // 0x18
    int m_size;   // 0x20
    char pad24[0x4];
};
