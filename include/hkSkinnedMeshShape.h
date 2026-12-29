// hkSkinnedMeshShape
// Generated from PC_PDB_2019 for the functions of this class.
// slotN(): a virtual function whose types are not declared here; the comment above gives its declaration.
#pragma once
#include "f4_common.h"
#include "havok_base.h"

class hkClass;

class hkSkinnedMeshShape : public hkReferencedObject
{
public:
    virtual int getNumBoneSections() const = 0;   // slot 4
    // void getBoneSection(int, hkSkinnedMeshShape::BoneSection &) const = 0
    virtual void slot5() const = 0;   // slot 5
    // void getBoneSet(hkHandle<unsigned short,65535,hkSkinnedMeshShape::BoneSetIdDiscriminant>, hkSkinnedMeshShape::BoneSet &) const = 0
    virtual void slot6() const = 0;   // slot 6
    // void getBoneSetBones(hkHandle<unsigned short,65535,hkSkinnedMeshShape::BoneSetIdDiscriminant>, hkArray<short,hkContainerHeapAllocator> &) const = 0
    virtual void slot7() const = 0;   // slot 7
    virtual int getNumParts() const = 0;   // slot 8
    // void getPart(int, hkSkinnedMeshShape::Part &) const = 0
    virtual void slot9() const = 0;   // slot 9
    virtual void dbgOut() const;   // slot 10
    virtual const char* getName() const;   // slot 11
    virtual void setName(const char* name);   // slot 12
    // void addBoneSection(hkMeshShape *, hkHandle<unsigned short,65535,hkSkinnedMeshShape::BoneSetIdDiscriminant>, short)
    virtual void slot13();   // slot 13
    // void addPart(const hkSkinnedMeshShape::Part &)
    virtual void slot14();   // slot 14
    virtual void sortParts();   // slot 15
    // hkHandle<unsigned short,65535,hkSkinnedMeshShape::BoneSetIdDiscriminant> addBoneSet(const short *, int)
    virtual void slot16();   // slot 16

    static const hkClass& staticClass();
};
