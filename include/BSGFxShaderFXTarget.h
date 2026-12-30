// BSGFxShaderFXTarget
// Generated from PC_PDB_2019 for the functions of this class.
// Not described here yet: further base classes.
// slotN(): keeps the place of a virtual function whose declaration cannot be written yet (see the comment above it). Never call it.
// padNN: bytes that are not described; they may hold members.
#pragma once
#include "f4_common.h"
#include "BSGFxDisplayObject.h"

enum BackgroundColorTypes : int;
enum HUDColorTypes : int;

class BSGFxShaderFXTarget : public BSGFxDisplayObject
{
public:
    // void AppendShaderFXInfos(BSTArray<UIShaderFXInfo,BSTAlignedHeapArrayAllocator<16>::Allocator> &, BSTArray<UIShaderFXInfo,BSTAlignedHeapArrayAllocator<16>::Allocator> &) const
    virtual void slot1() const;   // slot 1

    void SetToHUDColor(bool aUseWarningColor);

private:
    char pad50[0x58];
    HUDColorTypes eHUDColorType;   // 0xA8
    BackgroundColorTypes eBackgroundColorType;   // 0xAC
};
