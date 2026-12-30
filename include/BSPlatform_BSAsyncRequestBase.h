// BSPlatform::BSAsyncRequestBase
// Generated from PC_PDB_2019 for the functions of this class.
// padNN: bytes that are not described; they may hold members.
#pragma once
#include "f4_common.h"
#include "BSFixedString.h"
#include "bnet_AsyncOperationProxy.h"

namespace BSPlatform {
class BSAsyncRequestBase
{
public:
    virtual ~BSAsyncRequestBase();   // slot 0

    void CancelRequest();

protected:
    bnet::AsyncOperationProxy asyncProxy;   // 0x8
    __int64 iCreateTime;   // 0x28
    BSFixedString sName;   // 0x30
    unsigned int uNameCrc32;   // 0x38
    char pad3C[0x4];
};
}
