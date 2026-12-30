// bnet::Status::ExtServerStatusResult
// Generated from PC_PDB_2019 for the functions of this class.
// Not described here yet: data members.
// padNN: bytes that are not described; they may hold members.
// The PDB does not record the access of nested types.
#pragma once
#include "f4_common.h"

namespace bnet {
namespace Status {
class ExtServerStatusResult
{
public:
    class StatusEntry
    {
    public:
        enum Value : int;

        ExtServerStatusResult::StatusEntry::Value GetValue() const;

    private:
        char pad00[0x58];
        bnet::Status::ExtServerStatusResult::StatusEntry::Value m_value;   // 0x58
        char pad5C[0x64];
    };
};
}
}
