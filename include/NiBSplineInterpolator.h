// NiBSplineInterpolator
// Generated from PC_PDB_2019 for the functions of this class.
// Not described here yet: some of its overrides.
// padNN: bytes that are not described; they may hold members.
#pragma once
#include "f4_common.h"
#include "NiInterpolator.h"

class NiStream;

class NiBSplineInterpolator : public NiInterpolator
{
public:
    virtual unsigned short GetChannelCount() const = 0;   // slot 60
    virtual unsigned int GetControlPointCount(unsigned short) const;   // slot 61
    virtual unsigned int GetDimension(unsigned short) const = 0;   // slot 62
    virtual unsigned int GetDegree(unsigned short) const = 0;   // slot 63
    virtual bool GetChannelPosed(unsigned short) const = 0;   // slot 64
    virtual bool UsesCompressedControlPoints() const;   // slot 65
    virtual unsigned int GetAllocatedSize(unsigned short) const;   // slot 66
    virtual unsigned int GetControlHandle(unsigned short) const = 0;   // slot 67
    virtual void SetControlHandle(unsigned int, unsigned short) = 0;   // slot 68
    virtual void LinkObject(NiStream& kStream);   // slot 28
    virtual bool RegisterStreamables(NiStream& kStream);   // slot 29
private:
    virtual void GetActiveTimeRangeImpl(float&, float&) const;   // slot 59

protected:
    float m_fStartTime;   // 0x18
    float m_fEndTime;   // 0x1C
    char pad20[0x10];
};
