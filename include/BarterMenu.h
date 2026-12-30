// BarterMenu
// Generated from PC_PDB_2019 for the functions of this class.
// Not described here yet: some of its overrides.
// padNN: bytes that are not described; they may hold members.
#pragma once
#include "f4_common.h"
#include "ContainerMenuBase.h"

template <class T0, class T1>
class BSPointerHandle;
template <int V0, int V1>
class BSUntypedPointerHandle;
class InventoryUserUIInterfaceEntry;
class TESObjectREFR;

namespace Scaleform {
namespace GFx {
class Value;
}
}

class BarterMenu : public ContainerMenuBase
{
private:
    virtual void DoItemTransfer(unsigned int, unsigned int, bool);   // slot 21
    virtual bool GetDisplayBarterValues() const;   // slot 22
    virtual void PopulateMenuObj(BSPointerHandle<TESObjectREFR,BSUntypedPointerHandle<21,5> >, const InventoryUserUIInterfaceEntry&, Scaleform::GFx::Value&);   // slot 28
    virtual void UpdateList(bool);   // slot 32

    char pad430[0x148];
    bool ConfirmingTrade;   // 0x578
    char pad579[0x7];
};
