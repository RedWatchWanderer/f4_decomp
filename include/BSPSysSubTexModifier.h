// BSPSysSubTexModifier
// Generated from PC_PDB_2019 for the functions of this class.
// Not described here yet: some of its overrides.
// padNN: bytes that are not described; they may hold members.
#pragma once
#include "f4_common.h"
#include "NiPSysModifier.h"

class NiColorA;
class NiPSysData;
class NiPoint3;
class NiStream;

class BSPSysSubTexModifier : public NiPSysModifier
{
public:
    virtual void LinkObject(NiStream& kStream);   // slot 28
    virtual bool RegisterStreamables(NiStream& kStream);   // slot 29
    virtual bool Update(float, NiPSysData*, NiPoint3*, NiPoint3*, NiColorA*);   // slot 40

protected:
    float fStartFrame;   // 0x30
    float fStartFrameFudge;   // 0x34
    float fEndFrame;   // 0x38
    float fLoopStartFrame;   // 0x3C
    float fLoopStartFrameFudge;   // 0x40
    float fFrameCount;   // 0x44
    float fFrameCountFudge;   // 0x48
    char pad4C[0x4];
};
