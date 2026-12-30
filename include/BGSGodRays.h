// BGSGodRays
// Generated from PC_PDB_2019 for the functions of this class.
// Not described here yet: some of its overrides.
// padNN: bytes that are not described; they may hold members.
// The PDB does not record the access of nested types.
#pragma once
#include "f4_common.h"
#include "TESForm.h"

class BGSGodRays : public TESForm
{
public:
    struct GodRaysData
    {
        void Clear();

        char pad00[0x24];
        float Intensity;   // 0x24
        float ScatterAir;   // 0x28
        float ScatterBack;   // 0x2C
        float ScatterFwd;   // 0x30
        float PhaseBack;   // 0x34
        float PhaseFwd;   // 0x38
    };

    virtual void ClearData();   // slot 8

    float QIntensity() const;

private:
    BGSGodRays::GodRaysData Data;   // 0x20
    char pad5C[0x4];
};
