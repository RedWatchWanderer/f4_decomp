// BSPathingLOSGridMap
// Generated from PC_PDB_2019 for the functions of this class.
// padNN: bytes that are not described; they may hold members.
#pragma once
#include "f4_common.h"
#include "BSPathingLocation.h"
#include "BSReadWriteLock.h"

class BSPathingStreamRead;
class BSPathingStreamWrite;

class BSPathingLOSGridMap
{
public:
    virtual ~BSPathingLOSGridMap();   // slot 0
    virtual void Read(BSPathingStreamRead&);   // slot 1
    virtual void Write(BSPathingStreamWrite&) const;   // slot 2

    float GetSeenPercent() const;

protected:
    char pad08[0x30];
    float fPercentSeen;   // 0x38
    char pad3C[0x4];
    BSPathingLocation Center;   // 0x40
    float fRadius;   // 0x70
    float fSightRadius;   // 0x74
    BSReadWriteLock Lock;   // 0x78
    unsigned int iRefCount;   // 0x80
    char pad84[0x4];
};
