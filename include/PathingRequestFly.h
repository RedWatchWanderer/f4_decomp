// PathingRequestFly
// Generated from PC_PDB_2019 for the functions of this class.
// Not described here yet: some of its overrides.
// padNN: bytes that are not described; they may hold members.
#pragma once
#include "f4_common.h"
#include "PathingRequest.h"

class BSPathingRequest;
class BSPathingStreamRead;
class BSPathingStreamWrite;
class TESIdleForm;

class PathingRequestFly : public PathingRequest
{
public:
    virtual void CopyTo(BSPathingRequest* apDest) const;   // slot 2
    virtual void Write(BSPathingStreamWrite& arStream) const;   // slot 3
    virtual void Read(BSPathingStreamRead& arStream);   // slot 4

    const TESIdleForm* QIdle() const;
    void SetUseHeightOffset(bool abUseOffset);

private:
    char pad140[0x8];
    const TESIdleForm* pIdle;   // 0x148
    float fIdleTargetSpeed;   // 0x150
    float fHeightOffsetMin;   // 0x154
    float fHeightOffsetMax;   // 0x158
    bool bUseHeightOffset;   // 0x15C
    char pad15D[0x3];
};
