// NiRotKey
// Generated from PC_PDB_2019 for the functions of this class.
#pragma once
#include "f4_common.h"
#include "NiAnimationKey.h"
#include "NiQuaternion.h"

class NiStream;

class NiRotKey : public NiAnimationKey
{
protected:
    static void Copy(NiAnimationKey*, const NiAnimationKey*);
    static NiAnimationKey* CreateArray(unsigned int);
    static NiAnimationKey* CreateFromStream(NiStream&, unsigned int);
    static void DeleteArray(NiAnimationKey*);
    void LoadBinary(NiStream& stream);
    static void SaveToStream(NiStream& stream, NiAnimationKey* pkKeys, unsigned int uiNumKeys);

    NiQuaternion m_quat;   // 0x4
};
