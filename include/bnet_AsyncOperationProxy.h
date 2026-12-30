// bnet::AsyncOperationProxy
// Generated from PC_PDB_2019 for the functions of this class.
// padNN: bytes that are not described; they may hold members.
#pragma once
#include "f4_common.h"

namespace bnet {
class AsyncOperationProxy
{
public:
    void Cancel();

private:
    char pad00[0x18];
    unsigned __int64 m_operationId;   // 0x18
};
}
