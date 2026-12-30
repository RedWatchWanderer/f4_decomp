// bnet::VCCS::Price
// Generated from PC_PDB_2019 for the functions of this class.
// padNN: bytes that are not described; they may hold members.
// The PDB does not record the access of nested types.
#pragma once
#include "f4_common.h"

namespace bnet {
namespace VCCS {
class Price
{
public:
    enum Id : unsigned int;

    bool IsOnSale() const;

private:
    bnet::VCCS::Price::Id m_id;   // 0x0
    char pad04[0x4];
    unsigned __int64 m_amount;   // 0x8
    unsigned __int64 m_originalAmount;   // 0x10
    bool m_isOnSale;   // 0x18
    char pad19[0x6f7];
};
}
}
