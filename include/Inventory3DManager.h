// Inventory3DManager
// Generated from PC_PDB_2019 for the functions of this class.
// Not described here yet: some of its overrides.
// padNN: bytes that are not described; they may hold members.
#pragma once
#include "f4_common.h"
#include "BSFixedString.h"
#include "BSInputEventUser.h"
#include "NiMatrix3.h"
#include "NiPoint2.h"
#include "NiPoint3.h"
#include "NiQuaternion.h"

class TESForm;
class TESObjectREFR;

class Inventory3DManager : public BSInputEventUser
{
public:
    void Display();
    bool QActive() const;

protected:
    char pad10[0x4];
    NiPoint3 ModelPosition;   // 0x14
    float ModelScale;   // 0x20
    char pad24[0x24];
    NiPoint3 InitialPosition;   // 0x48
    NiPoint3 StoredPostion;   // 0x54
    NiMatrix3 InitialRotation;   // 0x60
    NiQuaternion StoredRotation;   // 0x90
    NiPoint2 PreviousInput;   // 0xA0
    char padA8[0x8];
    TESObjectREFR* pTempRef;   // 0xB0
    char padB8[0x8];
    BSFixedString str3DRendererName;   // 0xC0
    char padC8[0x10];
    unsigned int uiItemExtraIndex;   // 0xD8
    char padDC[0x4];
    TESForm* pItemBase;   // 0xE0
    unsigned char DisableInputUserCount;   // 0xE8
    char padE9[0x37];
    float fStoredXRotation;   // 0x120
    float fZoomDirection;   // 0x124
    float fZoomProgress;   // 0x128
    float MinZoomModifier;   // 0x12C
    float MaxZoomModifier;   // 0x130
    unsigned int uiHightlightedPart;   // 0x134
    bool bQueueShowItem;   // 0x138
    bool bMouseRotation;   // 0x139
    bool bPrevUsesCursorFlag;   // 0x13A
    bool bPrevUpdateUsesCursorFlag;   // 0x13B
    bool AddedLightsToScene;   // 0x13C
    char pad13D[0x3];
};
