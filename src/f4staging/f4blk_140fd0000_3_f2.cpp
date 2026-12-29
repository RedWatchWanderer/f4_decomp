// src/f4staging/f4blk_140fd0000_3_f2.cpp: Fallout 4 staging unit (functions of one address window and flag set, until the unit map moves them
// into their original files: standards Q8).
#include "f4_common.h"


// @f4 0x140fd3b20
namespace f4m_140fd3b20 {
class BSFixedString {
public:
    const char* pData;
};

struct BSTSmartPointerIntrusiveRefCount {};

template <class T, class RefCount = BSTSmartPointerIntrusiveRefCount>
class BSTSmartPointer {
public:
    T* pPtr;
};

class Projectile;

class BShkbAnimationGraph {
    friend class Projectile;
    bool SetVariableImpl(const BSFixedString& arVarName, float afVal);
    bool SetVariableImpl(const BSFixedString& arVarName, int aiVal);
};

class TESForm {
public:
    char pad00[0x294];
    float minPowerPerShot; // +0x294
};

class TBO_InstanceData {
public:
    char pad00[0xfc];
    float minPowerPerShot; // +0xfc
};

struct BGSObjectInstance {
    TESForm* pObject; // +0x0
    BSTSmartPointer<TBO_InstanceData, BSTSmartPointerIntrusiveRefCount> spInstanceData; // +0x8
};

class Base0 {
public:
    virtual void base0_vfn();
    char pad08[0x40];
}; // size 0x48

class IAnimationGraphManagerHolder {
public:
    virtual bool InitializeAnimationGraphVariables(const BSTSmartPointer<BShkbAnimationGraph, BSTSmartPointerIntrusiveRefCount>& aspNewGraph) const;
}; // size 0x8

class Projectile : public Base0, public IAnimationGraphManagerHolder {
public:
    char pad50[0x1c8];
    float fPower; // +0x218
    char pad21c[0x1c];
    BGSObjectInstance WeaponSource; // +0x238

protected:
    virtual bool InitializeAnimationGraphVariables(const BSTSmartPointer<BShkbAnimationGraph, BSTSmartPointerIntrusiveRefCount>& aspNewGraph) const;
};

extern float DAT_142c48d60;
extern BSFixedString DAT_145ad6f38;
extern BSFixedString DAT_145ad6f40;

// src: PC_PDB_2019 0x140fd3b20
bool Projectile::InitializeAnimationGraphVariables(const BSTSmartPointer<BShkbAnimationGraph, BSTSmartPointerIntrusiveRefCount>& aspNewGraph) const
{
    TESForm* ptr;
    TBO_InstanceData* ptr2;
    float f;
    float f2;
    float fnormalizedPower;
    float f4;
    aspNewGraph.pPtr->SetVariableImpl(DAT_145ad6f38, (int)fPower);
    ptr = WeaponSource.pObject;
    if (ptr != nullptr) {
        ptr2 = WeaponSource.spInstanceData.pPtr;
        f = fPower;
        if (ptr2 != nullptr) {
            f2 = ptr2->minPowerPerShot;
        } else {
            f2 = ptr->minPowerPerShot;
        }
        fnormalizedPower = DAT_142c48d60;
        f4 = (f - f2) / (fnormalizedPower - f2);
        if (!(f4 <= (float)0)) {
            if (f4 < fnormalizedPower) goto done;
            goto done2;
        }
        f4 = (float)0;
        done:
        fnormalizedPower = f4;
        goto done2;
    }
    fnormalizedPower = fPower;
    done2:
    aspNewGraph.pPtr->SetVariableImpl(DAT_145ad6f40, fnormalizedPower);
    return true;
}
}   // namespace f4m_140fd3b20
