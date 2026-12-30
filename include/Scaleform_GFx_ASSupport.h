// Scaleform::GFx::ASSupport
// Generated from PC_PDB_2019 for the functions of this class.
#pragma once
#include "f4_common.h"
#include "Scaleform_GFx_CharacterDef.h"
#include "Scaleform_GFx_State.h"

namespace Scaleform {
template <class T>
class Ptr;
}

namespace Scaleform {
namespace GFx {
class ASIMEManager;
class ButtonDef;
struct CharacterCreateInfo;
class DisplayObjectBase;
class InteractiveObject;
class LoadProcess;
class MemoryContext;
struct MemoryParams;
class MovieImpl;
class PlaceObject2Tag;
class PlaceObject3Tag;
class RemoveObject2Tag;
class RemoveObjectTag;
class ResourceId;
struct TagInfo;
enum TagType : int;
}
}

namespace Scaleform {
namespace GFx {
class ASSupport : public Scaleform::GFx::State
{
public:
    virtual Scaleform::GFx::MovieImpl* CreateMovie(Scaleform::GFx::MemoryContext*) = 0;   // slot 1
    virtual Scaleform::Ptr<Scaleform::GFx::ASIMEManager> CreateASIMEManager() = 0;   // slot 2
    virtual Scaleform::GFx::MemoryContext* CreateMemoryContext(const char*, const Scaleform::GFx::MemoryParams&, bool) = 0;   // slot 3
    virtual Scaleform::GFx::DisplayObjectBase* CreateCharacterInstance(Scaleform::GFx::MovieImpl*, const Scaleform::GFx::CharacterCreateInfo&, Scaleform::GFx::InteractiveObject*, Scaleform::GFx::ResourceId, Scaleform::GFx::CharacterDef::CharacterDefType) = 0;   // slot 4
    virtual void DoActions() = 0;   // slot 5
    virtual unsigned char GetAVMVersion() const = 0;   // slot 6
    virtual Scaleform::GFx::PlaceObject2Tag* AllocPlaceObject2Tag(Scaleform::GFx::LoadProcess*, unsigned __int64, unsigned char) = 0;   // slot 7
    virtual Scaleform::GFx::PlaceObject3Tag* AllocPlaceObject3Tag(Scaleform::GFx::LoadProcess*, unsigned __int64) = 0;   // slot 8
    virtual Scaleform::GFx::RemoveObjectTag* AllocRemoveObjectTag(Scaleform::GFx::LoadProcess*) = 0;   // slot 9
    virtual Scaleform::GFx::RemoveObject2Tag* AllocRemoveObject2Tag(Scaleform::GFx::LoadProcess*) = 0;   // slot 10
    virtual void DoActionLoader(Scaleform::GFx::LoadProcess*, const Scaleform::GFx::TagInfo&) = 0;   // slot 11
    virtual void DoInitActionLoader(Scaleform::GFx::LoadProcess*, const Scaleform::GFx::TagInfo&) = 0;   // slot 12
    virtual void ReadButtonActions(Scaleform::GFx::LoadProcess*, Scaleform::GFx::ButtonDef*, Scaleform::GFx::TagType) = 0;   // slot 13
    virtual void ReadButton2ActionConditions(Scaleform::GFx::LoadProcess*, Scaleform::GFx::ButtonDef*, Scaleform::GFx::TagType) = 0;   // slot 14
};
}
}
