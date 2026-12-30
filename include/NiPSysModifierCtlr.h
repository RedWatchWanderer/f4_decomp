// NiPSysModifierCtlr
// Generated from PC_PDB_2019 for the functions of this class.
// Not described here yet: some of its overrides.
#pragma once
#include "f4_common.h"
#include "BSFixedString.h"
#include "NiSingleInterpController.h"

class NiCloningProcess;
class NiObject;
class NiObjectNET;
class NiPSysModifier;
class NiStream;

class NiPSysModifierCtlr : public NiSingleInterpController
{
public:
    virtual void HandleReset();   // slot 64
    virtual void LoadBinary(NiStream& kStream);   // slot 27
    virtual void LinkObject(NiStream& kStream);   // slot 28
    virtual bool RegisterStreamables(NiStream& kStream);   // slot 29
    virtual void SaveBinary(NiStream& kStream);   // slot 30
    virtual bool IsEqual(NiObject* pkObject);   // slot 31
protected:
    virtual bool InterpTargetIsCorrectType(NiObjectNET*) const;   // slot 63

public:
    void CopyMembers(NiPSysModifierCtlr* pkDest, NiCloningProcess& kCloning);

protected:
    BSFixedString m_kModifierName;   // 0x50
    NiPSysModifier* m_pkModifier;   // 0x58
};
