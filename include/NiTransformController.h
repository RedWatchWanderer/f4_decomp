// NiTransformController
// Generated from PC_PDB_2019 for the functions of this class.
// Not described here yet: some of its overrides.
#pragma once
#include "f4_common.h"
#include "NiSingleInterpController.h"

class NiBlendInterpolator;
class NiInterpolator;
class NiObject;
class NiObjectNET;
class NiStream;
class NiUpdateData;

class NiTransformController : public NiSingleInterpController
{
public:
    virtual void LoadBinary(NiStream& kStream);   // slot 27
    virtual void LinkObject(NiStream& kStream);   // slot 28
    virtual bool RegisterStreamables(NiStream& kStream);   // slot 29
    virtual void SaveBinary(NiStream& kStream);   // slot 30
    virtual bool IsEqual(NiObject* pkObject);   // slot 31
    virtual void Update(NiUpdateData&);   // slot 42
    virtual bool IsTransformController() const;   // slot 44
    virtual NiInterpolator* CreatePoseInterpolator(unsigned short);   // slot 58
    virtual void SynchronizePoseInterpolator(NiInterpolator*, unsigned short);   // slot 59
    virtual NiBlendInterpolator* CreateBlendInterpolator(unsigned short, bool, bool, float, unsigned char) const;   // slot 60
protected:
    virtual bool InterpolatorIsCorrectType(NiInterpolator*, unsigned short) const;   // slot 62
    virtual bool InterpTargetIsCorrectType(NiObjectNET*) const;   // slot 63

public:
    static NiObject* CreateObject();
};
