// ExtraEssentialProtected
// Generated from PC_PDB_2019 for the functions of this class.
// padNN: bytes that are not described; they may hold members.
// The PDB does not record the access of nested types.
#pragma once
#include "f4_common.h"
#include "BSExtraData.h"

class ExtraEssentialProtected : public BSExtraData
{
public:
    enum Status : char;

    void SetEssential(ExtraEssentialProtected::Status aStatus);

private:
    ExtraEssentialProtected::Status Essential;   // 0x18
    char pad1C[0x4];
};
