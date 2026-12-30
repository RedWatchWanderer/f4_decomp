// hkObjectCopier
// Generated from PC_PDB_2019 for the functions of this class.
// padNN: bytes that are not described; they may hold members.
#pragma once
#include "f4_common.h"
#include "hkPlanarPrelude.h"

class hkClass;
class hkClassMember;
class hkRelocationInfo;
struct hkResult;
class hkStreamWriter;

class hkObjectCopier : public hkReferencedObject
{
public:
    virtual hkResult copyObject(const void*, const hkClass&, hkStreamWriter*, const hkClass&, hkRelocationInfo&);   // slot 4
protected:
    virtual unsigned int areMembersCompatible(const hkClassMember&, const hkClassMember&);   // slot 5
private:
    virtual const hkClass* lookupClass(const hkClass& klass);   // slot 6

protected:
    char pad10[0xc];
    hkBool m_byteSwap;   // 0x1C
    char pad1D[0x3];
};
