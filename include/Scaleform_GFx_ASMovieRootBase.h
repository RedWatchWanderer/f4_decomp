// Scaleform::GFx::ASMovieRootBase
// Generated from PC_PDB_2019 for the functions of this class.
// Scaleform::GFx::ASMovieRootBase derives from Scaleform::RefCountBase<Scaleform::GFx::ASMovieRootBase,327>, which is not written as a base here; its virtual functions are listed in the class.
// slotN(): keeps the place of a virtual function whose declaration cannot be written yet (see the comment above it). Never call it.
// padNN: bytes that are not described; they may hold members.
#pragma once
#include "f4_common.h"
#include "Scaleform_GFx_Movie.h"

namespace Scaleform {
class AmpMovieObjectDesc;
struct ArrayDefaultPolicy;
template <class T, int U, class V>
class ArrayPOD;
class Log;
class MemoryHeap;
class String;
}

namespace Scaleform {
namespace GFx {
class ASString;
class ASStringManager;
class AccelerometerEvent;
class AppLifecycleEvent;
class DisplayObjContainer;
class DisplayObject;
class EventId;
class FunctionHandler;
class GeolocationEvent;
class InputEventsQueueEntry;
class InteractiveObject;
class LoadQueueEntry;
class LoadStates;
class MemoryContext;
class MouseState;
class MovieDefImpl;
class MovieDefRootNode;
class MovieImpl;
class OrientationEvent;
struct ProcessFocusKeyInfo;
class Value;
enum FocusMovedType : int;
}
}

namespace Scaleform {
namespace Render {
template <class T>
class Point;
}
}

namespace Scaleform {
namespace Render {
namespace Text {
class Allocator;
}
}
}

namespace Scaleform {
namespace GFx {
class ASMovieRootBase
{
public:
    virtual ~ASMovieRootBase();   // slot 0
    virtual void SetMovie(Scaleform::GFx::MovieImpl*);   // slot 1
    virtual void AdvanceFrame(bool) = 0;   // slot 2
    virtual void ChangeMouseCursorType(unsigned int, unsigned int) = 0;   // slot 3
    virtual bool CheckAvm() = 0;   // slot 4
    virtual void ClearDisplayList() = 0;   // slot 5
    virtual Scaleform::GFx::MovieDefRootNode* CreateMovieDefRootNode(Scaleform::MemoryHeap*, Scaleform::GFx::MovieDefImpl*, bool) = 0;   // slot 6
    virtual void DoActions() = 0;   // slot 7
    virtual Scaleform::GFx::InteractiveObject* FindTarget(const Scaleform::GFx::ASString&) const = 0;   // slot 8
    virtual void ForceCollect(unsigned int) = 0;   // slot 9
    virtual void ForceEmergencyCollect() = 0;   // slot 10
    virtual void SuspendGC(bool) = 0;   // slot 11
    virtual void ScheduleGC(unsigned int) = 0;   // slot 12
    virtual void GenerateMouseEvents(unsigned int) = 0;   // slot 13
    virtual void GenerateTouchEvents(unsigned int);   // slot 14
    virtual void GenerateGestureEvents(InteractiveObject*, unsigned int, Scaleform::Render::Point<float> const&, Scaleform::Render::Point<float> const&, Scaleform::Render::Point<float> const&, float, unsigned int);   // slot 15
    virtual Scaleform::GFx::DisplayObjContainer* GetRootMovie(Scaleform::GFx::DisplayObject*) const = 0;   // slot 16
    virtual bool Init(Scaleform::GFx::MovieDefImpl*) = 0;   // slot 17
    virtual void NotifyMouseEvent(const Scaleform::GFx::InputEventsQueueEntry*, const Scaleform::GFx::MouseState&, int) = 0;   // slot 18
    virtual void NotifyOnResize() = 0;   // slot 19
    virtual void NotifyQueueSetFocus(Scaleform::GFx::InteractiveObject*, unsigned int, Scaleform::GFx::FocusMovedType) = 0;   // slot 20
    virtual void NotifyTransferFocus(Scaleform::GFx::InteractiveObject*, Scaleform::GFx::InteractiveObject*, unsigned int) = 0;   // slot 21
    virtual bool NotifyOnFocusChange(Scaleform::GFx::InteractiveObject*, Scaleform::GFx::InteractiveObject*, unsigned int, Scaleform::GFx::FocusMovedType, Scaleform::GFx::ProcessFocusKeyInfo*) = 0;   // slot 22
    virtual void NotifyGamePadAnalogEvent(const EventId* id);   // slot 23
    virtual void NotifyStatusEvent(const EventId* id);   // slot 24
    virtual void NotifyAccelerometerEvent(const EventId* id, int evtIdAvv);   // slot 25
    virtual void NotifyGeolocationEvent(const EventId* id, int evtIdAvv);   // slot 26
    virtual void OnMovieFocus(bool) = 0;   // slot 27
    virtual void OnNextFrame() = 0;   // slot 28
    virtual void OnDeviceOrientationChanged(const OrientationEvent&);   // slot 29
    virtual void OnAppLifecycleEvent(const AppLifecycleEvent&);   // slot 30
    virtual void OnAccelerometerEvent(const AccelerometerEvent&);   // slot 31
    virtual void OnGeolocationEvent(const GeolocationEvent&);   // slot 32
    virtual void PrintObjectsReport(unsigned long flags, Scaleform::Log* log, const char* swfName);   // slot 33
    // void GetObjectsTree(Scaleform::Array<Scaleform::Ptr<Scaleform::AmpMovieObjectDesc>,2,Scaleform::ArrayDefaultPolicy> *, Scaleform::MemoryHeap *)
    virtual void slot34();   // slot 34
    virtual Scaleform::AmpMovieObjectDesc* GetDisplayObjectsTree(Scaleform::MemoryHeap*) const;   // slot 35
    virtual void ProcessLoadQueueEntry(Scaleform::GFx::LoadQueueEntry*, Scaleform::GFx::LoadStates*) = 0;   // slot 36
    virtual void ProcessLoadVarsMT(Scaleform::GFx::LoadQueueEntry*, Scaleform::GFx::LoadStates*, const Scaleform::String&, unsigned __int64, bool) = 0;   // slot 37
    virtual void ProcessLoadBinaryMT(LoadQueueEntry* pentry, LoadStates* pls, Scaleform::ArrayPOD<unsigned char,2,Scaleform::ArrayDefaultPolicy> const& data, unsigned __int64 fileLen, bool succeeded);   // slot 38
    virtual void RegisterAuxASClasses() = 0;   // slot 39
    virtual void ResolveStickyVariables(Scaleform::GFx::InteractiveObject*) = 0;   // slot 40
    virtual void SetExternalInterfaceRetVal(const Scaleform::GFx::Value&) = 0;   // slot 41
    virtual void SetMemoryParams(unsigned int, unsigned int) = 0;   // slot 42
    virtual void Shutdown() = 0;   // slot 43
    virtual void CreateString(Scaleform::GFx::Value*, const char*) = 0;   // slot 44
    virtual void CreateStringW(Scaleform::GFx::Value*, const wchar_t*) = 0;   // slot 45
    virtual void CreateObject(Scaleform::GFx::Value*, const char*, const Scaleform::GFx::Value*, unsigned int) = 0;   // slot 46
    virtual void CreateArray(Scaleform::GFx::Value*) = 0;   // slot 47
    virtual void CreateFunction(Scaleform::GFx::Value*, Scaleform::GFx::FunctionHandler*, void*) = 0;   // slot 48
    virtual bool SetVariable(const char*, const Scaleform::GFx::Value&, Scaleform::GFx::Movie::SetVarType) = 0;   // slot 49
    virtual bool GetVariable(Scaleform::GFx::Value*, const char*) const = 0;   // slot 50
    virtual bool SetVariableArray(Scaleform::GFx::Movie::SetArrayType, const char*, unsigned int, const void*, unsigned int, Scaleform::GFx::Movie::SetVarType) = 0;   // slot 51
    virtual bool SetVariableArraySize(const char*, unsigned int, Scaleform::GFx::Movie::SetVarType) = 0;   // slot 52
    virtual unsigned int GetVariableArraySize(const char*) = 0;   // slot 53
    virtual bool GetVariableArray(Scaleform::GFx::Movie::SetArrayType, const char*, unsigned int, void*, unsigned int) = 0;   // slot 54
    virtual bool IsAvailable(const char*) const = 0;   // slot 55
    // bool Invoke(const char *, Scaleform::GFx::Value *, const char *, ...) = 0
    virtual void slot56() = 0;   // slot 56
    virtual bool Invoke(const char*, Scaleform::GFx::Value*, const Scaleform::GFx::Value*, unsigned int) = 0;   // slot 57
    virtual bool InvokeArgs(const char*, Scaleform::GFx::Value*, const char*, char*) = 0;   // slot 58
    virtual Scaleform::GFx::MemoryContext* GetMemoryContext() const = 0;   // slot 59
    virtual Scaleform::GFx::ASStringManager* GetStringManager() const = 0;   // slot 60
    virtual Scaleform::Render::Text::Allocator* GetTextAllocator() = 0;   // slot 61

    char pad08[0x8];
    Scaleform::GFx::MovieImpl* pMovieImpl;   // 0x10, protected in the original
    char pad18[0x8];
    unsigned char AVMVersion;   // 0x20, protected in the original
    char pad21[0x7];
};
}
}
