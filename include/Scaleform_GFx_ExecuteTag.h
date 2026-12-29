// Scaleform::GFx::ExecuteTag
// Generated from PC_PDB_2019 for the functions of this class.
#pragma once
#include "f4_common.h"

namespace Scaleform {
namespace GFx {
class DisplayObjContainer;
class TimelineSnapshot;
}
}

namespace Scaleform {
namespace GFx {
namespace ActionPriority {
enum Priority : int;
}
}
}

namespace Scaleform {
namespace GFx {
class ExecuteTag
{
public:
    virtual ~ExecuteTag();   // slot 0
    virtual void Execute(DisplayObjContainer* m);   // slot 1
    virtual void ExecuteWithPriority(Scaleform::GFx::DisplayObjContainer*, Scaleform::GFx::ActionPriority::Priority);   // slot 2
    virtual bool IsRemoveTag() const;   // slot 3
    virtual bool IsActionTag() const;   // slot 4
    virtual bool IsInitImportActionsTag() const;   // slot 5
    virtual void AddToTimelineSnapshot(TimelineSnapshot*, unsigned int);   // slot 6
    virtual void Trace(const char*);   // slot 7
};
}
}
