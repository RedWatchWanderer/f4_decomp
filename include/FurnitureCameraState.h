// FurnitureCameraState
// Generated from PC_PDB_2019 for the functions of this class.
// Not described here yet: some of its overrides.
// padNN: bytes that are not described; they may hold members.
#pragma once
#include "f4_common.h"
#include "NiPoint3.h"
#include "ThirdPersonState.h"

class BGSLoadFormBuffer;
class BGSSaveFormBuffer;

class FurnitureCameraState : public ThirdPersonState
{
public:
    virtual void SaveGame(BGSSaveFormBuffer* apSaveGameBuffer);   // slot 14
    virtual void LoadGame(BGSLoadFormBuffer* apLoadGameBuffer);   // slot 15
    virtual void Revert(BGSLoadFormBuffer* apLoadGameBuffer);   // slot 16

protected:
    float fOrigSittingHeading;   // 0x138
    NiPoint3 FocusTranslate;   // 0x13C
    float fZoom;   // 0x148
    float fPitch;   // 0x14C
    float fYaw;   // 0x150
    bool bIgnoreFurnitureEnterStop;   // 0x154
    bool bUseCurrentHeading;   // 0x155
    bool bPrevAllowAutoVanity;   // 0x156
    char pad157[0x1];
};
