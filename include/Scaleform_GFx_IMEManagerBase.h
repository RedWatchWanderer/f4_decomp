// Scaleform::GFx::IMEManagerBase
// Generated from PC_PDB_2019 for the functions of this class.
// padNN: bytes that are not described; they may hold members.
#pragma once
#include "f4_common.h"
#include "Scaleform_GFx_FunctionHandler.h"
#include "Scaleform_GFx_State.h"
#include "Scaleform_String.h"

namespace Scaleform {
class Log;
}

namespace Scaleform {
namespace GFx {
class ASString;
class DisplayObject;
class FileOpenerBase;
class IMECandidateListStyle;
class IMEEvent;
class InteractiveObject;
class Loader;
class Movie;
}
}

namespace Scaleform {
namespace GFx {
class IMEManagerBase : public Scaleform::GFx::State
{
public:
    virtual unsigned long Init(Scaleform::Log*, Scaleform::GFx::FileOpenerBase*, const char*, bool);   // slot 1
    virtual void IMECommand(Movie* pmovie, const char* pcommand, const char* pparam);   // slot 2
    virtual void ProcessIMEMessage(const FunctionHandler::Params& params);   // slot 3
    virtual unsigned int HandleIMEEvent(Scaleform::GFx::Movie*, const Scaleform::GFx::IMEEvent&);   // slot 4
    virtual void ClearCandidateListPath();   // slot 5
    virtual bool SetConversionMode(unsigned long convMode);   // slot 6
    virtual const char* GetConversionMode();   // slot 7
    virtual bool SetEnabled(bool enable);   // slot 8
    virtual bool GetEnabled();   // slot 9
    virtual const Scaleform::String GetInputLanguage();   // slot 10
    virtual void BroadcastIMEConversion(const wchar_t*);   // slot 11
    virtual void BroadcastSwitchLanguage(const char*);   // slot 12
    virtual void BroadcastSetSupportedLanguages(const char*);   // slot 13
    virtual void BroadcastSetSupportedIMEs(const char*);   // slot 14
    virtual void BroadcastSetCurrentInputLanguage(const char*);   // slot 15
    virtual void BroadcastSetIMEName(const char*);   // slot 16
    virtual void BroadcastSetConversionStatus(const char*);   // slot 17
    virtual void BroadcastRemoveStatusWindow();   // slot 18
    virtual void BroadcastDisplayStatusWindow();   // slot 19
    virtual void SendLangBarMessage(DisplayObject* mc, const ASString& command, const ASString& message);   // slot 20
    virtual bool SetCompositionString(const char* pCompString);   // slot 21
    virtual const wchar_t* GetCompositionString();   // slot 22
    virtual void OnShutdown();   // slot 23
    virtual void OnFinalize();   // slot 24
    virtual void OnCandidateListStyleChanged(const IMECandidateListStyle& style);   // slot 25
    virtual void OnCandidateListLoaded(const char* pcandidateListPath);   // slot 26
    virtual void OnCandidateListStyleRequest(Scaleform::GFx::IMECandidateListStyle*) const;   // slot 27
    virtual void OnEnableIME(bool enable);   // slot 28
    virtual void SetActiveMovie(Scaleform::GFx::Movie*);   // slot 29
    virtual bool IsMovieActive(Movie* pmovie) const;   // slot 30
    virtual Scaleform::GFx::Movie* GetActiveMovie() const;   // slot 31
    virtual void ClearActiveMovie();   // slot 32
    virtual Scaleform::String GetWindowsVersion();   // slot 33

    bool CheckCandListExists();
    void OnMouseUp(Movie* pmovie, int buttonsState, InteractiveObject* pitemUnderMousePtr);

private:
    char pad18[0x8];
    Scaleform::GFx::Movie* pMovie;   // 0x20
    Scaleform::GFx::Loader* pLoader;   // 0x28
    char pad30[0x8];
    __int64 CursorPosition;   // 0x38
    Scaleform::String CandidateSwfPath;   // 0x40
    bool IMEDisabled;   // 0x48
    char pad49[0xf];
protected:
    bool bCheckIMEExists;   // 0x58
    char pad59[0x7];
public:
    Scaleform::Log* pLog;   // 0x60
};
}
}
