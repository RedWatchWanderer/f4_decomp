// BSAudioMonitor::Request
// Generated from PC_PDB_2019 for the functions of this class.
// padNN: bytes that are not described; they may hold members.
#pragma once
#include "f4_common.h"

namespace BSAudioMonitor {
class Request
{
public:
    unsigned int QID() const;
    float QSendLevel() const;

private:
    float fSendLevel;   // 0x0
    unsigned short usMonitorID;   // 0x4
    char pad06[0x2];
};
}
