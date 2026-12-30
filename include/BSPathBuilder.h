// BSPathBuilder
// Generated from PC_PDB_2019 for the functions of this class.
// padNN: bytes that are not described; they may hold members.
#pragma once
#include "f4_common.h"
#include "BSPathingLocation.h"
#include "IPathBuilder.h"

class ScrapHeap;

class BSPathBuilder : public IPathBuilder
{
public:
    virtual bool BuildPath();   // slot 1
    virtual bool CheckSearchFinished() const;   // slot 2

private:
    BSPathingLocation StartLocation;   // 0x8
    char pad38[0x10];
    ScrapHeap* pScrapHeap;   // 0x48
    bool bPathUpdate;   // 0x50
    char pad51[0x7];
};
