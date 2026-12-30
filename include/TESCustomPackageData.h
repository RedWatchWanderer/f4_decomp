// TESCustomPackageData
// Generated from PC_PDB_2019 for the functions of this class.
// Not described here yet: some of its overrides.
// padNN: bytes that are not described; they may hold members.
#pragma once
#include "f4_common.h"
#include "TESPackageData.h"

class IProcedureTreeItem;
class TESPackage;

class TESCustomPackageData : public TESPackageData
{
public:
    const TESPackage* QTemplateParent() const;
    unsigned int QVersion() const;

private:
    char pad08[0x18];
    IProcedureTreeItem* pProcedureTree;   // 0x20
    char pad28[0x8];
    TESPackage* pTemplateParent;   // 0x30
    unsigned short iVersion;   // 0x38
    bool bAlwaysRecheckConditions;   // 0x3A
    char pad3B[0x5];
};
