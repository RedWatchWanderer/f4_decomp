// BSPSysArrayEmitter
// Generated from PC_PDB_2019 for the functions of this class.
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

private:
    char pad78[0x20];
};
