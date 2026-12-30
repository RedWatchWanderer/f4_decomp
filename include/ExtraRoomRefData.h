// ExtraRoomRefData
// Generated from PC_PDB_2019 for the functions of this class.
// Not described here yet: some of its overrides.
#pragma once
#include "f4_common.h"
#include "BSExtraData.h"

class RoomRefData;

class ExtraRoomRefData : public BSExtraData
{
public:
    void SetRoomLinkedRefData(RoomRefData* apData);

    RoomRefData* pData;   // 0x18
};
