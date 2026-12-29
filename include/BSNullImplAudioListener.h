// BSNullImplAudioListener
// Generated from PC_PDB_2019 for the functions of this class.
#pragma once
#include "f4_common.h"
#include "BSAudioListener.h"

class NiPoint3;

class BSNullImplAudioListener : public BSAudioListener
{
public:
    virtual void SetPosition(const NiPoint3&);   // slot 1
    virtual void SetOrientation(const NiPoint3& aFront, const NiPoint3& aTop);   // slot 2
};
