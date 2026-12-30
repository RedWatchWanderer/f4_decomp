// Scaleform::GFx::AS3::Instances::fl_events::Event
// Generated from PC_PDB_2019 for the functions of this class.
// Not described here yet: some of its overrides.
// padNN: bytes that are not described; they may hold members.
#pragma once
#include "f4_common.h"
#include "Scaleform_GFx_AS3_Instances_fl_Object.h"
#include "Scaleform_GFx_ASString.h"

namespace Scaleform {
namespace GFx {
namespace AS3 {
class Object;
template <class T>
class SPtr;
struct TypeInfo;
}
}
}

namespace Scaleform {
namespace GFx {
namespace AS3 {
namespace Instances {
namespace fl_events {
class Event : public Scaleform::GFx::AS3::Instances::fl::Object
{
protected:
    virtual const char* GetEventName() const;   // slot 20
    virtual Scaleform::GFx::AS3::Object* GetEventClass() const;   // slot 21
public:
    virtual Scaleform::GFx::AS3::SPtr<Scaleform::GFx::AS3::Instances::fl_events::Event> Clone() const;   // slot 22

    static const Scaleform::GFx::AS3::TypeInfo& GetTypeInfo();
    void clone(Scaleform::GFx::AS3::SPtr<Event>& result);
    void toString(Scaleform::GFx::ASString& result);

    Scaleform::GFx::ASString Type;   // 0x40
    char pad48[0x10];
    unsigned int Phase;   // 0x58
    char pad5C[0x4];
};
}
}
}
}
}
