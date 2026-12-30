// hkPackfileSectionHeader
// Generated from PC_PDB_2019 for the functions of this class.
#pragma once
#include "f4_common.h"

class hkClass;

class hkPackfileSectionHeader
{
public:
    int getExportsSize() const;
    int getFinishSize() const;
    int getGlobalSize() const;
    int getImportsSize() const;
    int getLocalSize() const;
    static const hkClass& staticClass();

    char m_sectionTag[19];   // 0x0
    char m_nullByte;   // 0x13
    int m_absoluteDataStart;   // 0x14
    int m_localFixupsOffset;   // 0x18
    int m_globalFixupsOffset;   // 0x1C
    int m_virtualFixupsOffset;   // 0x20
    int m_exportsOffset;   // 0x24
    int m_importsOffset;   // 0x28
    int m_endOffset;   // 0x2C
    int m_pad[4];   // 0x30
};
