// hkDataArrayNative
// Generated from PC_PDB_2019 for the functions of this class.
// slotN(): a virtual function whose types are not declared here; the comment above gives its declaration.
#pragma once
#include "f4_common.h"
#include "hkDataArrayImpl.h"

class hkClass;
class hkDataClassImpl;
class hkDataWorld;
class hkDataWorldNative;
struct hkResult;
struct hkStridedBasicArray;

class hkDataArrayNative : public hkDataArrayImpl
{
public:
    // hkTypeManager::Type * getType(void) const
    virtual void slot1() const;   // slot 1
    virtual void clear();   // slot 2
    virtual void reserve(int);   // slot 3
    virtual void setSize(int);   // slot 4
    virtual int getSize() const;   // slot 5
    virtual const hkDataClassImpl* getClass() const;   // slot 6
    virtual hkDataWorld* getWorld() const;   // slot 7
    virtual hkResult asStridedBasicArray(hkStridedBasicArray&);   // slot 8

    hkDataWorldNative* m_world;   // 0x10
    void* m_address;   // 0x18
    int m_arraySize;   // 0x20
    int m_elementStride;   // 0x24
    char pad28[0x8];
    const hkClass* m_class;   // 0x30
    char pad38[0x8];
    int m_tupleCount;   // 0x40
    char pad44[0x4];
    void* m_arrayObject;   // 0x48
};
