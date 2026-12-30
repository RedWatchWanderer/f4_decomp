// RiffFile::RiffMetaData
// Generated from PC_PDB_2019 for the functions of this class.
// padNN: bytes that are not described; they may hold members.
#pragma once
#include "f4_common.h"

namespace RiffFile {
union XAudio2CompatibleFormat;
}

namespace RiffFile {
struct RiffMetaData
{
    RiffFile::XAudio2CompatibleFormat& rFormatData;   // 0x0
    char pad08[0x18];
    unsigned int uiDataIndex;   // 0x20
    unsigned int uiDataSize;   // 0x24
    unsigned int uiDPDSIndex;   // 0x28
    unsigned int uiDPDSPackets;   // 0x2C
    unsigned int uiPCMLoopBegin;   // 0x30
    unsigned int uiPCMLoopEnd;   // 0x34
    unsigned int uiFlags;   // 0x38
    char pad3C[0x4];
};
}
