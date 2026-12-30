// Scaleform::GFx::AS3::Object
// Generated from PC_PDB_2019 for the functions of this class.
// slotN(): keeps the place of a virtual function whose declaration cannot be written yet (see the comment above it). Never call it.
// padNN: bytes that are not described; they may hold members.
// The PDB does not record the access of nested types.
#pragma once
#include "f4_common.h"
#include "Scaleform_GFx_AS3_GASRefCountBase.h"

namespace Scaleform {
namespace GFx {
class ASString;
}
}

namespace Scaleform {
namespace GFx {
namespace AS3 {
class AbsoluteIndex;
class CheckResult;
class GlobalSlotIndex;
class Multiname;
class PropRef;
class SlotInfo;
class Value;
}
}
}

namespace Scaleform {
namespace GFx {
namespace AS3 {
namespace Instances {
namespace fl {
class Namespace;
class XMLList;
}
}
}
}
}

namespace Scaleform {
namespace GFx {
namespace AS3 {
class Object : public Scaleform::GFx::AS3::GASRefCountBase
{
public:
    struct UserDataHolder;

    virtual Scaleform::GFx::AS3::CheckResult SetProperty(const Scaleform::GFx::AS3::Multiname&, const Scaleform::GFx::AS3::Value&);   // slot 3
    virtual Scaleform::GFx::AS3::CheckResult GetProperty(const Scaleform::GFx::AS3::Multiname&, Scaleform::GFx::AS3::Value&);   // slot 4
    virtual void GetDynamicProperty(Scaleform::GFx::AS3::AbsoluteIndex, Scaleform::GFx::AS3::Value&);   // slot 5
    virtual bool HasProperty(const Scaleform::GFx::AS3::Multiname&, bool);   // slot 6
    virtual void GetDescendants(Scaleform::GFx::AS3::Instances::fl::XMLList&, const Scaleform::GFx::AS3::Multiname&);   // slot 7
    virtual Scaleform::GFx::AS3::CheckResult DeleteProperty(const Scaleform::GFx::AS3::Multiname&);   // slot 8
    virtual void Call(const Scaleform::GFx::AS3::Value&, Scaleform::GFx::AS3::Value&, unsigned int, const Scaleform::GFx::AS3::Value* const);   // slot 9
    virtual Scaleform::GFx::AS3::CheckResult ExecutePropertyUnsafe(const Scaleform::GFx::AS3::Multiname&, Scaleform::GFx::AS3::Value&, unsigned int, const Scaleform::GFx::AS3::Value*);   // slot 10
    virtual void AS3Constructor(unsigned int, const Scaleform::GFx::AS3::Value*);   // slot 11
    virtual void Construct(Scaleform::GFx::AS3::Value&, unsigned int, const Scaleform::GFx::AS3::Value*, bool) = 0;   // slot 12
    virtual void InitInstance(bool);   // slot 13
    // void AddDynamicSlotValuePair(const Scaleform::GFx::AS3::Value &, const Scaleform::GFx::AS3::Value &, Scaleform::GFx::AS3::SlotInfo::Attribute)
    virtual void slot14();   // slot 14
    virtual void GetNextPropertyName(Scaleform::GFx::AS3::Value&, Scaleform::GFx::AS3::GlobalSlotIndex) const;   // slot 15
    virtual Scaleform::GFx::AS3::GlobalSlotIndex GetNextDynPropIndex(Scaleform::GFx::AS3::GlobalSlotIndex) const;   // slot 16
    virtual void GetNextPropertyValue(Scaleform::GFx::AS3::Value&, Scaleform::GFx::AS3::GlobalSlotIndex);   // slot 17
    virtual Scaleform::GFx::AS3::PropRef FindDynamicSlot(const Scaleform::GFx::AS3::Multiname&);   // slot 18
    virtual const Scaleform::GFx::AS3::SlotInfo* InitializeOnDemand(const Scaleform::GFx::AS3::SlotInfo*, const Scaleform::GFx::ASString&, const Scaleform::GFx::AS3::Instances::fl::Namespace&, unsigned __int64&);   // slot 19
    // void ForEachChild_GC(Scaleform::GFx::AS3::RefCountCollector<328> *, void (*)(Scaleform::GFx::AS3::RefCountCollector<328> *, const Scaleform::GFx::AS3::RefCountBaseGC<328> **)) const
    virtual void slot0() const;   // slot 0

private:
    char pad28[0x10];
    Scaleform::GFx::AS3::Object::UserDataHolder* pUserDataHolder;   // 0x38
};
}
}
}
