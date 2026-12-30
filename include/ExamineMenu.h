// ExamineMenu
// Generated from PC_PDB_2019 for the functions of this class.
// Not described here yet: some of its overrides.
// padNN: bytes that are not described; they may hold members.
// The PDB does not record the access of nested types.
#pragma once
#include "f4_common.h"
#include "Scaleform_GFx_FunctionHandler.h"
#include "Scaleform_GFx_Value.h"
#include "WorkbenchMenuBase.h"

class BGSInventoryItem;
class BGSKeyword;
class BGSObjectInstanceExtra;
template <class T0, class T1>
class BSPointerHandle;
template <int V0, int V1>
class BSUntypedPointerHandle;
class ExtraDataList;
class InventoryUserUIInterfaceEntry;
class NiAVObject;
class TESBoundObject;
class TESObjectREFR;
enum EQUIP_TYPE : int;

namespace BGSMod {
namespace Attachment {
class Mod;
}
}

class ExamineMenu : public WorkbenchMenuBase
{
public:
    enum INSPECT_MODE_STATE : int;

    virtual EQUIP_TYPE GetInventoryEntryEquipState(const InventoryUserUIInterfaceEntry&) const;   // slot 28
protected:
    virtual void ShowCurrent3D();   // slot 29
    virtual TESBoundObject* GetCurrentObj();   // slot 30
    virtual void FindWeaponMods(TESBoundObject*, Scaleform::GFx::Value&);   // slot 31
    virtual void BuildPossibleModList(TESBoundObject*);   // slot 32
    virtual void SwitchMod(int, Scaleform::GFx::Value&);   // slot 33
    virtual void NextItemPart();   // slot 34
    virtual void PreviousItemPart();   // slot 35
    virtual void AttachModToPreview(bool abStoreModelPosition);   // slot 36
    virtual BGSObjectInstanceExtra* GetInitialObjectInstanceExtra();   // slot 37
    virtual BGSObjectInstanceExtra* GetObjectInstanceExtra();   // slot 38
    virtual const ExtraDataList* GetItemExtraDataList();   // slot 39
    virtual void HighlightWeaponPart();   // slot 40
    virtual void ResetHighlight();   // slot 41
    virtual void CreateModdedInventoryItem();   // slot 42
    virtual void RevertToInventoryItem();   // slot 43
    virtual const char* GetCurrentName();   // slot 44
    virtual void RenameCurrent(const char*);   // slot 45
    virtual void UpdateItemCard(bool);   // slot 46
    virtual void UpdateItemList(int);   // slot 47
    virtual const char* GetBuildConfirmButtonLabel() const;   // slot 48
    virtual void GetBuildConfirmQuestion(char*, unsigned int) const;   // slot 49
    virtual bool GetCanRepairSelectedItem();   // slot 50
    virtual NiAVObject* GetCurrent3D() const;   // slot 51
    virtual bool GetCurrent3DLoaded() const;   // slot 52
    virtual bool GetIsValidInventoryItem(const BGSInventoryItem&, unsigned int) const;   // slot 53
    virtual const char* GetMenuName() const;   // slot 54
    virtual void OnSwitchBaseItem();   // slot 55
    virtual void PopulateInventoryItemObj(BSPointerHandle<TESObjectREFR,BSUntypedPointerHandle<21,5> >, const InventoryUserUIInterfaceEntry&, Scaleform::GFx::Value&);   // slot 56
    virtual void RegisterMenuComponents(const Scaleform::GFx::FunctionHandler::Params&);   // slot 57
    virtual void RepairSelectedItem();   // slot 58
    virtual void SetFilter();   // slot 59
    virtual void SetMouseRotation(bool);   // slot 60
    virtual void ToggleItemEquipped();   // slot 61
    virtual void UpdateModSlotList();   // slot 62
    virtual void UpdateModChoiceList();   // slot 63
    virtual const char* GetRankSuffix(unsigned int uirank);   // slot 64
    virtual bool QIgnoreRank();   // slot 65
    virtual bool ShouldInitToFirstMod();   // slot 66
    virtual void SetDataForConditionCheck();   // slot 67
    virtual bool AddLooseModToModChoiceArray(BGSMod::Attachment::Mod*, unsigned char);   // slot 68
    virtual bool ShouldShowModSlot(const BGSKeyword*);   // slot 69
public:
    virtual void BuildConfirmed(bool);   // slot 23
protected:
    virtual bool TryCreate();   // slot 27

    char pad340[0x28];
    ExamineMenu::INSPECT_MODE_STATE eInspectModeState;   // 0x368
    char pad36C[0x88];
    unsigned int ModStack;   // 0x3F4
    char pad3F8[0x68];
    unsigned int uiSlotObjectIndex;   // 0x460
    char pad464[0x4];
    Scaleform::GFx::Value ButtonAnimBase;   // 0x468
    Scaleform::GFx::Value ItemList;   // 0x488
    Scaleform::GFx::Value ItemNameTextField;   // 0x4A8
    Scaleform::GFx::Value ItemInfoList;   // 0x4C8
    Scaleform::GFx::Value ModChoiceList;   // 0x4E8
    Scaleform::GFx::Value ModSlotList;   // 0x508
    Scaleform::GFx::Value CurrentModsList;   // 0x528
    char pad548[0x10];
    bool bQueueItemHighlight;   // 0x558
    char pad559[0x3];
    float ZoomDistance;   // 0x55C
    float LastFrameDelta;   // 0x560
    float MenuCursorLeftPct;   // 0x564
    float MenuCursorRightPct;   // 0x568
    float MenuCursorTopPct;   // 0x56C
    float MenuCursorBottomPct;   // 0x570
    char pad574[0x24];
private:
    const BGSMod::Attachment::Mod* pNullMod;   // 0x598
    Scaleform::GFx::Value RequirementsList;   // 0x5A0
    Scaleform::GFx::Value ItemSelectList;   // 0x5C0
    const BGSKeyword* pKeyword;   // 0x5E0
    bool bQueueChangeCameraPosition;   // 0x5E8
    bool bReturnToInspect;   // 0x5E9
    bool bHighlightStoredItem;   // 0x5EA
    bool bTextEntry;   // 0x5EB
    bool bVirtualKeyboardPendingEvt;   // 0x5EC
    bool InspectMode;   // 0x5ED
    bool InspectingSingleItem;   // 0x5EE
    bool InspectingFeaturedItem;   // 0x5EF
    bool ShowFeaturedItemMessage;   // 0x5F0
    char renameItemTo[260];   // 0x5F1
    char renameItemCancelState[260];   // 0x6F5
    char pad7F9[0x17];
};
