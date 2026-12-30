// OwnedCameraEffectController
// Generated from PC_PDB_2019 for the functions of this class.
// Not described here yet: some of its overrides.
// padNN: bytes that are not described; they may hold members.
#pragma once
#include "f4_common.h"
#include "OwnedController.h"

class OwnedCameraEffectController : public OwnedController
{
public:
    virtual bool GetClearWhenCellIsUnloaded() const;   // slot 22
    virtual bool EffectAttachesToCamera() const;   // slot 26
    virtual bool EffectRotatesWithCamera() const;   // slot 27

private:
    bool bInheritRotation;   // 0x28
    char pad29[0x7];
};
