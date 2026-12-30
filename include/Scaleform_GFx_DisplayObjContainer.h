// Scaleform::GFx::DisplayObjContainer
// Generated from PC_PDB_2019 for the functions of this class.
// Not described here yet: some of its overrides.
// slotN(): keeps the place of a virtual function whose declaration cannot be written yet (see the comment above it). Never call it.
#pragma once
#include "f4_common.h"
#include "Scaleform_GFx_DisplayList.h"
#include "Scaleform_GFx_InteractiveObject.h"

namespace Scaleform {
namespace GFx {
class ASString;
class CharPosInfo;
class CharacterDef;
class DisplayObjectBase;
class MovieDef;
class MovieDefRootNode;
class Sprite;
}
}

namespace Scaleform {
namespace GFx {
class DisplayObjContainer : public Scaleform::GFx::InteractiveObject
{
public:
    // Scaleform::GFx::DisplayObjectBase * AddDisplayObject(const Scaleform::GFx::CharPosInfo &, const Scaleform::GFx::ASString &, const Scaleform::ArrayLH<Scaleform::GFx::SwfEvent *,260,Scaleform::ArrayDefaultPolicy> *, const void *, unsigned int, unsigned long, Scaleform::GFx::CharacterCreateInfo *, Scaleform::GFx::InteractiveObject *)
    virtual void slot118();   // slot 118
    virtual void ExecuteImportedInitActions(Scaleform::GFx::MovieDef*);   // slot 119
    virtual Scaleform::GFx::Sprite* GetHitArea() const;   // slot 120
    virtual Scaleform::GFx::Sprite* GetHitAreaHolder() const;   // slot 121
    virtual void OnInsertionAsLevel(int);   // slot 122
    virtual void CreateAndReplaceDisplayObject(const Scaleform::GFx::CharPosInfo&, const Scaleform::GFx::ASString&, Scaleform::GFx::DisplayObjectBase**);   // slot 123
    virtual Scaleform::GFx::CharacterDef* GetCharacterDef() const;   // slot 65

    void ClearDisplayList();
    void MoveDisplayObject(const CharPosInfo& pos);
protected:
    void AssignRootNode(bool importFlag);

    Scaleform::GFx::DisplayList mDisplayList;   // 0xD8
    Scaleform::GFx::MovieDefRootNode* pRootNode;   // 0x108
};
}
}
