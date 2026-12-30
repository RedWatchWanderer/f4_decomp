// BSGraphics::ComputeShader
// Generated from PC_PDB_2019 for the functions of this class.
// padNN: bytes that are not described; they may hold members.
#pragma once
#include "f4_common.h"

struct ID3D11ComputeShader;

namespace BSGraphics {
class ComputeShader
{
public:
    unsigned int uiID;   // 0x0
    char pad04[0x4];
    ID3D11ComputeShader* pShader;   // 0x8
    unsigned int uiByteCodeSize;   // 0x10
    char pad14[0x4c];
    unsigned __int64 uiShaderDesc;   // 0x60
    unsigned char ConstantTable[32];   // 0x68
};
}
