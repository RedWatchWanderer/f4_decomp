// hkClass
// Generated from PC_PDB_2019 for the functions of this class.
// padNN: bytes that are not described; they may hold members.
#pragma once
#include "f4_common.h"

class hkClassEnum;
class hkClassMember;
class hkCustomAttributes;

class hkClass
{
public:
    const hkClass* getDeclaredInterface(int i) const;
    int getDescribedVersion() const;
    int getNumDeclaredEnums() const;
    int getNumDeclaredInterfaces() const;
    int getNumDeclaredMembers() const;
    int getNumEnums() const;
    int getNumInterfaces() const;
    int getNumMembers() const;
    int getObjectSize() const;
    const hkClass* getParent() const;
    void setObjectSize(int size);
    static const hkClass& staticClass();

protected:
    const char* m_name;   // 0x0
    const hkClass* m_parent;   // 0x8
    int m_objectSize;   // 0x10
    int m_numImplementedInterfaces;   // 0x14
    const hkClassEnum* m_declaredEnums;   // 0x18
    int m_numDeclaredEnums;   // 0x20
    char pad24[0x4];
    const hkClassMember* m_declaredMembers;   // 0x28
    int m_numDeclaredMembers;   // 0x30
    char pad34[0x4];
    const void* m_defaults;   // 0x38
    const hkCustomAttributes* m_attributes;   // 0x40
    char pad48[0x4];
    int m_describedVersion;   // 0x4C
};
