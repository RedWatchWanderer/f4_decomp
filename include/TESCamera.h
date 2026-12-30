// TESCamera
// Generated from PC_PDB_2019 for the functions of this class.
// padNN: bytes that are not described; they may hold members.
#pragma once
#include "f4_common.h"

class NiNode;
class TESCameraState;

class TESCamera
{
public:
    virtual ~TESCamera();   // slot 0
    virtual void SetCameraRoot(NiNode*);   // slot 1
    virtual void SetEnabled(bool abEnabled);   // slot 2
    virtual void Update();   // slot 3

    bool QEnabled() const;
protected:
    void SetState(TESCameraState* apState);

    char pad08[0x14];
    float fZoomInput;   // 0x1C
    char pad20[0x10];
    bool bEnabled;   // 0x30
    char pad31[0x7];
};
