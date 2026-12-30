// NiBlendQuaternionInterpolator
// Generated from PC_PDB_2019 for the functions of this class.
// Not described here yet: some of its overrides.
#pragma once
#include "f4_common.h"
#include "NiBlendInterpolator.h"
#include "NiQuaternion.h"

class NiInterpolator;
class NiStream;

class NiBlendQuaternionInterpolator : public NiBlendInterpolator
{
public:
    virtual void LinkObject(NiStream& kStream);   // slot 28
    virtual bool RegisterStreamables(NiStream& kStream);   // slot 29
    virtual bool IsQuaternionValueSupported() const;   // slot 48
protected:
    virtual bool InterpolatorIsCorrectType(NiInterpolator*) const;   // slot 62

    NiQuaternion m_kQuaternionValue;   // 0x48
};
