// GridCellArray
// Generated from PC_PDB_2019 for the functions of this class.
// Not described here yet: some of its overrides.
// padNN: bytes that are not described; they may hold members.
#pragma once
#include "f4_common.h"
#include "GridArray.h"
#include "NiPoint3.h"

struct GridCell;

class GridCellArray : public GridArray
{
public:
    virtual void Detach(unsigned int, unsigned int);   // slot 5
    virtual void ClearItem(unsigned int, unsigned int);   // slot 6
    virtual void MoveItem(unsigned int, unsigned int, unsigned int, unsigned int);   // slot 7
    virtual void SwapItem(unsigned int, unsigned int, unsigned int, unsigned int);   // slot 8

    void EnableQueuedCellAttachDetach(bool abEnable);
    void PerformQueuedCellAttachDetach(bool abAll);

protected:
    GridCell* pGridCellA;   // 0x18
    unsigned int CellAttachDetachQueueDisabled;   // 0x20
    char pad24[0x34];
    NiPoint3 WorldCenter;   // 0x58
    bool bLandAttached;   // 0x64
    char pad65[0x3];
};
