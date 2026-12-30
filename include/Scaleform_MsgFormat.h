// Scaleform::MsgFormat
// Generated from PC_PDB_2019 for the functions of this class.
// padNN: bytes that are not described; they may hold members.
#pragma once
#include "f4_common.h"
#include "Scaleform_String.h"

namespace Scaleform {
class LocaleProvider;
}

namespace Scaleform {
class MsgFormat : private Scaleform::String::InitStruct
{
private:
    virtual void InitString(char*, unsigned __int64) const;   // slot 1

public:
    void FinishFormatD();
private:
    void BindNonPos();
    void MakeString();

    unsigned char EscapeChar;   // 0x8
    unsigned char FirstArgNum;   // 0x9
    unsigned short NonPosParamNum;   // 0xA
    unsigned short UnboundFmtrInd;   // 0xC
    char pad0E[0x2];
    unsigned __int64 StrSize;   // 0x10
    __int64 DataInd;   // 0x18
    const Scaleform::LocaleProvider* pLocaleProvider;   // 0x20
    char pad28[0x3d0];
};
}
