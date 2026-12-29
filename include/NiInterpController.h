// NiInterpController
// Generated from PC_PDB_2019 for the functions of this class.
#pragma once
#include "f4_common.h"
#include "NiTimeController.h"

class BSFixedString;
class NiBlendInterpolator;
class NiCloningProcess;
class NiInterpolator;
class NiObject;
class NiStream;
class NiUpdateData;

class NiInterpController : public NiTimeController
{
public:
    virtual unsigned short GetInterpolatorCount() const = 0;   // slot 50
    virtual const char* GetInterpolatorID(unsigned short) = 0;   // slot 51
    virtual unsigned short GetInterpolatorIndex(const char*) const = 0;   // slot 52
    virtual unsigned short GetInterpolatorIndexFx(const BSFixedString&) const = 0;   // slot 53
    virtual NiInterpolator* GetInterpolator(unsigned short) const = 0;   // slot 54
    virtual void SetInterpolator(NiInterpolator*, unsigned short) = 0;   // slot 55
    virtual void ResetTimeExtrema();   // slot 56
    virtual const char* GetCtlrID();   // slot 57
    virtual NiInterpolator* CreatePoseInterpolator(unsigned short) = 0;   // slot 58
    virtual void SynchronizePoseInterpolator(NiInterpolator*, unsigned short) = 0;   // slot 59
    virtual NiBlendInterpolator* CreateBlendInterpolator(unsigned short, bool, bool, float, unsigned char) const = 0;   // slot 60
    virtual void GuaranteeTimeRange(float, float) = 0;   // slot 61
protected:
    virtual bool InterpolatorIsCorrectType(NiInterpolator*, unsigned short) const = 0;   // slot 62
public:
    virtual void LoadBinary(NiStream& kStream);   // slot 27
    virtual void LinkObject(NiStream& kStream);   // slot 28
    virtual bool RegisterStreamables(NiStream& kStream);   // slot 29
    virtual void SaveBinary(NiStream& kStream);   // slot 30
    virtual bool IsEqual(NiObject* pkObject);   // slot 31
    virtual void Update(NiUpdateData&) = 0;   // slot 42

    void CopyMembers(NiInterpController* pkDest, NiCloningProcess& kCloning);
};
