// BSFurnitureMarker
// Generated from PC_PDB_2019 for the functions of this class.
// padNN: bytes that are not described; they may hold members.
#pragma once
#include "f4_common.h"
#include "NiPoint3.h"

class BGSKeyword;

class BSFurnitureMarker
{
public:
    BGSKeyword* QActorMustHaveKeyword() const;

private:
    NiPoint3 Position;   // 0x0
    char pad0C[0x4];
    BGSKeyword* pActorMustHaveKeyword;   // 0x10
    float Heading;   // 0x18
    unsigned int AllowedAnimations;   // 0x1C
};
