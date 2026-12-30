// BGSRelationship
// Generated from PC_PDB_2019 for the functions of this class.
// Not described here yet: some of its overrides.
// padNN: bytes that are not described; they may hold members.
#pragma once
#include "f4_common.h"
#include "TESForm.h"

class BGSAssociationType;
class TESNPC;

class BGSRelationship : public TESForm
{
public:
    static unsigned __int64 GetRelationshipKey(unsigned int auiNPCID1, unsigned int auiNPCID2);
    const BGSAssociationType* QAssociationType() const;

protected:
    TESNPC* pNPC1;   // 0x20
    TESNPC* pNPC2;   // 0x28
    BGSAssociationType* pAssocType;   // 0x30
    unsigned int uiPackedData;   // 0x38
    char pad3C[0x4];
};
