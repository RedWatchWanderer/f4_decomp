// NiAnimationKey
// Generated from PC_PDB_2019 for the functions of this class.
#pragma once
#include "f4_common.h"

class NiStream;

class NiAnimationKey
{
protected:
    static NiAnimationKey* CreateFromStream(NiStream&, unsigned int);
    static void FillDerivedVals(NiAnimationKey*, unsigned int, unsigned char);
    void LoadBinary(NiStream& stream);

    float m_fTime;   // 0x0
};
