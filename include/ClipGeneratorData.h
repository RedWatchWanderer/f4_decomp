// ClipGeneratorData
// Generated from PC_PDB_2019 for the functions of this class.
// padNN: bytes that are not described; they may hold members.
#pragma once
#include "f4_common.h"
#include "BSFixedString.h"

class ClipGeneratorData
{
public:
    float QCropStartTime() const;
    bool QMirrored() const;
    float QSpeed() const;

private:
    BSFixedString BoundAnimationName;   // 0x0
    float Speed;   // 0x8
    float CropStartTime;   // 0xC
    unsigned char EventCount;   // 0x10
    bool Mirrored;   // 0x11
    bool Dynamic;   // 0x12
    char pad13[0x5];
};
