// IProcedureTreeVisitor
// Generated from PC_PDB_2019 for the functions of this class.
#pragma once
#include "f4_common.h"

class IProcedure;
class IProcedureTreeItem;

class IProcedureTreeVisitor
{
public:
    virtual void VisitTreeNode(const IProcedureTreeItem*);   // slot 0
    virtual void EndVisitTreeNode(const IProcedureTreeItem*);   // slot 1
    virtual void VisitProcedure(const IProcedure*);   // slot 2
    virtual bool IsDone();   // slot 3
};
