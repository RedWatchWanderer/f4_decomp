// NiNode
// Generated from PC_PDB_2019 for the functions of this class.
// slotN(): a virtual function whose types are not declared here; the comment above gives its declaration.
#pragma once
#include "f4_common.h"
#include "NiAVObject.h"

class NiStream;
class NiUpdateData;

class NiNode : public NiAVObject
{
public:
    virtual void AttachChild(NiAVObject*, bool);   // slot 58
    virtual void InsertChildAt(unsigned int, NiAVObject*);   // slot 59
    // void DetachChild(NiAVObject *, NiPointer<NiAVObject> &)
    virtual void slot60();   // slot 60
    virtual void DetachChild(NiAVObject*);   // slot 61
    // void DetachChildAt(unsigned int, NiPointer<NiAVObject> &)
    virtual void slot62();   // slot 62
    virtual void DetachChildAt(unsigned int);   // slot 63
    // void SetAt(unsigned int, NiAVObject *, NiPointer<NiAVObject> &)
    virtual void slot64();   // slot 64
    virtual void SetAt(unsigned int, NiAVObject*);   // slot 65
    virtual void UpdateUpwardPass(NiUpdateData&);   // slot 66
    virtual const NiNode* IsNode() const;   // slot 3
    virtual NiNode* IsNode();   // slot 4
    virtual void LinkObject(NiStream& kStream);   // slot 28
    virtual bool RegisterStreamables(NiStream& kStream);   // slot 29

protected:
    char pad120[0x1c];
    float fMeshLODFadeAmount;   // 0x13C
};
