// ContainerMenuBase
// Generated from PC_PDB_2019 for the functions of this class.
// Not described here yet: some of its overrides and further base classes.
// padNN: bytes that are not described; they may hold members.
#pragma once
#include "f4_common.h"
#include "GameMenuBase.h"
#include "Inventory3DManager.h"

template <class T0, class T1>
class BSPointerHandle;
template <int V0, int V1>
class BSUntypedPointerHandle;
class InventoryUserUIInterfaceEntry;
class TESObjectREFR;
enum ContainerMenuMode : int;

namespace Scaleform {
namespace GFx {
class Value;
}
}

class ContainerMenuBase : public GameMenuBase
{
protected:
    virtual void ConfirmInvestment();   // slot 20
    virtual void DoItemTransfer(unsigned int, unsigned int, bool) = 0;   // slot 21
    virtual bool GetDisplayBarterValues() const;   // slot 22
    virtual bool GetCanEquipItem(int, bool);   // slot 23
    virtual bool GetIsItemEquipped(int, bool);   // slot 24
    virtual void ToggleItemEquipped(int, bool);   // slot 25
    virtual unsigned int GetItemValue(int, bool);   // slot 26
    virtual const InventoryUserUIInterfaceEntry* GetInventoryItemByListIndex(bool, unsigned int);   // slot 27
    virtual void PopulateMenuObj(BSPointerHandle<TESObjectREFR,BSUntypedPointerHandle<21,5> >, const InventoryUserUIInterfaceEntry&, Scaleform::GFx::Value&) = 0;   // slot 28
    virtual void SetMenuSuppressed(bool);   // slot 29
    virtual void UpdateEncumbranceAndCaps(bool, int);   // slot 30
    virtual void UpdateItemPickpocketInfo(int, bool, int);   // slot 31
    virtual void UpdateList(bool) = 0;   // slot 32
public:
    virtual void PreDisplay();   // slot 5

protected:
    char padE0[0x1c0];
    Inventory3DManager _3DModelManager;   // 0x2A0
    char pad3E0[0x30];
    ContainerMenuMode eMode;   // 0x410
    char pad414[0x18];
private:
    bool Suppressed;   // 0x42C
    bool bMenuOpening;   // 0x42D
    char pad42E[0x2];
};
