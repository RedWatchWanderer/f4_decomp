// Scaleform::GFx::ASIMEManager
// Generated from PC_PDB_2019 for the functions of this class.
// Scaleform::GFx::ASIMEManager derives from Scaleform::RefCountBase<Scaleform::GFx::ASIMEManager,513>, which is not written as a base here; its virtual functions are listed in the class.
// padNN: bytes that are not described; they may hold members.
#pragma once
#include "f4_common.h"
#include "Scaleform_GFx_Value.h"
#include "Scaleform_String.h"

namespace Scaleform {
template <class T>
class Ptr;
}

namespace Scaleform {
namespace GFx {
class DisplayObject;
class IMEManagerBase;
class InteractiveObject;
class Movie;
class Sprite;
class TextField;
}
}

namespace Scaleform {
namespace GFx {
class ASIMEManager
{
public:
    virtual ~ASIMEManager();   // slot 0
    virtual void ShutDown();   // slot 1
    virtual void ASRootMovieCreated(Scaleform::Ptr<Scaleform::GFx::Sprite>);   // slot 2
    virtual void IMECommand(Movie* pmovie, const char* pcommand, const char* pparam);   // slot 3
    virtual void BroadcastIMEConversion(const wchar_t* pString);   // slot 4
    virtual void BroadcastSwitchLanguage(const char* pString);   // slot 5
    virtual void BroadcastSetSupportedLanguages(const char* pString);   // slot 6
    virtual void BroadcastSetSupportedIMEs(const char* pString);   // slot 7
    virtual void BroadcastSetCurrentInputLanguage(const char* pString);   // slot 8
    virtual void BroadcastSetIMEName(const char* pString);   // slot 9
    virtual void BroadcastSetConversionStatus(const char* pString);   // slot 10
    virtual void BroadcastRemoveStatusWindow(const char* pString);   // slot 11
    virtual void BroadcastDisplayStatusWindow(const char* pString);   // slot 12
    virtual bool IsCandidateListLoaded() const;   // slot 13
    virtual bool IsTextFieldFocused() const;   // slot 14
    virtual bool Invoke(const char* ppathToMethod, Value* presult, const Value* pargs, unsigned int numArgs);   // slot 15
    virtual InteractiveObject* HandleFocus(Movie* pmovie, InteractiveObject* poldFocusedItem, InteractiveObject* pnewFocusingItem, InteractiveObject* ptopMostItem);   // slot 16
    virtual void OnOpenCandidateList();   // slot 17
    virtual bool AcquireCandidateList();   // slot 18
    virtual void SetIMEMoviePath(const char* pcandidateSwfPath);   // slot 19
    virtual void SetActiveMovie(Movie* pmovie);   // slot 20
    virtual void SetIMEManager(IMEManagerBase* pimeMgr);   // slot 21

    void SetTextFieldPtr(TextField* ptextfield);

    char pad08[0x8];
    Scaleform::String CandidateSwfPath;   // 0x10
    Scaleform::String CandidateSwfErrorMsg;   // 0x18
    Scaleform::GFx::Movie* pMovie;   // 0x20
    Scaleform::GFx::Value pLangContext;   // 0x28
    Scaleform::GFx::DisplayObject* pLangContext2;   // 0x48
    Scaleform::GFx::DisplayObject* pStatusContext2;   // 0x50
    Scaleform::GFx::Value pStatusContext;   // 0x58
    Scaleform::GFx::Movie* pMovieContext;   // 0x78
    Scaleform::GFx::TextField* pTextField;   // 0x80
    char pad88[0x10];
    Scaleform::GFx::IMEManagerBase* pimeManager;   // 0x98
};
}
}
