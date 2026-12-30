// Scaleform::GFx::AS3::AvmDisplayObj
// Generated from PC_PDB_2019 for the functions of this class.
// Not described here yet: further base classes.
// padNN: bytes that are not described; they may hold members.
#pragma once
#include "f4_common.h"
#include "Scaleform_GFx_AvmDisplayObjBase.h"

namespace Scaleform {
template <class T, int U, class V>
class ArrayDH;
struct ArrayDefaultPolicy;
class MemoryHeap;
template <class T>
class Ptr;
class String;
}

namespace Scaleform {
namespace GFx {
class AvmButtonBase;
class AvmDisplayObjContainerBase;
class AvmInteractiveObjBase;
class AvmSpriteBase;
class AvmTextFieldBase;
class DisplayObject;
class DisplayObjectBase;
class EventId;
}
}

namespace Scaleform {
namespace GFx {
namespace AS3 {
class VMAppDomain;
}
}
}

namespace Scaleform {
namespace GFx {
namespace AS3 {
namespace Instances {
namespace fl_display {
class DisplayObject;
}
}
}
}
}

namespace Scaleform {
namespace GFx {
namespace AS3 {
namespace Instances {
namespace fl_events {
class Event;
}
}
}
}
}

namespace Scaleform {
namespace Render {
template <class T>
class Point;
}
}

namespace Scaleform {
namespace GFx {
namespace AS3 {
class AvmDisplayObj : public Scaleform::GFx::AvmDisplayObjBase
{
private:
    virtual void Bind(Scaleform::GFx::DisplayObject*);   // slot 12
public:
    virtual void OnRemoved(bool);   // slot 13
    virtual unsigned int CreateASInstance(bool);   // slot 14
    virtual const char* GetDefaultASClassName() const;   // slot 15
    virtual Scaleform::String& GetASClassName(Scaleform::String*) const;   // slot 16
    virtual void ForceShutdown();   // slot 17
    virtual void PropagateEvent(const Scaleform::GFx::AS3::Instances::fl_events::Event&, bool);   // slot 18
    virtual void OnAdded(bool);   // slot 19
    virtual bool GetObjectsUnderPoint(Scaleform::ArrayDH<Scaleform::Ptr<Scaleform::GFx::DisplayObjectBase>,2,Scaleform::ArrayDefaultPolicy>*, const Scaleform::Render::Point<float>&) const;   // slot 20
    virtual bool DetachChild(Scaleform::GFx::DisplayObjectBase*);   // slot 21
    virtual Scaleform::GFx::AvmInteractiveObjBase* ToAvmInteractiveObjBase();   // slot 1
    virtual Scaleform::GFx::AvmSpriteBase* ToAvmSpriteBase();   // slot 2
    virtual Scaleform::GFx::AvmButtonBase* ToAvmButttonBase();   // slot 3
    virtual Scaleform::GFx::AvmTextFieldBase* ToAvmTextFieldBase();   // slot 4
    virtual Scaleform::GFx::AvmDisplayObjContainerBase* ToAvmDispContainerBase();   // slot 5
    virtual const char* GetAbsolutePath(Scaleform::String*) const;   // slot 6
    virtual bool HasEventHandler(const Scaleform::GFx::EventId&) const;   // slot 7
    virtual bool OnEvent(const Scaleform::GFx::EventId&);   // slot 8
    virtual void OnEventLoad();   // slot 9
    virtual void OnEventUnload();   // slot 10
    virtual bool OnUnloading(bool);   // slot 11

    Scaleform::MemoryHeap* GetHeap() const;
    bool HasClassName() const;
    bool IsFirstFrameCalledFlagSet() const;
    void SetFirstFrameCalledFlag(bool v);

private:
    char pad08[0x8];
    Scaleform::GFx::AS3::Instances::fl_display::DisplayObject* pAS3RawPtr;   // 0x10
protected:
    Scaleform::GFx::DisplayObject* pDispObj;   // 0x18
    const char* pClassName;   // 0x20
    Scaleform::GFx::AS3::VMAppDomain* AppDomain;   // 0x28
    unsigned char Flags;   // 0x30
    char pad31[0x7];
};
}
}
}
