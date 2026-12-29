// Scaleform::GFx::AvmInteractiveObjBase
// Generated from PC_PDB_2019 for the functions of this class.
// slotN(): a virtual function whose types are not declared here; the comment above gives its declaration.
#pragma once
#include "f4_common.h"
#include "Scaleform_GFx_AvmDisplayObjBase.h"

namespace Scaleform {
namespace GFx {
class EventId;
class InteractiveObject;
enum FocusMovedType : int;
}
}

namespace Scaleform {
namespace GFx {
class AvmInteractiveObjBase : public Scaleform::GFx::AvmDisplayObjBase
{
public:
    virtual bool ActsAsButton() const = 0;   // slot 12
    virtual unsigned int GetCursorType() const = 0;   // slot 13
    virtual void CloneInternalData(const Scaleform::GFx::InteractiveObject*) = 0;   // slot 14
    virtual void CopyPhysicalProperties(const Scaleform::GFx::InteractiveObject*) = 0;   // slot 15
    // void OnFocus(Scaleform::GFx::InteractiveObject::FocusEventType, Scaleform::GFx::InteractiveObject *, unsigned int, Scaleform::GFx::FocusMovedType) = 0
    virtual void slot16() = 0;   // slot 16
    virtual void OnGettingKeyboardFocus(unsigned int, Scaleform::GFx::FocusMovedType) = 0;   // slot 17
    virtual bool OnKeyEvent(const Scaleform::GFx::EventId&, int*) = 0;   // slot 18
    virtual bool OnLosingKeyboardFocus(Scaleform::GFx::InteractiveObject*, unsigned int, Scaleform::GFx::FocusMovedType) = 0;   // slot 19
    virtual bool IsFocusEnabled(Scaleform::GFx::FocusMovedType) const = 0;   // slot 20
    virtual bool IsTabable() const = 0;   // slot 21
};
}
}
