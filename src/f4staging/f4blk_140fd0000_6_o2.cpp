// src/f4staging/f4blk_140fd0000_6_o2.cpp: Fallout 4 staging unit (functions of one address window and flag set, until the unit map moves them
// into their original files: standards Q8).
#include "f4_common.h"
#include <intrin.h>

// @f4 0x140fd60b0
namespace f4m_140fd60b0 {

class NiNode;
class TESObjectREFR;
class Actor;
class Projectile;
class HandleManager;

template <unsigned int, unsigned int>
class BSUntypedPointerHandle {
public:
    uint32_t iBits;
};

template <class T, class HandleT>
class BSPointerHandle : public HandleT {
};

template <class T>
class NiPointer {
public:
    T* m_pObject;
};

template <class T, class Manager>
class BSPointerHandleManagerInterface {
public:
    static bool GetSmartPointer(
        const BSPointerHandle<T, BSUntypedPointerHandle<21, 5>>& aHandle,
        NiPointer<T>& spSmartPointerOut);
};

class Actor {
public:
    bool IsKnockedOut() const;
};

class MuzzleFlash {
public:
    static void SpawnMuzzleFlash(TESObjectREFR* apParentRef, Projectile* apProjectile);
};

struct BSHandleRefObjectVtbl {
    void (*slot0)(void*);
    void (*DeleteThis)(void*);
};

class BSHandleRefObject {
public:
    BSHandleRefObjectVtbl* vtbl;
    volatile long m_uiRefCount;
};

struct TESObjectREFRVtbl {
    void (*slot[0xc0])();
    bool (*IsDead)(TESObjectREFR*, bool);
};

class TESObjectREFR {
public:
    TESObjectREFRVtbl* vtbl;     // 0x00
    uint8_t pad08[0x12];         // 0x08
    uint8_t cFormType;           // 0x1a
    uint8_t pad1b[5];            // 0x1b
    BSHandleRefObject handleRef; // 0x20
};

class Projectile {
public:
    uint8_t pad00[0x1a8];
    BSPointerHandle<TESObjectREFR, BSUntypedPointerHandle<21, 5>> hShooter; // 0x1a8
    uint8_t pad1ac[0x44];
    NiPointer<NiNode> spMuzzleFlashArt; // 0x1f0

protected:
    void SpawnMuzzleFlash();
};

// src: PC_PDB_2019 0x140fd60b0
void Projectile::SpawnMuzzleFlash()
{
    if (this->spMuzzleFlashArt.m_pObject == nullptr) {
        return;
    }

    BSPointerHandle<TESObjectREFR, BSUntypedPointerHandle<21, 5>> handle;
    handle.iBits = this->hShooter.iBits;
    NiPointer<TESObjectREFR> spref;
    spref.m_pObject = nullptr;
    BSPointerHandleManagerInterface<TESObjectREFR, HandleManager>::GetSmartPointer(handle, spref);
    TESObjectREFR* ptr = spref.m_pObject;
    if (ptr != nullptr) {
        Actor* pactor = nullptr;
        if (ptr->cFormType == 0x41) {
            pactor = reinterpret_cast<Actor*>(ptr);
        }
        bool r = ptr->vtbl->IsDead(ptr, false);
        if (!r) {
            if (pactor == nullptr || !pactor->IsKnockedOut()) {
                MuzzleFlash::SpawnMuzzleFlash(ptr, this);
            }
        }
        BSHandleRefObject* rc = &ptr->handleRef;
        long old = _InterlockedExchangeAdd(&rc->m_uiRefCount, -1);
        long val = old - 1;
        if ((val & 0x3ff) == 0) {
            rc->vtbl->DeleteThis(rc);
        }
    }
}
}   // namespace f4m_140fd60b0
