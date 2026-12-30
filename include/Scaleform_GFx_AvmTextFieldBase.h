// Scaleform::GFx::AvmTextFieldBase
// Generated from PC_PDB_2019 for the functions of this class.
#pragma once
#include "f4_common.h"
#include "Scaleform_GFx_AvmInteractiveObjBase.h"
#include "Scaleform_GFx_TextField.h"

namespace Scaleform {
namespace GFx {
class EventId;
}
}

namespace Scaleform {
namespace GFx {
namespace Text {
class StyleManager;
}
}
}

namespace Scaleform {
namespace GFx {
class AvmTextFieldBase : public Scaleform::GFx::AvmInteractiveObjBase
{
public:
    virtual const Scaleform::GFx::Text::StyleManager* GetStyleSheet() const = 0;   // slot 22
    virtual bool HasStyleSheet() const = 0;   // slot 23
    virtual void NotifyChanged() = 0;   // slot 24
    virtual void OnLinkEventEx(TextField::LinkEvent event, unsigned int pos, unsigned int controllerIndex);   // slot 25
    virtual bool OnMouseEvent(const Scaleform::GFx::EventId&) = 0;   // slot 26
    virtual bool OnCharEvent(wchar_t, unsigned int) = 0;   // slot 27
    virtual void OnScroll() = 0;   // slot 28
    virtual bool OnEditorInsertingText(unsigned __int64, unsigned __int64, const wchar_t*, unsigned int) = 0;   // slot 29
    virtual bool OnEditorRemovingText(unsigned __int64, unsigned __int64, unsigned int) = 0;   // slot 30
    virtual bool UpdateTextFromVariable() = 0;   // slot 31
    virtual void UpdateVariable() = 0;   // slot 32
};
}
}
