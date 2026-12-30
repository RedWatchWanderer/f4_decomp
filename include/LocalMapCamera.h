// LocalMapCamera
// Generated from PC_PDB_2019 for the functions of this class.
// Not described here yet: virtual functions, base classes and data members; DefaultState: some of its overrides.
// padNN: bytes that are not described; they may hold members.
// The PDB does not record the access of nested types.
#pragma once
#include "f4_common.h"
#include "NiPoint3.h"
#include "TESCameraState.h"

class LocalMapCamera
{
public:
    class DefaultState : public TESCameraState
    {
    public:
        void SetMinFrustum(float afWidth, float afHeight);
        void SetZoom(float afZoom);

    private:
        NiPoint3 InitialPosition;   // 0x28
        NiPoint3 Translation;   // 0x34
        float fZoom;   // 0x40
        float fMinFrustumHalfWidth;   // 0x44
        float fMinFrustumHalfHeight;   // 0x48
        char pad4C[0x4];
    };
};
