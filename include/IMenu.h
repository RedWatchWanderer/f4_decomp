// IMenu
// Generated from PC_PDB_2019 for the functions of this class.
// Not described here yet: further base classes.
// padNN: bytes that are not described; they may hold members.
#pragma once
#include "f4_common.h"
#include "BSFixedString.h"
#include "SWFToCodeFunctionHandler.h"
#include "Scaleform_GFx_Value.h"

class ButtonEvent;
template <class T>
class NiRect;
class UIMessage;
enum MENU_RENDER_CONTEXT : int;
enum UI_MESSAGE_RESULTS : int;

namespace UserEvents {
enum INPUT_CONTEXT_ID : int;
}

class IMenu : public SWFToCodeFunctionHandler
{
public:
    virtual UI_MESSAGE_RESULTS ProcessMessage(UIMessage&);   // slot 3
    virtual void AdvanceMovie(float, unsigned __int64);   // slot 4
    virtual void PreDisplay();   // slot 5
    virtual void PostDisplay();   // slot 6
    virtual bool PassesRenderConditionText(MENU_RENDER_CONTEXT, const BSFixedString&) const;   // slot 7
    virtual void SetIsTopButtonBar(bool abIsTopButtonBar);   // slot 8
    virtual void OnMenuStackChanged(const BSFixedString&, bool);   // slot 9
    virtual void OnMenuDisplayStateChanged();   // slot 10
    virtual void OnAddedToMenuStack();   // slot 11
    virtual void OnRemovedFromMenuStack();   // slot 12
    virtual bool CanAdvanceMovie(bool abPauseMenuShowing) const;   // slot 13
    virtual bool CanHandleWhenDisabled(const ButtonEvent*);   // slot 14
    virtual bool OnButtonEventRelease(const BSFixedString&);   // slot 15
private:
    virtual bool CacheShaderFXQuadsForRenderer_Impl();   // slot 16
public:
    virtual void TransferCachedShaderFXQuadsForRenderer(const BSFixedString& arRendererName);   // slot 17
    virtual void SetViewportRect(NiRect<float> const& arViewportRect);   // slot 18

    bool CheckFlags(unsigned int auiFlags) const;

protected:
    char pad10[0x10];
    Scaleform::GFx::Value MenuObj;   // 0x20
    char pad40[0x8];
private:
    BSFixedString CustomRendererName;   // 0x48
    BSFixedString MenuName;   // 0x50
    unsigned int uiMenuFlags;   // 0x58
    char pad5C[0x4];
    bool bPassesTopMenuTest;   // 0x60
    bool bMenuCanBeVisible;   // 0x61
    bool bHasQuadsForCumstomRenderer;   // 0x62
    bool bHasDoneFirstAdvanceMovie;   // 0x63
protected:
    unsigned char ucDepthPriority;   // 0x64
    char pad65[0x3];
    UserEvents::INPUT_CONTEXT_ID eInputContext;   // 0x68
    char pad6C[0x4];
};
