// Scaleform::GFx::AvmDisplayObjBase
// Generated from PC_PDB_2019 for the functions of this class.
#pragma once
#include "f4_common.h"

namespace Scaleform {
class String;
}

namespace Scaleform {
namespace GFx {
class AvmButtonBase;
class AvmDisplayObjContainerBase;
class AvmInteractiveObjBase;
class AvmSpriteBase;
class AvmTextFieldBase;
class EventId;
}
}

namespace Scaleform {
namespace GFx {
class AvmDisplayObjBase
{
public:
    virtual ~AvmDisplayObjBase();   // slot 0
    virtual Scaleform::GFx::AvmInteractiveObjBase* ToAvmInteractiveObjBase() = 0;   // slot 1
    virtual Scaleform::GFx::AvmSpriteBase* ToAvmSpriteBase() = 0;   // slot 2
    virtual Scaleform::GFx::AvmButtonBase* ToAvmButttonBase() = 0;   // slot 3
    virtual Scaleform::GFx::AvmTextFieldBase* ToAvmTextFieldBase() = 0;   // slot 4
    virtual Scaleform::GFx::AvmDisplayObjContainerBase* ToAvmDispContainerBase() = 0;   // slot 5
    virtual const char* GetAbsolutePath(Scaleform::String*) const = 0;   // slot 6
    virtual bool HasEventHandler(const Scaleform::GFx::EventId&) const = 0;   // slot 7
    virtual bool OnEvent(const Scaleform::GFx::EventId&) = 0;   // slot 8
    virtual void OnEventLoad() = 0;   // slot 9
    virtual void OnEventUnload() = 0;   // slot 10
    virtual bool OnUnloading(bool) = 0;   // slot 11
};
}
}
