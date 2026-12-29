// src/f4staging/f4blk_142220000_c_o2.cpp: Fallout 4 staging unit (functions of one address window and flag set, until the unit map moves them
// into their original files: standards Q8).
#include "f4_common.h"


// @f4 0x14222c460
namespace f4m_14222c460 {
namespace Scaleform {
namespace GFx {
class ASString;
}
}

namespace Scaleform {
namespace GFx {
namespace AS3 {
namespace Instances {
namespace fl_events {
class Event
{
public:
    void toString(Scaleform::GFx::ASString& result);
};

class TimerEvent : public Event
{
public:
    void toString(Scaleform::GFx::ASString& result);
};

// src: PC_PDB_2019 0x14222c460
void TimerEvent::toString(Scaleform::GFx::ASString& result)
{
    Event::toString(result);
}
}
}
}
}
}
}   // namespace f4m_14222c460
