// GridArray
// Generated from PC_PDB_2019 for the functions of this class.
// padNN: bytes that are not described; they may hold members.
#pragma once
#include "f4_common.h"

class GridArray
{
public:
    virtual ~GridArray();   // slot 0
    virtual void DetachAll();   // slot 1
    virtual void KillAll();   // slot 2
    virtual bool SetCenter(int, int);   // slot 3
    virtual void Shift(int, int);   // slot 4
    virtual void Detach(unsigned int, unsigned int) = 0;   // slot 5
    virtual void ClearItem(unsigned int, unsigned int) = 0;   // slot 6
    virtual void MoveItem(unsigned int, unsigned int, unsigned int, unsigned int) = 0;   // slot 7
    virtual void SwapItem(unsigned int, unsigned int, unsigned int, unsigned int) = 0;   // slot 8

    void Init();

protected:
    int iCenterX;   // 0x8
    int iCenterY;   // 0xC
    unsigned int iDimension;   // 0x10
    char pad14[0x4];
};
