// hkDataArrayImpl
// Generated from PC_PDB_2019 for the functions of this class.
// slotN(): a virtual function whose types are not declared here; the comment above gives its declaration.
#pragma once
#include "f4_common.h"
#include "hkDataRefCounted.h"

class hkBool;
class hkDataClassImpl;
class hkDataObjectImpl;
class hkDataWorld;
class hkHalf;
struct hkResult;
struct hkStridedBasicArray;

class hkDataArrayImpl : public hkDataRefCounted
{
public:
    // hkTypeManager::Type * getType(void) const = 0
    virtual void slot1() const = 0;   // slot 1
    virtual void clear() = 0;   // slot 2
    virtual void reserve(int) = 0;   // slot 3
    virtual void setSize(int) = 0;   // slot 4
    virtual int getSize() const = 0;   // slot 5
    virtual const hkDataClassImpl* getClass() const = 0;   // slot 6
    virtual hkDataWorld* getWorld() const = 0;   // slot 7
    virtual hkResult asStridedBasicArray(hkStridedBasicArray&) = 0;   // slot 8
    virtual int getUnderlyingIntegerSize() const;   // slot 9
    virtual hkDataArrayImpl* swizzleObjectMember(const char*) const;   // slot 10
    virtual const float* asVec(int) const;   // slot 11
    virtual void setVec(int, const float*);   // slot 12
    virtual const char* asString(int) const;   // slot 13
    virtual void setString(int index, const char* val);   // slot 14
    virtual float asReal(int) const;   // slot 15
    virtual void setReal(int, float);   // slot 16
    virtual int asInt(int) const;   // slot 17
    virtual void setInt(int, int);   // slot 18
    virtual __int64 asInt64(int) const;   // slot 19
    virtual void setInt64(int, __int64);   // slot 20
    virtual hkDataObjectImpl* asObject(int) const;   // slot 21
    virtual void setObject(int, hkDataObjectImpl*);   // slot 22
    virtual hkDataArrayImpl* asArray(int) const;   // slot 23
    virtual void setArray(int, hkDataArrayImpl*);   // slot 24
    virtual hkHalf asHalf(int) const;   // slot 25
    virtual void setHalf(int, hkHalf);   // slot 26
    virtual void setAll(const hkBool*, int);   // slot 38
    virtual void setAll(const char*, int);   // slot 37
    virtual void setAll(const signed char*, int);   // slot 36
    virtual void setAll(const unsigned char*, int);   // slot 35
    virtual void setAll(const short*, int);   // slot 34
    virtual void setAll(const unsigned short*, int);   // slot 33
    virtual void setAll(const int*, int);   // slot 32
    virtual void setAll(const unsigned int*, int);   // slot 31
    virtual void setAll(const __int64*, int);   // slot 30
    virtual void setAll(const unsigned __int64*, int);   // slot 29
    virtual void setAll(const float*, int);   // slot 28
    virtual void setAll(const hkHalf*, int);   // slot 27
};
