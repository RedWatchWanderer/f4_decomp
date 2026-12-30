// VecArrayImplementation
// Generated from PC_PDB_2019 for the functions of this class.
// Not described here yet: some of its overrides.
// padNN: bytes that are not described; they may hold members.
#pragma once
#include "f4_common.h"
#include "hkDataArrayImpl.h"
#include "hkTypeManager.h"

class hkBool;
class hkDataClassImpl;
class hkDataWorld;
class hkDataWorldDict;
class hkHalf;
struct hkResult;
struct hkStridedBasicArray;

struct VecArrayImplementation : public hkDataArrayImpl
{
    virtual hkTypeManager::Type* getType() const;   // slot 1
    virtual void clear();   // slot 2
    virtual void reserve(int);   // slot 3
    virtual void setSize(int);   // slot 4
    virtual int getSize() const;   // slot 5
    virtual const hkDataClassImpl* getClass() const;   // slot 6
    virtual hkDataWorld* getWorld() const;   // slot 7
    virtual hkResult asStridedBasicArray(hkStridedBasicArray&);   // slot 8
    virtual void setAll(const hkHalf*, int n);   // slot 27
    virtual void setAll(const unsigned __int64*, int n);   // slot 29
    virtual void setAll(const __int64*, int n);   // slot 30
    virtual void setAll(const unsigned int*, int n);   // slot 31
    virtual void setAll(const int*, int n);   // slot 32
    virtual void setAll(const unsigned short*, int n);   // slot 33
    virtual void setAll(const short*, int n);   // slot 34
    virtual void setAll(const unsigned char*, int n);   // slot 35
    virtual void setAll(signed char const*, int n);   // slot 36
    virtual void setAll(const char*, int n);   // slot 37
    virtual void setAll(const hkBool*, int n);   // slot 38

    char pad10[0x10];
    hkDataWorldDict* m_world;   // 0x20
    hkTypeManager::Type* m_type;   // 0x28
};
