// PlayerInputHandler
// Generated from PC_PDB_2019 for the functions of this class.
// padNN: bytes that are not described; they may hold members.
#pragma once
#include "f4_common.h"
#include "BSInputEventUser.h"

struct PlayerControlsData;

class PlayerInputHandler : public BSInputEventUser
{
public:
    virtual void PerFrameUpdate();   // slot 9

    void SetInQuickContainer(bool aInQuickContainer);

protected:
    PlayerControlsData& rData;   // 0x10
private:
    bool InQuickContainer;   // 0x18
    char pad19[0x7];
};
