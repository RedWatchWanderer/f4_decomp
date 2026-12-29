// hkDataClassNative
// Generated from PC_PDB_2019 for the functions of this class.
// slotN(): a virtual function whose types are not declared here; the comment above gives its declaration.
#pragma once
#include "f4_common.h"
#include "hkDataClassImpl.h"

class hkBool;
class hkClass;
class hkClassMember;
struct hkDataClass_MemberInfo;
class hkDataWorld;
class hkDataWorldNative;

class hkDataClassNative : public hkDataClassImpl
{
public:
    virtual const hkDataWorld* getWorld() const;   // slot 1
    virtual const char* getName() const;   // slot 2
    virtual int getVersion() const;   // slot 3
    virtual hkDataClassImpl* getParent() const;   // slot 4
    virtual hkBool isSuperClass(const hkDataClassImpl*) const;   // slot 5
    virtual int getNumDeclaredMembers() const;   // slot 6
    virtual void getDeclaredMemberInfo(int, hkDataClass_MemberInfo&) const;   // slot 7
    virtual int getDeclaredMemberIndexByName(const char*) const;   // slot 8
    virtual int getNumMembers() const;   // slot 9
    virtual void getMemberInfo(int, hkDataClass_MemberInfo&) const;   // slot 10
    virtual int getMemberIndexByName(const char*) const;   // slot 11
    // void getAllMemberInfo(hkArrayBase<hkDataClass_MemberInfo> &) const
    virtual void slot12() const;   // slot 12

    static void _fillMemberInfo(
        const hkDataClassImpl* clsIn, hkDataWorldNative* world, const hkClassMember& mem, hkDataClass_MemberInfo& info);
    void fillMemberInfo(const hkClassMember& mem, hkDataClass_MemberInfo& info) const;

    const hkClass* m_class;   // 0x10
    hkDataWorldNative* m_world;   // 0x18
};
