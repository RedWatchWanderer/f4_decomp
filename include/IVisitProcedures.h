// IVisitProcedures
// Generated from PC_PDB_2019 for the functions of this class.
#pragma once
#include "f4_common.h"

class BGSProcessContext;
class IProcedure;

class IVisitProcedures
{
public:
    virtual ~IVisitProcedures();   // slot 0
    virtual void Visit(IProcedure*, BGSProcessContext&) const = 0;   // slot 1
};
