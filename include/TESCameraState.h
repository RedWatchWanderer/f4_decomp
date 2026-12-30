// TESCameraState
// Generated from PC_PDB_2019 for the functions of this class.
// Not described here yet: further base classes.
// slotN(): keeps the place of a virtual function whose declaration cannot be written yet (see the comment above it). Never call it.
// padNN: bytes that are not described; they may hold members.
#pragma once
#include "f4_common.h"
#include "BSInputEventUser.h"

class BGSLoadFormBuffer;
class BGSSaveFormBuffer;
class NiPoint3;
class NiQuaternion;
class TESCamera;

class TESCameraState : public BSInputEventUser
{
public:
    virtual void Begin();   // slot 9
    virtual void End();   // slot 10
    // void Update(BSTSmartPointer<TESCameraState,BSTSmartPointerIntrusiveRefCount> &)
    virtual void slot11();   // slot 11
    virtual void GetRotation(NiQuaternion&) const;   // slot 12
    virtual void GetTranslation(NiPoint3&) const;   // slot 13
    virtual void SaveGame(BGSSaveFormBuffer*);   // slot 14
    virtual void LoadGame(BGSLoadFormBuffer*);   // slot 15
    virtual void Revert(BGSLoadFormBuffer*);   // slot 16

    unsigned int QID();

protected:
    char pad10[0x8];
    TESCamera& rCamera;   // 0x18
    unsigned int uiID;   // 0x20
    char pad24[0x4];
};
