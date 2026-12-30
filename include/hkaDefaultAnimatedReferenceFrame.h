// hkaDefaultAnimatedReferenceFrame
// Generated from PC_PDB_2019 for the functions of this class.
// padNN: bytes that are not described; they may hold members.
#pragma once
#include "f4_common.h"
#include "hkPlanarPrelude.h"
#include "hkaAnimatedReferenceFrame.h"

class hkQsTransformf;

class hkaDefaultAnimatedReferenceFrame : public hkaAnimatedReferenceFrame
{
public:
    virtual void getReferenceFrame(float, hkQsTransformf&) const;   // slot 4
    virtual void getDeltaReferenceFrame(float, float, int, hkQsTransformf&, float, float) const;   // slot 5
    virtual float getDuration() const;   // slot 6

    char pad18[0x8];
    hkVector4f m_up;   // 0x20
    hkVector4f m_forward;   // 0x30
    float m_duration;   // 0x40
    char pad44[0x1c];
};
