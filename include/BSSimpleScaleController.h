// BSSimpleScaleController
// Generated from PC_PDB_2019 for the functions of this class.
// Not described here yet: some of its overrides.
// padNN: bytes that are not described; they may hold members.
#pragma once
#include "f4_common.h"
#include "NiTimeController.h"

class NiUpdateData;

class BSSimpleScaleController : public NiTimeController
{
public:
    virtual void Update(NiUpdateData&);   // slot 42
protected:
    virtual bool TargetIsRequiredType() const;   // slot 49

public:
    void SetEndScale(float afEndScale);
    void SetEndTime(float afEndTime);

protected:
    float fStartScale;   // 0x48
    float fEndScale;   // 0x4C
    float fEndTime;   // 0x50
    char pad54[0x4];
};
