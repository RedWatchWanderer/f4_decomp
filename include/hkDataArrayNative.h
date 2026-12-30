// hkDataArrayNative
// Generated from PC_PDB_2019 for the functions of this class.
// Not described here yet: some of its overrides.
// padNN: bytes that are not described; they may hold members.
#pragma once
#include "f4_common.h"
#include "hkDataArrayImpl.h"
#include "hkPlanarPrelude.h"
#include "hkTypeManager.h"

class hkClass;
class hkDataClassImpl;
class hkDataWorld;
class hkDataWorldNative;
struct hkResult;
struct hkStridedBasicArray;

class hkDataArrayNative : public hkDataArrayImpl
{
public:
    virtual hkTypeManager::Type* getType() const;   // slot 1
    virtual void clear();   // slot 2
    virtual void reserve(int n);   // slot 3
    virtual void setSize(int);   // slot 4
    virtual int getSize() const;   // slot 5
    virtual const hkDataClassImpl* getClass() const;   // slot 6
    virtual hkDataWorld* getWorld() const;   // slot 7
    virtual hkResult asStridedBasicArray(hkStridedBasicArray&);   // slot 8
    virtual int getUnderlyingIntegerSize() const;   // slot 9

    hkDataWorldNative* m_world;   // 0x10
    void* m_address;   // 0x18
    int m_arraySize;   // 0x20
    int m_elementStride;   // 0x24
    hkClassMember::Type m_nativeType;   // 0x28
    hkClassMember::Type m_nativeSubType;   // 0x2C
    const hkClass* m_class;   // 0x30
    hkTypeManager::Type* m_dataType;   // 0x38
    int m_tupleCount;   // 0x40
    char pad44[0x4];
    void* m_arrayObject;   // 0x48
};
