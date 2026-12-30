// NiPSysGravityModifier
// Generated from PC_PDB_2019 for the functions of this class.
// Not described here yet: some of its overrides.
// padNN: bytes that are not described; they may hold members.
// The PDB does not record the access of nested types.
#pragma once
#include "f4_common.h"
#include "NiPSysModifier.h"
#include "NiPoint3.h"

class NiAVObject;
class NiColorA;
class NiPSysData;

class NiPSysGravityModifier : public NiPSysModifier
{
public:
    enum ForceType : int;

    virtual bool Update(float, NiPSysData*, NiPoint3*, NiPoint3*, NiColorA*);   // slot 40

    NiAVObject* GetGravityObj() const;
    float GetStrength() const;
    void SetStrength(float fStrength);

protected:
    NiAVObject* m_pkGravityObj;   // 0x30
    NiPoint3 m_kGravityAxis;   // 0x38
    float m_fDecay;   // 0x44
    float m_fStrength;   // 0x48
    NiPSysGravityModifier::ForceType m_eType;   // 0x4C
    float m_fTurbulence;   // 0x50
    float m_fScale;   // 0x54
    bool m_bWorldAligned;   // 0x58
    char pad59[0x7];
};
