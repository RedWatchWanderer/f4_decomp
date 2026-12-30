// TESObject
// Generated from PC_PDB_2019 for the functions of this class.
#pragma once
#include "f4_common.h"
#include "TESForm.h"

class NiAVObject;
template <class T>
class NiPointer;
class TESObjectREFR;
class TESWaterForm;

class TESObject : public TESForm
{
public:
    virtual bool IsBoundAnimObject();   // slot 74
    virtual TESWaterForm* GetWaterType() const;   // slot 75
    virtual bool IsAutoCalc() const;   // slot 76
    virtual void SetAutoCalc(bool);   // slot 77
    virtual void Clone3D(TESObjectREFR*, NiPointer<NiAVObject>&, bool);   // slot 78
    virtual void UnClone3D(TESObjectREFR* apRequester);   // slot 79
    virtual bool IsMarker();   // slot 80
    virtual bool IsOcclusionMarker();   // slot 81
    virtual bool ReplaceModel();   // slot 82
    virtual unsigned int IncRef();   // slot 83
    virtual unsigned int DecRef();   // slot 84
    virtual NiAVObject* LoadGraphics(TESObjectREFR*);   // slot 85
    virtual bool IsObject() const;   // slot 47
    virtual unsigned int GetRefCount() const;   // slot 52

    unsigned int GetModelCount();
};
