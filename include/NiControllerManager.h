// NiControllerManager
// Generated from PC_PDB_2019 for the functions of this class.
// Not described here yet: some of its overrides.
// padNN: bytes that are not described; they may hold members.
#pragma once
#include "f4_common.h"
#include "NiTimeController.h"

class BSAnimNoteListener;
class NiObject;
class NiObjectNET;
class NiUpdateData;

class NiControllerManager : public NiTimeController
{
public:
    virtual void Start();   // slot 50
    virtual NiControllerManager* IsNiControllerManager();   // slot 39
    virtual void Start(float);   // slot 40
    virtual void Stop();   // slot 41
    virtual void Update(NiUpdateData&);   // slot 42
    virtual void SetTarget(NiObjectNET*);   // slot 43
protected:
    virtual bool TargetIsRequiredType() const;   // slot 49

public:
    static NiObject* CreateObject();

protected:
    char pad48[0x58];
    BSAnimNoteListener* pListener;   // 0xA0
    bool m_bCumulative;   // 0xA8
    char padA9[0x1f];
};
