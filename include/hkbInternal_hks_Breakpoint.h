// hkbInternal::hks::Breakpoint
// Generated from PC_PDB_2019 for the functions of this class.
// The PDB does not record the access of nested types.
#pragma once
#include "f4_common.h"

namespace hkbInternal {
struct lua_State;
}

namespace hkbInternal {
namespace hks {
class Debugger;
}
}

namespace hkbInternal {
namespace hks {
class Breakpoint
{
public:
    enum bpStates : int;
    enum expressionTypes : int;

    void Destroy(Debugger* parent);
    hkbInternal::lua_State* getCoroutine() const;
    void setNext(Breakpoint* next);
    void setNextInChain(Breakpoint* bp);

private:
    char m_file[512];   // 0x0
    char m_expression[512];   // 0x200
    hkbInternal::hks::Breakpoint* m_next;   // 0x400
    hkbInternal::hks::Breakpoint* m_nextInChain;   // 0x408
    hkbInternal::lua_State* m_coroutine;   // 0x410
    int m_targetHitCount;   // 0x418
    int m_hitCount;   // 0x41C
    int m_line;   // 0x420
    int m_refCount;   // 0x424
    hkbInternal::hks::Breakpoint::bpStates m_bpState;   // 0x428
    hkbInternal::hks::Breakpoint::expressionTypes m_hitCountExpression;   // 0x42C
};
}
}
