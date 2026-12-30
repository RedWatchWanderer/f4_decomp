// PathingRequestSafeStraightLine
// Generated from PC_PDB_2019 for the functions of this class.
// Not described here yet: some of its overrides.
#pragma once
#include "f4_common.h"
#include "PathingRequestClosePoint.h"

class BSPathingStreamRead;
class BSPathingStreamWrite;
class TESObjectREFR;

class PathingRequestSafeStraightLine : public PathingRequestClosePoint
{
public:
    virtual void Write(BSPathingStreamWrite& arStream) const;   // slot 3
    virtual void Read(BSPathingStreamRead& arStream);   // slot 4

    TESObjectREFR* GetTarget() const;
    void SetTarget(TESObjectREFR* apTarget);

protected:
    TESObjectREFR* pTarget;   // 0x188
};
