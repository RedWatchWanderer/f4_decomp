// BSPSysArrayEmitter
// Generated from PC_PDB_2019 for the functions of this class.
// Not described here yet: some of its overrides.
// padNN: bytes that are not described; they may hold members.
// The PDB does not record the access of nested types.
#pragma once
#include "f4_common.h"
#include "NiPSysVolumeEmitter.h"

class NiAVObject;
class NiObject;
class NiPoint3;
class NiStream;
class NiTransform;

class BSPSysArrayEmitter : public NiPSysVolumeEmitter
{
public:
    enum PARTICLEARRAYTYPE : int;

    virtual void LoadBinary(NiStream& arStream);   // slot 27
    virtual void LinkObject(NiStream& arStream);   // slot 28
    virtual bool RegisterStreamables(NiStream& arStream);   // slot 29
    virtual void SaveBinary(NiStream& arStream);   // slot 30
    virtual bool IsEqual(NiObject* apObject);   // slot 31
    virtual void SetEmitterObj(NiAVObject* apEmitter);   // slot 49
protected:
    virtual void ComputeVolumeInitialPositionAndVelocity(NiTransform&, NiPoint3&, NiPoint3&);   // slot 50

public:
    void SetupArray();

protected:
    BSPSysArrayEmitter::PARTICLEARRAYTYPE eType;   // 0x78
    char pad7C[0x1c];
};
