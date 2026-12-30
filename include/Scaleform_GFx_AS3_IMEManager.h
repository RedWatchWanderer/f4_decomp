// Scaleform::GFx::AS3::IMEManager
// Generated from PC_PDB_2019 for the functions of this class.
// Not described here yet: some of its overrides.
// padNN: bytes that are not described; they may hold members.
#pragma once
#include "f4_common.h"
#include "Scaleform_GFx_ASIMEManager.h"
#include "Scaleform_GFx_Value.h"

namespace Scaleform {
class Log;
}

namespace Scaleform {
namespace GFx {
class Movie;
}
}

namespace Scaleform {
namespace GFx {
namespace AS3 {
class IMEManager : public Scaleform::GFx::ASIMEManager
{
public:
    virtual unsigned long Init(Scaleform::Log* plog);   // slot 22
    virtual bool SetCompositionString(const char* pCompString);   // slot 23
    virtual bool IsCandidateList(const char* ppath);   // slot 24
    virtual bool IsStatusWindow(const char* ppath);   // slot 25
    virtual bool IsLangBar(const char* ppath);   // slot 26
    virtual void OnShutdown();   // slot 27
    virtual void IMECommand(Scaleform::GFx::Movie* pmovie, const char* pcommand, const char* pparam);   // slot 3
    virtual void BroadcastIMEConversion(const wchar_t* pString);   // slot 4
    virtual void BroadcastDisplayStatusWindow(const char* pString);   // slot 12
    virtual void SetActiveMovie(Scaleform::GFx::Movie* pmovie);   // slot 20

    void Reset();
private:
    void DispatchEvent(const char* message, const char* messageType, const char* type);

public:
    unsigned int UnsupportedIMEWindowsFlag;   // 0xA0
    char padA4[0x4];
    Scaleform::Log* pLog;   // 0xA8
    long CandidateListState;   // 0xB0
    char padB4[0x4];
    Scaleform::GFx::Value CandListVal;   // 0xB8
    char padD8[0x8];
};
}
}
}
