// TESBoundObject
// Generated from PC_PDB_2019 for the functions of this class.
// slotN(): a virtual function whose types are not declared here; the comment above gives its declaration.
#pragma once
#include "f4_common.h"
#include "BGSMod_Template_Items.h"
#include "BGSPreviewTransform.h"
#include "BGSSoundTagComponent.h"
#include "TESObject.h"

class Actor;
class BGSSoundDescriptorForm;
class BGSVoiceType;
class BSFixedString;
class NiAVObject;
class TBO_InstanceData;
class TESObjectREFR;
enum COMMAND_REFUSAL_TYPE : int;

class TESBoundObject : public TESObject
{
public:
    virtual TBO_InstanceData* CreateInstanceData(const TBO_InstanceData*) const;   // slot 86
    virtual const TBO_InstanceData* GetBaseInstanceData() const;   // slot 87
    virtual bool GetAttachedMarkersVisible(NiAVObject*) const;   // slot 88
    virtual void SetAttachedMarkersVisible(NiAVObject*, bool);   // slot 89
    virtual bool QSupportsCountPerInstance() const;   // slot 90
    virtual void SetObjectVoiceType(BGSVoiceType*);   // slot 91
    virtual BGSVoiceType* GetObjectVoiceType() const;   // slot 92
    virtual BGSSoundDescriptorForm* GetSoundForTag(const BSFixedString&) const;   // slot 93
    // void Clone3D(TESObjectREFR *, NiPointer<NiAVObject> &)
    virtual void slot94();   // slot 94
    virtual bool ReplaceModel(const char*);   // slot 95
    // bool GetActivateText(TESObjectREFR *, BSStringT<char,-1,DynamicMemoryManagementPol> &)
    virtual void slot96();   // slot 96
    virtual COMMAND_REFUSAL_TYPE CalculateDoFavor(Actor*, bool, TESObjectREFR*, float) const;   // slot 97
    virtual void HandleRemoveItemFromContainer(TESObjectREFR*);   // slot 98
    virtual void OnRemove3D(NiAVObject*);   // slot 99
    virtual void OnCheckModels();   // slot 100
    virtual void OnCopyReference();   // slot 101
    virtual void OnFinishScale();   // slot 102
    virtual bool IsBoundObject() const;   // slot 46

protected:
    char pad20[0x10];
    BGSMod::Template::Items ObjectTemplate;   // 0x30
    BGSPreviewTransform PreviewTransform;   // 0x50
    BGSSoundTagComponent SoundTagComponent;   // 0x60
};
