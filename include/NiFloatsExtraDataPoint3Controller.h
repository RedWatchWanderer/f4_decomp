// NiFloatsExtraDataPoint3Controller
// Generated from PC_PDB_2019 for the functions of this class.
// Not described here yet: some of its overrides.
// padNN: bytes that are not described; they may hold members.
#pragma once
#include "f4_common.h"
#include "BSFixedString.h"
#include "NiExtraDataController.h"

class NiBlendInterpolator;
class NiInterpolator;
class NiObject;
class NiStream;
class NiUpdateData;

class NiFloatsExtraDataPoint3Controller : public NiExtraDataController
{
public:
    virtual void LinkObject(NiStream& kStream);   // slot 28
    virtual bool RegisterStreamables(NiStream& kStream);   // slot 29
    virtual void Update(NiUpdateData&);   // slot 42
    virtual NiInterpolator* CreatePoseInterpolator(unsigned short);   // slot 58
    virtual void SynchronizePoseInterpolator(NiInterpolator*, unsigned short);   // slot 59
    virtual NiBlendInterpolator* CreateBlendInterpolator(unsigned short, bool, bool, float, unsigned char) const;   // slot 60
protected:
    virtual bool InterpolatorIsCorrectType(NiInterpolator*, unsigned short) const;   // slot 62

public:
    static NiObject* CreateObject();

protected:
    int m_iFloatsExtraDataIndex;   // 0x60
    char pad64[0x4];
    BSFixedString m_kCtlrID;   // 0x68
};
