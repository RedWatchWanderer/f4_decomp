// src/f4staging/f4blk_1403a0000_8_o2.cpp: Fallout 4 staging unit (functions of one address window and flag set, until the unit map moves them
// into their original files: standards Q8).
#include "f4_common.h"


// @f4 0x1403a8000
namespace f4m_1403a8000 {
class TESObjectLAND
{
public:
    static void UpdateGPUShaderBuffers();
};

// src: PC_PDB_2019 0x1403a8000
void TESObjectLAND::UpdateGPUShaderBuffers()
{
}
}   // namespace f4m_1403a8000

// @f4 0x1403a8010
namespace f4m_1403a8010 {
class TESObjectLAND
{
public:
    static void ClearLandShaderBuffers();
};

// src: PC_PDB_2019 0x1403a8010
void TESObjectLAND::ClearLandShaderBuffers()
{
}
}   // namespace f4m_1403a8010

// @f4 0x1403a8020
namespace f4m_1403a8020 {
class TESObjectLAND
{
public:
    static void CullLandShaderBuffers();
};

// src: PC_PDB_2019 0x1403a8020
void TESObjectLAND::CullLandShaderBuffers()
{
}
}   // namespace f4m_1403a8020

// @f4 0x1403a8030
namespace f4m_1403a8030 {
class TESObjectLAND
{
public:
    static void DebugOutputLandShaderData();
};

// src: PC_PDB_2019 0x1403a8030
void TESObjectLAND::DebugOutputLandShaderData()
{
}
}   // namespace f4m_1403a8030
