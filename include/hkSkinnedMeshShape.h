// hkSkinnedMeshShape
// Generated from PC_PDB_2019 for the functions of this class.
// Not described here yet: BoneSection: data members; BoneSet: data members; Part: data members.
// The PDB does not record the access of nested types.
#pragma once
#include "f4_common.h"
#include "hkPlanarPrelude.h"

template <typename T, typename A>
class hkArray;
class hkClass;
struct hkContainerHeapAllocator;
template <typename TYPE, TYPE INVALID_VALUE, typename DISCRIMINANT>
struct hkHandle;
class hkMeshShape;

class hkSkinnedMeshShape : public hkReferencedObject
{
public:
    struct BoneSet;
    struct BoneSetIdDiscriminant;
    struct Part;
    struct BoneSection
    {
        static const hkClass& staticClass();
    };

    struct BoneSet
    {
        static const hkClass& staticClass();
    };

    struct Part
    {
        static const hkClass& staticClass();
    };

    virtual int getNumBoneSections() const = 0;   // slot 4
    virtual void getBoneSection(int, hkSkinnedMeshShape::BoneSection&) const = 0;   // slot 5
    virtual void getBoneSet(hkHandle<unsigned short,65535,hkSkinnedMeshShape::BoneSetIdDiscriminant>, hkSkinnedMeshShape::BoneSet&) const = 0;   // slot 6
    virtual void getBoneSetBones(hkHandle<unsigned short,65535,hkSkinnedMeshShape::BoneSetIdDiscriminant>, hkArray<short,hkContainerHeapAllocator>&) const = 0;   // slot 7
    virtual int getNumParts() const = 0;   // slot 8
    virtual void getPart(int, hkSkinnedMeshShape::Part&) const = 0;   // slot 9
    virtual void dbgOut() const;   // slot 10
    virtual const char* getName() const;   // slot 11
    virtual void setName(const char* name);   // slot 12
    virtual void addBoneSection(hkMeshShape*, hkHandle<unsigned short,65535,hkSkinnedMeshShape::BoneSetIdDiscriminant>, short);   // slot 13
    virtual void addPart(const hkSkinnedMeshShape::Part& p);   // slot 14
    virtual void sortParts();   // slot 15
    virtual hkHandle<unsigned short,65535,hkSkinnedMeshShape::BoneSetIdDiscriminant> addBoneSet(const short*, int);   // slot 16

    static const hkClass& staticClass();
};
