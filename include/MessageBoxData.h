// MessageBoxData
// Generated from PC_PDB_2019 for the functions of this class.
// padNN: bytes that are not described; they may hold members.
#pragma once
#include "f4_common.h"
#include "IUIMessageData.h"

enum UI_DEPTH_PRIORITY : int;
enum WARNING_TYPES : int;

class MessageBoxData : public IUIMessageData
{
public:
    char pad18[0x38];
    WARNING_TYPES _WarningContext;   // 0x50
    char pad54[0xc];
    UI_DEPTH_PRIORITY eMenuDepth;   // 0x60
    bool bModal;   // 0x64
    bool bEnsureUnique;   // 0x65
    char pad66[0x2];
};
