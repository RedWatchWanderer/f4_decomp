// NiColorKey
// Generated from PC_PDB_2019 for the functions of this class.
// Not described here yet: base classes and data members.
#pragma once
#include "f4_common.h"

class NiAnimationKey;
class NiStream;

class NiColorKey
{
protected:
    static void Copy(NiAnimationKey*, const NiAnimationKey*);
    static NiAnimationKey* CreateArray(unsigned int);
    static NiAnimationKey* CreateFromStream(NiStream&, unsigned int);
    static void DeleteArray(NiAnimationKey*);
    static void SaveToStream(NiStream& stream, NiAnimationKey* pkKeys, unsigned int uiNumKeys);
};
