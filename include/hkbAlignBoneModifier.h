// hkbAlignBoneModifier
// Generated from PC_PDB_2019 for the functions of this class.
// Not described here yet: some of its overrides.
// padNN: bytes that are not described; they may hold members.
#pragma once
#include "f4_common.h"
#include "hkPlanarPrelude.h"
#include "hkbModifier.h"

class hkbContext;

class hkbAlignBoneModifier : public hkbModifier
{
public:
    virtual void activate(const hkbContext& context);   // slot 7

    char pad58[0x2];
    hkBool m_alignSingleAxis;   // 0x5A
    char pad5B[0x5];
    hkVector4f m_alignAxis;   // 0x60
    hkVector4f m_alignTargetAxis;   // 0x70
    hkQuaternionf m_frameOfReference;   // 0x80
    float m_duration;   // 0x90
    int m_alignModeIndex;   // 0x94
    int m_alignTargetModeIndex;   // 0x98
private:
    float m_time;   // 0x9C
    float m_timeSinceLastModify;   // 0xA0
    char padA4[0xc];
};
