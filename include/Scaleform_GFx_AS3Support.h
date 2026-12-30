// Scaleform::GFx::AS3Support
// Generated from PC_PDB_2019 for the functions of this class.
#pragma once
#include "f4_common.h"
#include "Scaleform_GFx_ASSupport.h"
#include "Scaleform_GFx_CharacterDef.h"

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
class AS3Support : public Scaleform::GFx::ASSupport
{
public:
    virtual Scaleform::GFx::MovieImpl* CreateMovie(Scaleform::GFx::MemoryContext*);   // slot 1
    virtual Scaleform::Ptr<Scaleform::GFx::ASIMEManager> CreateASIMEManager();   // slot 2
    virtual Scaleform::GFx::MemoryContext* CreateMemoryContext(const char*, const Scaleform::GFx::MemoryParams&, bool);   // slot 3
    virtual Scaleform::GFx::DisplayObjectBase* CreateCharacterInstance(Scaleform::GFx::MovieImpl*, const Scaleform::GFx::CharacterCreateInfo&, Scaleform::GFx::InteractiveObject*, Scaleform::GFx::ResourceId, Scaleform::GFx::CharacterDef::CharacterDefType);   // slot 4
    virtual void DoActions();   // slot 5
    virtual unsigned char GetAVMVersion() const;   // slot 6
    virtual Scaleform::GFx::PlaceObject2Tag* AllocPlaceObject2Tag(Scaleform::GFx::LoadProcess*, unsigned __int64, unsigned char);   // slot 7
    virtual Scaleform::GFx::PlaceObject3Tag* AllocPlaceObject3Tag(Scaleform::GFx::LoadProcess*, unsigned __int64);   // slot 8
    virtual Scaleform::GFx::RemoveObjectTag* AllocRemoveObjectTag(Scaleform::GFx::LoadProcess*);   // slot 9
    virtual Scaleform::GFx::RemoveObject2Tag* AllocRemoveObject2Tag(Scaleform::GFx::LoadProcess*);   // slot 10
    virtual void DoActionLoader(LoadProcess*, const TagInfo&);   // slot 11
    virtual void DoInitActionLoader(LoadProcess*, const TagInfo&);   // slot 12
    virtual void ReadButtonActions(LoadProcess*, ButtonDef*, TagType);   // slot 13
    virtual void ReadButton2ActionConditions(LoadProcess*, ButtonDef*, TagType);   // slot 14
};
}
}
