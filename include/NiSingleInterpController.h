// NiSingleInterpController
// Generated from PC_PDB_2019 for the functions of this class.
// Not described here yet: some of its overrides.
// padNN: bytes that are not described; they may hold members.
#pragma once
#include "f4_common.h"
#include "NiInterpController.h"

class BSFixedString;
class NiCloningProcess;
class NiInterpolator;
class NiObject;
class NiObjectNET;
class NiStream;

class NiSingleInterpController : public NiInterpController
{
protected:
    virtual bool InterpTargetIsCorrectType(NiObjectNET*) const = 0;   // slot 63
public:
    virtual void LoadBinary(NiStream& kStream);   // slot 27
    virtual void LinkObject(NiStream& kStream);   // slot 28
    virtual bool RegisterStreamables(NiStream& kStream);   // slot 29
    virtual void SaveBinary(NiStream& kStream);   // slot 30
    virtual bool IsEqual(NiObject* pkObject);   // slot 31
protected:
    virtual bool TargetIsRequiredType() const;   // slot 49
public:
    virtual unsigned short GetInterpolatorCount() const;   // slot 50
    virtual const char* GetInterpolatorID(unsigned short);   // slot 51
    virtual unsigned short GetInterpolatorIndex(const char*) const;   // slot 52
    virtual unsigned short GetInterpolatorIndexFx(const BSFixedString&) const;   // slot 53
    virtual NiInterpolator* GetInterpolator(unsigned short) const;   // slot 54
    virtual void SetInterpolator(NiInterpolator*, unsigned short);   // slot 55
    virtual void GuaranteeTimeRange(float, float);   // slot 61

    void CopyMembers(NiSingleInterpController* pkDest, NiCloningProcess& kCloning);

private:
    char pad48[0x8];
};
