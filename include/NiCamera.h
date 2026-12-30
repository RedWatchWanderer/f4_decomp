// NiCamera
// Generated from PC_PDB_2019 for the functions of this class.
// Not described here yet: some of its overrides.
// padNN: bytes that are not described; they may hold members.
#pragma once
#include "f4_common.h"
#include "NiAVObject.h"

class NiObject;
class NiStream;

class NiCamera : public NiAVObject
{
public:
    virtual bool RegisterStreamables(NiStream& kStream);   // slot 29

    static NiObject* CreateObject();

protected:
    float m_aafWorldToCam[4][4];   // 0x120
    char pad160[0x1c];
    float m_fMinNearPlaneDist;   // 0x17C
    float m_fMaxFarNearRatio;   // 0x180
    char pad184[0x10];
    float m_fLODAdjust;   // 0x194
    char pad198[0x8];
};
