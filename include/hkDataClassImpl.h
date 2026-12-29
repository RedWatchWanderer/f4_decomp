// hkDataClassImpl
// Generated from PC_PDB_2019 for the functions of this class.
// slotN(): a virtual function whose types are not declared here; the comment above gives its declaration.
#pragma once
#include "f4_common.h"
#include "hkDataRefCounted.h"

class hkBool;
struct hkDataClass_MemberInfo;
class hkDataWorld;

class hkDataClassImpl : public hkDataRefCounted
{
public:
    virtual const hkDataWorld* getWorld() const = 0;   // slot 1
    virtual const char* getName() const = 0;   // slot 2
    virtual int getVersion() const = 0;   // slot 3
    virtual hkDataClassImpl* getParent() const = 0;   // slot 4
    virtual hkBool isSuperClass(const hkDataClassImpl*) const = 0;   // slot 5
    virtual int getNumDeclaredMembers() const = 0;   // slot 6
    virtual void getDeclaredMemberInfo(int, hkDataClass_MemberInfo&) const = 0;   // slot 7
    virtual int getDeclaredMemberIndexByName(const char*) const = 0;   // slot 8
    virtual int getNumMembers() const = 0;   // slot 9
    virtual void getMemberInfo(int, hkDataClass_MemberInfo&) const = 0;   // slot 10
    virtual int getMemberIndexByName(const char*) const = 0;   // slot 11
    // void getAllMemberInfo(hkArrayBase<hkDataClass_MemberInfo> &) const = 0
    virtual void slot12() const = 0;   // slot 12
};
