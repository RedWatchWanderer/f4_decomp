// BGSVisitProceduresCheckGuardWarnTarget
// Generated from PC_PDB_2019 for the functions of this class.
// padNN: bytes that are not described; they may hold members.
#pragma once
#include "f4_common.h"
#include "IVisitProcedures.h"

class BGSListForm;
class BGSProcessContext;
class IProcedure;

class BGSVisitProceduresCheckGuardWarnTarget : public IVisitProcedures
{
public:
    virtual void Visit(IProcedure*, BGSProcessContext&) const;   // slot 1

    const bool QResult() const;

private:
    BGSListForm& rFormList;   // 0x8
    bool bResult;   // 0x10
    char pad11[0x7];
};
