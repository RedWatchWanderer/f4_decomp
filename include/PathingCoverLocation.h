// PathingCoverLocation
// Generated from PC_PDB_2019 for the functions of this class.
// Not described here yet: base classes.
// padNN: bytes that are not described; they may hold members.
#pragma once
#include "f4_common.h"
#include "NiPoint3.h"

class BSPathingStreamRead;
class BSPathingStreamWrite;

class PathingCoverLocation
{
public:
    virtual ~PathingCoverLocation();   // slot 0
    virtual void Read(BSPathingStreamRead&);   // slot 1
    virtual void Write(BSPathingStreamWrite&) const;   // slot 2

    void SetCoverData(
        unsigned short aiCoverVal, unsigned short aiStandVal, unsigned short aiCrouchVal, bool abLeftOpen, bool abRightOpen,
        unsigned char acEdge);

    char pad08[0x30];
    NiPoint3 LeftVertex;   // 0x38
    NiPoint3 RightVertex;   // 0x44
    NiPoint3 EdgeDirection;   // 0x50
    unsigned char cCoverHeight;   // 0x5C
    bool bStandCover;   // 0x5D
    bool bHigherThanCrouch;   // 0x5E
    bool bLeftEdgeOpen;   // 0x5F
    bool bRightEdgeOpen;   // 0x60
    unsigned char cEdge;   // 0x61
    unsigned char cState;   // 0x62
    char pad63[0x5];
};
