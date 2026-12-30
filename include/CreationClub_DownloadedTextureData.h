// CreationClub::DownloadedTextureData
// Generated from PC_PDB_2019 for the functions of this class.
// padNN: bytes that are not described; they may hold members.
// The PDB does not record the access of nested types.
#pragma once
#include "f4_common.h"
#include "BSScaleformExternalTexture.h"

namespace CreationClub {
class DownloadedTextureData
{
public:
    enum USAGE : unsigned int;

    DownloadedTextureData::USAGE GetUsage() const;

private:
    BSScaleformExternalTexture _SFTexture;   // 0x0
    CreationClub::DownloadedTextureData::USAGE _Usage;   // 0x18
    unsigned int _UserCount;   // 0x1C
    unsigned int _CurrAge;   // 0x20
    char pad24[0x4];
};
}
