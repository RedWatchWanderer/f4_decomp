// bnet::VCCS::Price
// Generated from PC_PDB_2019 for the functions of this class.
#pragma once
#include "f4_common.h"

namespace bnet {
namespace VCCS {
class Price
{
public:
    bool IsOnSale() const;

private:
    char pad00[0x8];
    unsigned __int64 m_amount;   // 0x8
    unsigned __int64 m_originalAmount;   // 0x10
    bool m_isOnSale;   // 0x18
    char pad19[0x6f7];
};
}
}
