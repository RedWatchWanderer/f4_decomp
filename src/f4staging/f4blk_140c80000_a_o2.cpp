// src/f4staging/f4blk_140c80000_a_o2.cpp: Fallout 4 staging unit (functions of one address window and flag set, until the unit map moves them
// into their original files: standards Q8).
#include "f4_common.h"
#include <stdint.h>
#include <stddef.h>

// @f4 0x140c8a220
namespace f4m_140c8a220 {
class TelekinesisEffect
{
protected:
    virtual void Finish();
    void RemoveSpring();
};

// src: PC_PDB_2019 0x140c8a220
void TelekinesisEffect::Finish(void)
{
    RemoveSpring();
    return;
}
}   // namespace f4m_140c8a220

// @f4 0x140c8a240
namespace f4m_140c8a240 {
class bhkCharacterController;

extern float DAT_146543df0;   // bhkCharacterController::fMinHurtfulMass

class bhkCharacterController
{
public:
    static float GetMinHurtfulMass();
};

// src: PC_PDB_2019 0x140c8a240
float bhkCharacterController::GetMinHurtfulMass()
{
    return DAT_146543df0;
}
}   // namespace f4m_140c8a240

// @f4 0x140c8a250
namespace f4m_140c8a250 {
class TelekinesisEffect
{
protected:
    static const char* GetNoRecastString(void);
};

extern void* DAT_14372da78;

// src: PC_PDB_2019 0x140c8a250
const char* TelekinesisEffect::GetNoRecastString()
{
    return (const char*)DAT_14372da78;
}
}   // namespace f4m_140c8a250

// @f4 0x140c8a260
namespace f4m_140c8a260 {
// FUN_140c8a260: whether the 32-bit value at +0xB48 is not zero.
// src: reasoned (name unknown)
struct Object_140c8a260 {
    uint64_t unk00;  // 00
    uint64_t unk08;  // 08
    uint64_t unk10;  // 10
    uint64_t unk18;  // 18
    uint64_t unk20;  // 20
    uint64_t unk28;  // 28
    uint64_t unk30;  // 30
    uint64_t unk38;  // 38
    uint64_t unk40;  // 40
    uint64_t unk48;  // 48
    uint64_t unk50;  // 50
    uint64_t unk58;  // 58
    uint64_t unk60;  // 60
    uint64_t unk68;  // 68
    uint64_t unk70;  // 70
    uint64_t unk78;  // 78
    uint64_t unk80;  // 80
    uint64_t unk88;  // 88
    uint64_t unk90;  // 90
    uint64_t unk98;  // 98
    uint64_t unkA0;  // A0
    uint64_t unkA8;  // A8
    uint64_t unkB0;  // B0
    uint64_t unkB8;  // B8
    uint64_t unkC0;  // C0
    uint64_t unkC8;  // C8
    uint64_t unkD0;  // D0
    uint64_t unkD8;  // D8
    uint64_t unkE0;  // E0
    uint64_t unkE8;  // E8
    uint64_t unkF0;  // F0
    uint64_t unkF8;  // F8
    uint64_t unk100;  // 100
    uint64_t unk108;  // 108
    uint64_t unk110;  // 110
    uint64_t unk118;  // 118
    uint64_t unk120;  // 120
    uint64_t unk128;  // 128
    uint64_t unk130;  // 130
    uint64_t unk138;  // 138
    uint64_t unk140;  // 140
    uint64_t unk148;  // 148
    uint64_t unk150;  // 150
    uint64_t unk158;  // 158
    uint64_t unk160;  // 160
    uint64_t unk168;  // 168
    uint64_t unk170;  // 170
    uint64_t unk178;  // 178
    uint64_t unk180;  // 180
    uint64_t unk188;  // 188
    uint64_t unk190;  // 190
    uint64_t unk198;  // 198
    uint64_t unk1A0;  // 1A0
    uint64_t unk1A8;  // 1A8
    uint64_t unk1B0;  // 1B0
    uint64_t unk1B8;  // 1B8
    uint64_t unk1C0;  // 1C0
    uint64_t unk1C8;  // 1C8
    uint64_t unk1D0;  // 1D0
    uint64_t unk1D8;  // 1D8
    uint64_t unk1E0;  // 1E0
    uint64_t unk1E8;  // 1E8
    uint64_t unk1F0;  // 1F0
    uint64_t unk1F8;  // 1F8
    uint64_t unk200;  // 200
    uint64_t unk208;  // 208
    uint64_t unk210;  // 210
    uint64_t unk218;  // 218
    uint64_t unk220;  // 220
    uint64_t unk228;  // 228
    uint64_t unk230;  // 230
    uint64_t unk238;  // 238
    uint64_t unk240;  // 240
    uint64_t unk248;  // 248
    uint64_t unk250;  // 250
    uint64_t unk258;  // 258
    uint64_t unk260;  // 260
    uint64_t unk268;  // 268
    uint64_t unk270;  // 270
    uint64_t unk278;  // 278
    uint64_t unk280;  // 280
    uint64_t unk288;  // 288
    uint64_t unk290;  // 290
    uint64_t unk298;  // 298
    uint64_t unk2A0;  // 2A0
    uint64_t unk2A8;  // 2A8
    uint64_t unk2B0;  // 2B0
    uint64_t unk2B8;  // 2B8
    uint64_t unk2C0;  // 2C0
    uint64_t unk2C8;  // 2C8
    uint64_t unk2D0;  // 2D0
    uint64_t unk2D8;  // 2D8
    uint64_t unk2E0;  // 2E0
    uint64_t unk2E8;  // 2E8
    uint64_t unk2F0;  // 2F0
    uint64_t unk2F8;  // 2F8
    uint64_t unk300;  // 300
    uint64_t unk308;  // 308
    uint64_t unk310;  // 310
    uint64_t unk318;  // 318
    uint64_t unk320;  // 320
    uint64_t unk328;  // 328
    uint64_t unk330;  // 330
    uint64_t unk338;  // 338
    uint64_t unk340;  // 340
    uint64_t unk348;  // 348
    uint64_t unk350;  // 350
    uint64_t unk358;  // 358
    uint64_t unk360;  // 360
    uint64_t unk368;  // 368
    uint64_t unk370;  // 370
    uint64_t unk378;  // 378
    uint64_t unk380;  // 380
    uint64_t unk388;  // 388
    uint64_t unk390;  // 390
    uint64_t unk398;  // 398
    uint64_t unk3A0;  // 3A0
    uint64_t unk3A8;  // 3A8
    uint64_t unk3B0;  // 3B0
    uint64_t unk3B8;  // 3B8
    uint64_t unk3C0;  // 3C0
    uint64_t unk3C8;  // 3C8
    uint64_t unk3D0;  // 3D0
    uint64_t unk3D8;  // 3D8
    uint64_t unk3E0;  // 3E0
    uint64_t unk3E8;  // 3E8
    uint64_t unk3F0;  // 3F0
    uint64_t unk3F8;  // 3F8
    uint64_t unk400;  // 400
    uint64_t unk408;  // 408
    uint64_t unk410;  // 410
    uint64_t unk418;  // 418
    uint64_t unk420;  // 420
    uint64_t unk428;  // 428
    uint64_t unk430;  // 430
    uint64_t unk438;  // 438
    uint64_t unk440;  // 440
    uint64_t unk448;  // 448
    uint64_t unk450;  // 450
    uint64_t unk458;  // 458
    uint64_t unk460;  // 460
    uint64_t unk468;  // 468
    uint64_t unk470;  // 470
    uint64_t unk478;  // 478
    uint64_t unk480;  // 480
    uint64_t unk488;  // 488
    uint64_t unk490;  // 490
    uint64_t unk498;  // 498
    uint64_t unk4A0;  // 4A0
    uint64_t unk4A8;  // 4A8
    uint64_t unk4B0;  // 4B0
    uint64_t unk4B8;  // 4B8
    uint64_t unk4C0;  // 4C0
    uint64_t unk4C8;  // 4C8
    uint64_t unk4D0;  // 4D0
    uint64_t unk4D8;  // 4D8
    uint64_t unk4E0;  // 4E0
    uint64_t unk4E8;  // 4E8
    uint64_t unk4F0;  // 4F0
    uint64_t unk4F8;  // 4F8
    uint64_t unk500;  // 500
    uint64_t unk508;  // 508
    uint64_t unk510;  // 510
    uint64_t unk518;  // 518
    uint64_t unk520;  // 520
    uint64_t unk528;  // 528
    uint64_t unk530;  // 530
    uint64_t unk538;  // 538
    uint64_t unk540;  // 540
    uint64_t unk548;  // 548
    uint64_t unk550;  // 550
    uint64_t unk558;  // 558
    uint64_t unk560;  // 560
    uint64_t unk568;  // 568
    uint64_t unk570;  // 570
    uint64_t unk578;  // 578
    uint64_t unk580;  // 580
    uint64_t unk588;  // 588
    uint64_t unk590;  // 590
    uint64_t unk598;  // 598
    uint64_t unk5A0;  // 5A0
    uint64_t unk5A8;  // 5A8
    uint64_t unk5B0;  // 5B0
    uint64_t unk5B8;  // 5B8
    uint64_t unk5C0;  // 5C0
    uint64_t unk5C8;  // 5C8
    uint64_t unk5D0;  // 5D0
    uint64_t unk5D8;  // 5D8
    uint64_t unk5E0;  // 5E0
    uint64_t unk5E8;  // 5E8
    uint64_t unk5F0;  // 5F0
    uint64_t unk5F8;  // 5F8
    uint64_t unk600;  // 600
    uint64_t unk608;  // 608
    uint64_t unk610;  // 610
    uint64_t unk618;  // 618
    uint64_t unk620;  // 620
    uint64_t unk628;  // 628
    uint64_t unk630;  // 630
    uint64_t unk638;  // 638
    uint64_t unk640;  // 640
    uint64_t unk648;  // 648
    uint64_t unk650;  // 650
    uint64_t unk658;  // 658
    uint64_t unk660;  // 660
    uint64_t unk668;  // 668
    uint64_t unk670;  // 670
    uint64_t unk678;  // 678
    uint64_t unk680;  // 680
    uint64_t unk688;  // 688
    uint64_t unk690;  // 690
    uint64_t unk698;  // 698
    uint64_t unk6A0;  // 6A0
    uint64_t unk6A8;  // 6A8
    uint64_t unk6B0;  // 6B0
    uint64_t unk6B8;  // 6B8
    uint64_t unk6C0;  // 6C0
    uint64_t unk6C8;  // 6C8
    uint64_t unk6D0;  // 6D0
    uint64_t unk6D8;  // 6D8
    uint64_t unk6E0;  // 6E0
    uint64_t unk6E8;  // 6E8
    uint64_t unk6F0;  // 6F0
    uint64_t unk6F8;  // 6F8
    uint64_t unk700;  // 700
    uint64_t unk708;  // 708
    uint64_t unk710;  // 710
    uint64_t unk718;  // 718
    uint64_t unk720;  // 720
    uint64_t unk728;  // 728
    uint64_t unk730;  // 730
    uint64_t unk738;  // 738
    uint64_t unk740;  // 740
    uint64_t unk748;  // 748
    uint64_t unk750;  // 750
    uint64_t unk758;  // 758
    uint64_t unk760;  // 760
    uint64_t unk768;  // 768
    uint64_t unk770;  // 770
    uint64_t unk778;  // 778
    uint64_t unk780;  // 780
    uint64_t unk788;  // 788
    uint64_t unk790;  // 790
    uint64_t unk798;  // 798
    uint64_t unk7A0;  // 7A0
    uint64_t unk7A8;  // 7A8
    uint64_t unk7B0;  // 7B0
    uint64_t unk7B8;  // 7B8
    uint64_t unk7C0;  // 7C0
    uint64_t unk7C8;  // 7C8
    uint64_t unk7D0;  // 7D0
    uint64_t unk7D8;  // 7D8
    uint64_t unk7E0;  // 7E0
    uint64_t unk7E8;  // 7E8
    uint64_t unk7F0;  // 7F0
    uint64_t unk7F8;  // 7F8
    uint64_t unk800;  // 800
    uint64_t unk808;  // 808
    uint64_t unk810;  // 810
    uint64_t unk818;  // 818
    uint64_t unk820;  // 820
    uint64_t unk828;  // 828
    uint64_t unk830;  // 830
    uint64_t unk838;  // 838
    uint64_t unk840;  // 840
    uint64_t unk848;  // 848
    uint64_t unk850;  // 850
    uint64_t unk858;  // 858
    uint64_t unk860;  // 860
    uint64_t unk868;  // 868
    uint64_t unk870;  // 870
    uint64_t unk878;  // 878
    uint64_t unk880;  // 880
    uint64_t unk888;  // 888
    uint64_t unk890;  // 890
    uint64_t unk898;  // 898
    uint64_t unk8A0;  // 8A0
    uint64_t unk8A8;  // 8A8
    uint64_t unk8B0;  // 8B0
    uint64_t unk8B8;  // 8B8
    uint64_t unk8C0;  // 8C0
    uint64_t unk8C8;  // 8C8
    uint64_t unk8D0;  // 8D0
    uint64_t unk8D8;  // 8D8
    uint64_t unk8E0;  // 8E0
    uint64_t unk8E8;  // 8E8
    uint64_t unk8F0;  // 8F0
    uint64_t unk8F8;  // 8F8
    uint64_t unk900;  // 900
    uint64_t unk908;  // 908
    uint64_t unk910;  // 910
    uint64_t unk918;  // 918
    uint64_t unk920;  // 920
    uint64_t unk928;  // 928
    uint64_t unk930;  // 930
    uint64_t unk938;  // 938
    uint64_t unk940;  // 940
    uint64_t unk948;  // 948
    uint64_t unk950;  // 950
    uint64_t unk958;  // 958
    uint64_t unk960;  // 960
    uint64_t unk968;  // 968
    uint64_t unk970;  // 970
    uint64_t unk978;  // 978
    uint64_t unk980;  // 980
    uint64_t unk988;  // 988
    uint64_t unk990;  // 990
    uint64_t unk998;  // 998
    uint64_t unk9A0;  // 9A0
    uint64_t unk9A8;  // 9A8
    uint64_t unk9B0;  // 9B0
    uint64_t unk9B8;  // 9B8
    uint64_t unk9C0;  // 9C0
    uint64_t unk9C8;  // 9C8
    uint64_t unk9D0;  // 9D0
    uint64_t unk9D8;  // 9D8
    uint64_t unk9E0;  // 9E0
    uint64_t unk9E8;  // 9E8
    uint64_t unk9F0;  // 9F0
    uint64_t unk9F8;  // 9F8
    uint64_t unkA00;  // A00
    uint64_t unkA08;  // A08
    uint64_t unkA10;  // A10
    uint64_t unkA18;  // A18
    uint64_t unkA20;  // A20
    uint64_t unkA28;  // A28
    uint64_t unkA30;  // A30
    uint64_t unkA38;  // A38
    uint64_t unkA40;  // A40
    uint64_t unkA48;  // A48
    uint64_t unkA50;  // A50
    uint64_t unkA58;  // A58
    uint64_t unkA60;  // A60
    uint64_t unkA68;  // A68
    uint64_t unkA70;  // A70
    uint64_t unkA78;  // A78
    uint64_t unkA80;  // A80
    uint64_t unkA88;  // A88
    uint64_t unkA90;  // A90
    uint64_t unkA98;  // A98
    uint64_t unkAA0;  // AA0
    uint64_t unkAA8;  // AA8
    uint64_t unkAB0;  // AB0
    uint64_t unkAB8;  // AB8
    uint64_t unkAC0;  // AC0
    uint64_t unkAC8;  // AC8
    uint64_t unkAD0;  // AD0
    uint64_t unkAD8;  // AD8
    uint64_t unkAE0;  // AE0
    uint64_t unkAE8;  // AE8
    uint64_t unkAF0;  // AF0
    uint64_t unkAF8;  // AF8
    uint64_t unkB00;  // B00
    uint64_t unkB08;  // B08
    uint64_t unkB10;  // B10
    uint64_t unkB18;  // B18
    uint64_t unkB20;  // B20
    uint64_t unkB28;  // B28
    uint64_t unkB30;  // B30
    uint64_t unkB38;  // B38
    uint64_t unkB40;  // B40
    uint32_t value;  // B48

    bool FUN_140c8a260();
};

bool Object_140c8a260::FUN_140c8a260()
{
    return value != 0;
}
}   // namespace f4m_140c8a260

// @f4 0x140c8a370
// src: PC_PDB_2019 0x140c8a370
namespace f4m_140c8a370 {
extern void* __restrict DAT_145aa4388;

namespace BSContainer {
enum ForEachResult : int {
    Continue = 0,
    Stop = 1
};
}

class hknpBSMouseSpringAction;

template <class T>
class hkRefPtr {
public:
    T* m_pntr;
};

class TelekinesisEffect {
public:
    class RemoveSpringFunctor {
    public:
        TelekinesisEffect* rEffect;
        RemoveSpringFunctor(TelekinesisEffect* apEffect) : rEffect(apEffect) {}
        BSContainer::ForEachResult operator()(const hkRefPtr<hknpBSMouseSpringAction>& arSpringAction) const throw();
    };

protected:
    void RemoveSpring();
};

class BSTArrayHeapAllocator;

template <class T, class Alloc = BSTArrayHeapAllocator>
class BSTArray
{
public:
    T* __restrict data; // +0x0
    uint32_t capacity; // +0x8
    uint32_t reserved; // +0xc
    uint32_t size; // +0x10
    bool empty() const { return !size; }
    T* begin() const { return empty() ? 0 : data; }
    T* end() const { return empty() ? 0 : data + size; }
};

class PlayerCharacter
{
public:
    uint8_t pad0[2872];
    BSTArray<hkRefPtr<hknpBSMouseSpringAction>, BSTArrayHeapAllocator> GrabSpringA; // +0xb38
    __forceinline PlayerCharacter(const PlayerCharacter& rhs_) { GrabSpringA = (&rhs_.GrabSpringA)[0]; memcpy(pad0, (&rhs_.pad0)[0], sizeof(pad0)); }
    PlayerCharacter() {}
    void DestroyMouseSprings() throw();
};

static __forceinline void Help_1(hkRefPtr<hknpBSMouseSpringAction>*& end, PlayerCharacter*& manager)
{
    end = (&manager->GrabSpringA)[0].end();
}

inline char Cond_1(TelekinesisEffect::RemoveSpringFunctor& removeIt, hkRefPtr<hknpBSMouseSpringAction>* current)
{
    return (uint32_t)removeIt(*current) != 1;
}

__forceinline bool Cond_2(hkRefPtr<hknpBSMouseSpringAction>* current, hkRefPtr<hknpBSMouseSpringAction>* end)
{
    return current != end;
}

void TelekinesisEffect::RemoveSpring()
{
    {
        hkRefPtr<hknpBSMouseSpringAction>* end;
        RemoveSpringFunctor removeIt(this);
        union { PlayerCharacter* manager; unsigned char pad_1[4]; }; manager = (PlayerCharacter*)DAT_145aa4388;

        hkRefPtr<hknpBSMouseSpringAction>* current = (&manager->GrabSpringA)[0].begin();

        Help_1(end, manager);

        if (current != end)
        {
            do
            {
                if (Cond_1(removeIt, current))
                    break;
                ++current;
            } while (current != end);
        }
    }
    return ((PlayerCharacter*)DAT_145aa4388)->DestroyMouseSprings();
}
}   // namespace f4m_140c8a370

// @f4 0x140c8a400
// src: PC_PDB_2019 0x140c8a400
namespace f4m_140c8a400 {
class BGSSoundDescriptorForm;
class TESObjectREFR;

template <int A, int B>
class BSUntypedPointerHandle {
public:
    uint32_t iBits;
    BSUntypedPointerHandle() {}
};

template <class T, class Handle = BSUntypedPointerHandle<21, 5> >
class BSPointerHandle {
public:
    uint32_t iBits;
    BSPointerHandle() {}
};

class BSSoundHandle {
public:
    uint32_t iSoundID;
    bool bAssumeSuccess;
    uint8_t eState;
    BSSoundHandle() {}
};

class ViewCasterBase {
public:
    BSPointerHandle<TESObjectREFR, BSUntypedPointerHandle<21, 5> > QTelekinesisPickRef() const;
};

class Actor {
public:
    BSSoundHandle PlayASound(const BGSSoundDescriptorForm& arSound, bool abOneShot);
};

class PlayerCharacter : public Actor {
};

class BGSDefaultObjectManager {
public:
    uint8_t pad00[0x20];
    BGSSoundDescriptorForm* pObjectArray[226];
};

template <class T>
class BSTSingletonImplicit {
public:
    static T& QInstance();
};

extern ViewCasterBase* DAT_1458e2b30;
extern PlayerCharacter* DAT_145aa4388;

class ActiveEffect {
public:
    virtual void v00();
    uint8_t pad08[0x90];
    void Dispel(bool abForceNow);
};

class TelekinesisEffect : public ActiveEffect {
public:
    uint8_t pad98[8];
    BSPointerHandle<TESObjectREFR, BSUntypedPointerHandle<21, 5> > hTargetRef; // 0xa0
    uint8_t padA4[5];
    bool bFirstUpdate; // 0xa9

protected:
    virtual void Start();
    bool CreateSpring();
};

void TelekinesisEffect::Start()
{
    this->hTargetRef = DAT_1458e2b30->QTelekinesisPickRef();
    if (this->CreateSpring()) {
        const BGSSoundDescriptorForm* psoundform = BSTSingletonImplicit<BGSDefaultObjectManager>::QInstance().pObjectArray[225];
        if (psoundform) {
            DAT_145aa4388->PlayASound(*psoundform, true);
        }
        this->bFirstUpdate = false;
        return;
    }
    this->Dispel(false);
}
}   // namespace f4m_140c8a400

// @f4 0x140c8a780
namespace f4m_140c8a780 {
extern unsigned char* DAT_1458cd0a0;
void FUN_14000eea0(void* apList, void* apObject, unsigned int auiValue);

bool FUN_140c8a780(unsigned int* apValue, void** appObject)
{
	if (*appObject)
		FUN_14000eea0(DAT_1458cd0a0 + 0x200, *appObject, *apValue);
	return false;
}
}   // namespace f4m_140c8a780

// @f4 0x140c8a7d0
namespace f4m_140c8a7d0 {
// An object with a lock-free state word: bits 28-30 hold its state.  src: reasoned name
struct ManagedObject {
    uint64_t unk00;
    uint32_t unk08;
    volatile uint32_t flags;
};

extern void* DAT_1458cd0a0;

void FUN_14000e040(void* list, ManagedObject* object);

// Hands the object to the global manager when it is in state 1 or 2; always returns true.
bool FUN_140c8a7d0(void* context, ManagedObject* const& object)
{
    char* manager = static_cast<char*>(DAT_1458cd0a0);
    ManagedObject* item = object;
    uint32_t state = item->flags & 0x70000000;
    if (state == 0x10000000 || state == 0x20000000) {
        FUN_14000e040(manager + 0x100, item);
        item->flags;  // the state word is read once more after the hand-over
    }
    return true;
}
}   // namespace f4m_140c8a7d0

// @f4 0x140c8a820
namespace f4m_140c8a820 {

class Actor;
class MagicItem;
class ActorValueInfo;
class EffectSetting;

extern unsigned char DAT_142d33ba8[];

class EffectItem {
public:
	char pad00[0x10];
	EffectSetting* pEffectSetting; // 0x10
};

class EffectSetting {
public:
	struct EffectSettingData {
		uint32_t iFlags;          // 0x00
		char pad04[0x64];
		ActorValueInfo* pPrimaryAV; // 0x68
	};

	char pad00[0x70];
	EffectSettingData data; // 0x70
};

class ActiveEffect {
public:
	ActiveEffect(Actor* apCaster, MagicItem* apSpell, EffectItem* apEffect);

	void* vtbl;
	char pad08[0x78];
	float fMagnitude; // 0x80
	char pad84[0x14];
};

class ValueModifierEffect : public ActiveEffect {
public:
	ActorValueInfo* pWhichActorValue; // 0x98
	float fLastAVDelta;               // 0xA0

	ValueModifierEffect(Actor* apCaster, MagicItem* apSpell, EffectItem* apEffect);
};

// src: PC_PDB_2019 0x140c8a820
ValueModifierEffect::ValueModifierEffect(Actor* apCaster, MagicItem* apSpell, EffectItem* apEffect) :
	ActiveEffect(apCaster, apSpell, apEffect)
{
	fLastAVDelta = 0.0f;
	vtbl = (void*)DAT_142d33ba8;
	EffectSetting* pEffectSetting = apEffect->pEffectSetting;
	pWhichActorValue = pEffectSetting->data.pPrimaryAV;
	EffectSetting* pEffectSetting2 = apEffect->pEffectSetting;
	uint32_t iFlags = pEffectSetting2->data.iFlags;
	if (((uint8_t)((iFlags >> 10)) & 1) == 0) {
		return;
	}
	fMagnitude = 1.0f;
}
}   // namespace f4m_140c8a820

// @f4 0x140c8a890
namespace f4m_140c8a890 {

class Actor;
class MagicItem;
class ActorValueInfo;
class EffectSetting;

extern unsigned char DAT_142d33ba8[];

class EffectItem {
public:
	char pad00[0x10];
	EffectSetting* pEffectSetting; // 0x10
};

class EffectSetting {
public:
	struct EffectSettingData {
		uint32_t iFlags; // 0x00
	};

	char pad00[0x70];
	EffectSettingData data; // 0x70
};

class ActiveEffect {
public:
	ActiveEffect(Actor* apCaster, MagicItem* apSpell, EffectItem* apEffect);

	void* vtbl;
	char pad08[0x78];
	float fMagnitude; // 0x80
	char pad84[0x14];
};

class ValueModifierEffect : public ActiveEffect {
public:
	ActorValueInfo* pWhichActorValue; // 0x98
	float fLastAVDelta;               // 0xA0

	ValueModifierEffect(Actor* apCaster, MagicItem* apSpell, EffectItem* apEffect, const ActorValueInfo& arActorValue);
};

// src: PC_PDB_2019 0x140c8a890
ValueModifierEffect::ValueModifierEffect(Actor* apCaster, MagicItem* apSpell, EffectItem* apEffect, const ActorValueInfo& arActorValue) :
	ActiveEffect(apCaster, apSpell, apEffect)
{
	fLastAVDelta = 0.0f;
	vtbl = (void*)DAT_142d33ba8;
	pWhichActorValue = const_cast<ActorValueInfo*>(&arActorValue);
	EffectSetting* pEffectSetting = apEffect->pEffectSetting;
	uint32_t iFlags = pEffectSetting->data.iFlags;
	if (((uint8_t)((iFlags >> 10)) & 1) == 0) {
		return;
	}
	fMagnitude = 1.0f;
}
}   // namespace f4m_140c8a890

// @f4 0x140c8a900
namespace f4m_140c8a900 {

class ActiveEffect {
public:
	virtual void Slot00();
	virtual void Slot01();
	virtual void Slot02();
	virtual void Slot03();
	virtual void Slot04();
	virtual void Slot05();
	virtual void Slot06();
	virtual void Slot07();
	virtual void Slot08();
	virtual void Slot09();
	virtual void Slot0A();
	virtual void Slot0B();
	virtual void Slot0C();
	virtual void Slot0D();
	virtual void Slot0E();
	virtual void Slot0F();
	virtual void Slot10();
	virtual void Slot11();
	virtual void Slot12();
	virtual void Slot13();
	virtual void Slot14();
	virtual void ClearTargetImpl();    // 0xA8 (slot 21)
	virtual void Slot16();
	virtual void Unk17();               // 0xB8 (slot 23)
	virtual void Slot18();
	virtual void Slot19();
	virtual void Slot1A();
	virtual void Slot1B();
	virtual void Slot1C();
	virtual void Slot1D();
	virtual void Slot1E();
	virtual bool Unk1F();               // 0xF8 (slot 31)

	bool IsFlag16() const { return (uiFlags >> 16) & 1; }
	bool IsFlag17() const { return (uiFlags >> 17) & 1; }

	char pad08[0x84 - 0x8];
	uint32_t uiFlags; // 0x84
};

class ValueModifierEffect : public ActiveEffect {
public:
	virtual void ClearTargetImpl();
};

// src: PC_PDB_2019 0x140c8a900
void ValueModifierEffect::ClearTargetImpl()
{
	if (Unk1F() && IsFlag16() && !IsFlag17()) {
		Unk17();
		uiFlags |= 0x20000;
	}
	ActiveEffect::ClearTargetImpl();
}
}   // namespace f4m_140c8a900

// @f4 0x140c8aa70
namespace f4m_140c8aa70 {
class Actor;
class MagicTarget {
public:
    Actor* GetTargetAsActor();
};

class Actor {
public:
    virtual void unknown000();
    virtual void unknown008();
    virtual void unknown010();
    virtual void unknown018();
    virtual void unknown020();
    virtual void unknown028();
    virtual void unknown030();
    virtual void unknown038();
    virtual void unknown040();
    virtual void unknown048();
    virtual void unknown050();
    virtual void unknown058();
    virtual void unknown060();
    virtual void unknown068();
    virtual void unknown070();
    virtual void unknown078();
    virtual void unknown080();
    virtual void unknown088();
    virtual void unknown090();
    virtual void unknown098();
    virtual void unknown0a0();
    virtual void unknown0a8();
    virtual void unknown0b0();
    virtual void unknown0b8();
    virtual void unknown0c0();
    virtual void unknown0c8();
    virtual void unknown0d0();
    virtual void unknown0d8();
    virtual void unknown0e0();
    virtual void unknown0e8();
    virtual void unknown0f0();
    virtual void unknown0f8();
    virtual void unknown100();
    virtual void unknown108();
    virtual void unknown110();
    virtual void unknown118();
    virtual void unknown120();
    virtual void unknown128();
    virtual void unknown130();
    virtual void unknown138();
    virtual void unknown140();
    virtual void unknown148();
    virtual void unknown150();
    virtual void unknown158();
    virtual void unknown160();
    virtual void unknown168();
    virtual void unknown170();
    virtual void unknown178();
    virtual void unknown180();
    virtual void unknown188();
    virtual void unknown190();
    virtual void unknown198();
    virtual void unknown1a0();
    virtual void unknown1a8();
    virtual void unknown1b0();
    virtual void unknown1b8();
    virtual void unknown1c0();
    virtual void unknown1c8();
    virtual void unknown1d0();
    virtual void unknown1d8();
    virtual void unknown1e0();
    virtual void unknown1e8();
    virtual void unknown1f0();
    virtual void unknown1f8();
    virtual void unknown200();
    virtual void unknown208();
    virtual void unknown210();
    virtual void unknown218();
    virtual void unknown220();
    virtual void unknown228();
    virtual void unknown230();
    virtual void unknown238();
    virtual void unknown240();
    virtual void unknown248();
    virtual void unknown250();
    virtual void unknown258();
    virtual void unknown260();
    virtual void unknown268();
    virtual void unknown270();
    virtual void unknown278();
    virtual void unknown280();
    virtual void unknown288();
    virtual void unknown290();
    virtual void unknown298();
    virtual void unknown2a0();
    virtual void unknown2a8();
    virtual void unknown2b0();
    virtual void unknown2b8();
    virtual void unknown2c0();
    virtual void unknown2c8();
    virtual void unknown2d0();
    virtual void unknown2d8();
    virtual void unknown2e0();
    virtual void unknown2e8();
    virtual void unknown2f0();
    virtual void unknown2f8();
    virtual void unknown300();
    virtual void unknown308();
    virtual void unknown310();
    virtual void unknown318();
    virtual void unknown320();
    virtual void unknown328();
    virtual void unknown330();
    virtual void unknown338();
    virtual void unknown340();
    virtual void unknown348();
    virtual void unknown350();
    virtual void unknown358();
    virtual void unknown360();
    virtual void unknown368();
    virtual void unknown370();
    virtual void unknown378();
    virtual void unknown380();
    virtual void unknown388();
    virtual void unknown390();
    virtual void unknown398();
    virtual void unknown3a0();
    virtual void unknown3a8();
    virtual void unknown3b0();
    virtual void unknown3b8();
    virtual void unknown3c0();
    virtual void unknown3c8();
    virtual void unknown3d0();
    virtual void unknown3d8();
    virtual void unknown3e0();
    virtual void unknown3e8();
    virtual void unknown3f0();
    virtual void unknown3f8();
    virtual void unknown400();
    virtual void unknown408();
    virtual void unknown410();
    virtual void unknown418();
    virtual void unknown420();
    virtual void unknown428();
    virtual void unknown430();
    virtual void unknown438();
    virtual void unknown440();
    virtual void unknown448();
    virtual void unknown450();
    virtual void unknown458();
    virtual void unknown460();
    virtual void unknown468();
    virtual void unknown470();
    virtual void unknown478();
    virtual void unknown480();
    virtual void unknown488();
    virtual void unknown490();
    virtual void unknown498();
    virtual void unknown4a0();
    virtual void unknown4a8();
    virtual void unknown4b0();
    virtual void unknown4b8();
    virtual void unknown4c0();
    virtual void unknown4c8();
    virtual void unknown4d0();
    virtual void unknown4d8();
    virtual void unknown4e0();
    virtual void unknown4e8();
    virtual void unknown4f0();
    virtual void unknown4f8();
    virtual void unknown500();
    virtual void unknown508();
    virtual void unknown510();
    virtual void unknown518();
    virtual void unknown520();
    virtual void unknown528();
    virtual void unknown530();
    virtual void unknown538();
    virtual void unknown540();
    virtual void unknown548();
    virtual void unknown550();
    virtual void unknown558();
    virtual void unknown560();
    virtual void unknown568();
    virtual void unknown570();
    virtual void unknown578();
    virtual void unknown580();
    virtual void unknown588();
    virtual void unknown590();
    virtual void unknown598();
    virtual void unknown5a0();
    virtual void unknown5a8();
    virtual void unknown5b0();
    virtual void unknown5b8();
    virtual void unknown5c0();
    virtual void unknown5c8();
    virtual void unknown5d0();
    virtual void unknown5d8();
    virtual void unknown5e0();
    virtual void unknown5e8();
    virtual void unknown5f0();
    virtual void unknown5f8();
    virtual bool unknown600(bool value);
};

struct ActiveEffectFactory {
    struct CheckTargetArgs {
        MagicTarget* pTarget; // 0x00
    };
};

class ValueModifierEffect {
public:
    static bool CheckTarget(ActiveEffectFactory::CheckTargetArgs& arArgs);
};

// src: PC_PDB_2019 0x140c8aa70
bool ValueModifierEffect::CheckTarget(ActiveEffectFactory::CheckTargetArgs& arArgs)
{
    MagicTarget* pTarget = arArgs.pTarget;
    if (pTarget != 0)
    {
        Actor* ptargetActor = pTarget->GetTargetAsActor();
        if (ptargetActor != 0 && !ptargetActor->unknown600(true))
            return true;
    }
    return false;
}
}   // namespace f4m_140c8aa70

// @f4 0x140c8aab0
namespace f4m_140c8aab0 {
class ActorValueInfo;

// src: reasoned (field offset only)
class ActorValue {
public:
    char pad[0xd8];
    ActorValueInfo* Health;
};

// src: PC_PDB_2019 0x140c8aab0
template <class T>
class BSTSingletonImplicit {
public:
    static T& QInstance();
};

// src: PC_PDB_2019 0x140c8aab0
class ActiveEffect {
public:
    virtual void VSlot00();
    virtual void VSlot01();
    virtual void VSlot02();
    virtual void VSlot03();
    virtual void VSlot04();
    virtual void VSlot05();
    virtual void VSlot06();
    virtual void VSlot07();
    virtual void VSlot08();
    virtual void VSlot09();
    virtual void VSlot10();
    virtual void VSlot11();
    virtual void VSlot12();
    virtual void VSlot13();
    virtual void VSlot14();
    virtual void VSlot15();
    virtual void VSlot16();
    virtual void VSlot17();
    virtual void VSlot18();
    virtual void VSlot19();
    virtual void VSlot20();
    virtual void VSlot21();
    virtual void VSlot22();
    virtual void VSlot23();
    virtual void VSlot24();
    virtual void VSlot25();
    virtual void VSlot26();
    virtual void VSlot27();
    virtual void VSlot28();
    virtual bool FUN_vslot29();  // src: reasoned

    float GetMagnitude() const;

    char pad[0x90];
};

// src: PC_PDB_2019 0x140c8aab0
class ValueModifierEffect : public ActiveEffect {
public:
    virtual bool IsCausingHealthDamage();

    const ActorValueInfo* pWhichActorValue;
};

bool ValueModifierEffect::IsCausingHealthDamage()
{
    if (!(GetMagnitude() >= 0.0f)) {
        const ActorValueInfo* health = BSTSingletonImplicit<ActorValue>::QInstance().Health;
        if (health == pWhichActorValue && FUN_vslot29())
            return true;
    }
    return false;
}
}   // namespace f4m_140c8aab0

// @f4 0x140c8ab10
namespace f4m_140c8ab10 {

template <class T>
class BSTSingletonImplicit {
public:
	static T& QInstance();
};

class ActorValueInfo;

class ActorValue {
public:
	char pad000[0x1D0];
	ActorValueInfo* pRADS; // 0x1D0
};

class ActiveEffect {
public:
	virtual void Unk_00();
	virtual void Unk_01();
	virtual void Unk_02();
	virtual void Unk_03();
	virtual void Unk_04();
	virtual void Unk_05();
	virtual void Unk_06();
	virtual void Unk_07();
	virtual void Unk_08();
	virtual bool IsCausingRadDamage();
	virtual void Unk_10();
	virtual void Unk_11();
	virtual void Unk_12();
	virtual void Unk_13();
	virtual void Unk_14();
	virtual void Unk_15();
	virtual void Unk_16();
	virtual void Unk_17();
	virtual void Unk_18();
	virtual void Unk_19();
	virtual void Unk_20();
	virtual void Unk_21();
	virtual void Unk_22();
	virtual void Unk_23();
	virtual void Unk_24();
	virtual void Unk_25();
	virtual void Unk_26();
	virtual void Unk_27();
	virtual void Unk_28();
	virtual bool ShouldModifyOnUpdate() const;

	float GetMagnitude() const;

	char pad008[0x90];
	ActorValueInfo* pWhichActorValue; // 0x98
};

class ValueModifierEffect : public ActiveEffect {
public:
	virtual bool IsCausingRadDamage();
};

// src: PC_PDB_2019 0x140c8ab10
bool ValueModifierEffect::IsCausingRadDamage()
{
	if (GetMagnitude() > 0.0f) {
		ActorValueInfo* value = BSTSingletonImplicit<ActorValue>::QInstance().pRADS;
		if (value == pWhichActorValue) {
			if (ShouldModifyOnUpdate()) {
				return true;
			}
		}
	}

	return false;
}
}   // namespace f4m_140c8ab10

// @f4 0x140c8ab70
namespace f4m_140c8ab70 {

class ActorValueInfo;
class MagicTarget;

class EffectSetting {
public:
	bool ShouldNegateMagnitude(const ActorValueInfo& arActorValue) const;
};

class ActiveEffect {
public:
	EffectSetting* QEffectSetting() const;
	float GetMagnitude() const;
	virtual void OnAdd(MagicTarget* apOriginalTarget);

	char pad08[0x78];
	float fMagnitude; // 0x80
	char pad84[0x14];
};

class ValueModifierEffect : public ActiveEffect {
public:
	virtual void OnAdd(MagicTarget* apOriginalTarget);

	const ActorValueInfo* pWhichActorValue; // 0x98
};

// src: PC_PDB_2019 0x140c8ab70
void ValueModifierEffect::OnAdd(MagicTarget* apOriginalTarget)
{
	const ActorValueInfo* v0 = pWhichActorValue;
	EffectSetting* r0 = QEffectSetting();
	unsigned char r1 = r0->ShouldNegateMagnitude(*v0);
	if ((unsigned char)r1) {
		float r2 = GetMagnitude();
		fMagnitude = -r2;
	}
	ActiveEffect::OnAdd(apOriginalTarget);
}
}   // namespace f4m_140c8ab70

// @f4 0x140c8abe0
namespace f4m_140c8abe0 {

class MagicItem;

// src: reasoned (vtable slots 103 and 105 of the spell)
struct MagicItemVtbl {
	void* slots0[103];
	int (*GetSpellType)(const MagicItem*);  // slot 103
	void* slot104;
	int (*GetCastingType)(const MagicItem*); // slot 105
};

class MagicItem {
public:
	MagicItemVtbl* vtbl;
};

class ValueModifierEffect {
public:
	uint8_t pad00[0x48];
	MagicItem* pSpell;  // 0x48
	uint8_t pad50[0x34];
	uint32_t uiFlags;   // 0x84

	bool GetFlag8() const { return (uiFlags >> 8) & 1; }
	bool IsZeroDurationException() const;
};

// src: PC_PDB_2019 0x140c8abe0
bool ValueModifierEffect::IsZeroDurationException() const
{
	bool result = false;
	if (GetFlag8()) {
		result = true;
	} else if (pSpell->vtbl->GetCastingType(pSpell) == 2) {
		result = true;
	} else {
		switch (pSpell->vtbl->GetSpellType(pSpell)) {
		case 1:
		case 4:
			result = true;
			break;
		}
	}
	return result;
}
}   // namespace f4m_140c8abe0

// @f4 0x140c8ac40
namespace f4m_140c8ac40 {
class ValueModifierEffect {
public:
    virtual bool GetAllowMultipleCastingSourceStacking() const;
};

// src: PC_PDB_2019 0x140c8ac40
bool ValueModifierEffect::GetAllowMultipleCastingSourceStacking() const
{
    return true;
}
}   // namespace f4m_140c8ac40

// @f4 0x140c8ac50
namespace f4m_140c8ac50 {

class Actor;
class MagicTarget;

Actor* GetTargetAsActor(MagicTarget* target); // 0x140c6cc60

class ValueModifierEffect
{
public:
    char         pad00[0x58]; // 00
    MagicTarget* pTarget;     // 58

protected:
    // src: PC_PDB_2019 0x140c8ac50
    Actor* GetTarget();
};

Actor* ValueModifierEffect::GetTarget()
{
    return pTarget ? GetTargetAsActor(pTarget) : 0;
}
}   // namespace f4m_140c8ac50

// @f4 0x140c8acd0
namespace f4m_140c8acd0 {
class ActorValueInfo
{
public:
    unsigned int GetFlags() const { return *reinterpret_cast<const unsigned int*>(reinterpret_cast<const char*>(this) + 0x170); }
};

class ActorValueOwner
{
public:
    virtual void VirtualSlot00();
    virtual float GetActorValue(ActorValueInfo* actorValue);
};

class Actor
{
public:
    ActorValueOwner* GetActorValueOwner() { return reinterpret_cast<ActorValueOwner*>(reinterpret_cast<char*>(this) + 0x58); }
};

class MagicTarget;

Actor* FUN_140c6cc60(MagicTarget* target);
void FUN_140c6d380(MagicTarget* target, ActorValueInfo* actorValue);
struct ActorValueList
{
    ActorValueInfo* GetHealth() const { return *reinterpret_cast<ActorValueInfo* const*>(reinterpret_cast<const char*>(this) + 0xd8); }
};
ActorValueList* FUN_14006b1f0();

// Only the slot this function calls is named; the earlier slots keep the layout.
class AccumulatingValueModifierEffect
{
public:
    virtual void VirtualSlot00();
    virtual void VirtualSlot01();
    virtual void VirtualSlot02();
    virtual void VirtualSlot03();
    virtual void VirtualSlot04();
    virtual void VirtualSlot05();
    virtual void VirtualSlot06();
    virtual void VirtualSlot07();
    virtual void VirtualSlot08();
    virtual void VirtualSlot09();
    virtual void VirtualSlot10();
    virtual void VirtualSlot11();
    virtual void VirtualSlot12();
    virtual void VirtualSlot13();
    virtual void VirtualSlot14();
    virtual void VirtualSlot15();
    virtual void VirtualSlot16();
    virtual void VirtualSlot17();
    virtual void VirtualSlot18();
    virtual void VirtualSlot19();
    virtual void VirtualSlot20();
    virtual void VirtualSlot21();
    virtual void VirtualSlot22();
    virtual void VirtualSlot23();
    virtual void VirtualSlot24();
    virtual void VirtualSlot25();
    virtual void VirtualSlot26();
    virtual void VirtualSlot27();
    virtual void VirtualSlot28();
    virtual void VirtualSlot29();
    virtual void VirtualSlot30();
    virtual void VirtualSlot31();
    virtual void VirtualSlot32();
    virtual void ModifyActorValue(Actor* actor, float value, ActorValueInfo* actorValue);

    float FUN_140c4eb90();
    void ApplyAccumulatedValue();
    bool IsAccumulationDisabled() const { return (flags >> 7) & 1; }

    void* unk08[10];
    MagicTarget* target;            // 58
    void* unk60[4];
    float accumulatedValue;         // 80
    unsigned int flags;             // 84
    void* unk88[2];
    ActorValueInfo* actorValue;     // 98
};

// src: reasoned name (vtable slot 28 of AccumulatingValueModifierEffect, RTTI): clamps the magnitude so the
// actor value does not drop below zero, stores it, then applies it to the target actor.
void AccumulatingValueModifierEffect::ApplyAccumulatedValue()
{
    float magnitude = FUN_140c4eb90();
    if (!IsAccumulationDisabled() && target) {
        Actor* actor = FUN_140c6cc60(target);
        if (actor && !(actorValue->GetFlags() & ~2u) &&
            actorValue != FUN_14006b1f0()->GetHealth()) {
            if (!(magnitude > 0.0f)) {
                float result = actor->GetActorValueOwner()->GetActorValue(actorValue) + magnitude;
                if (!(result >= 0.0f)) {
                    magnitude -= result;
                }
            }
        }
    }
    accumulatedValue = magnitude;
    Actor* actor = target ? FUN_140c6cc60(target) : 0;
    ModifyActorValue(actor, FUN_140c4eb90(), 0);
    if (target) {
        FUN_140c6d380(target, actorValue);
    }
}
}   // namespace f4m_140c8acd0

// @f4 0x140c8ade0
namespace f4m_140c8ade0 {

class ValueModifierEffect
{
public:
    virtual ~ValueModifierEffect();
    virtual void unk08();
    virtual void unk10();
    virtual void unk18();
    virtual void unk20();
    virtual void unk28();
    virtual void unk30();
    virtual void unk38();
    virtual void unk40();
    virtual void unk48();
    virtual void unk50();
    virtual void unk58();
    virtual void unk60();
    virtual void unk68();
    virtual void unk70();
    virtual void unk78();
    virtual void unk80();
    virtual void unk88();
    virtual void unk90();
    virtual void unk98();
    virtual void unkA0();
    virtual void unkA8();
protected:
    // src: PC_PDB_2019 0x140c8ade0
    virtual void Start();
public:
    virtual void unkB8();
    virtual void unkC0();
    virtual void unkC8();
    virtual void unkD0();
    virtual bool ShouldModifyOnStart(); // 0xD8
    virtual void ModifyOnStart();       // 0xE0
};

void ValueModifierEffect::Start()
{
    if (ShouldModifyOnStart())
        ModifyOnStart();
}
}   // namespace f4m_140c8ade0

// @f4 0x140c8ae70
namespace f4m_140c8ae70 {

class Actor;
class ActorValueInfo;

class MagicTarget {
public:
	Actor* GetTargetAsActor();
};

class ValueModifierEffect {
public:
	float GetMagnitude() const;

protected:
	virtual void ModifyOnUpdate(float afSecondsElapsed);

public:
	char pad08[0x50];
	MagicTarget* pTarget; // 0x58
};

// src: PC_PDB_2019 0x140c8ae70
void ValueModifierEffect::ModifyOnUpdate(float afSecondsElapsed)
{
	Actor* targetActor;
	if (pTarget != nullptr) {
		targetActor = pTarget->GetTargetAsActor();
	} else {
		targetActor = nullptr;
	}
	void** vtbl = *reinterpret_cast<void***>(this);
	float v = GetMagnitude() * afSecondsElapsed;
	void (*fn)(void*, void*, float, int) = reinterpret_cast<void (*)(void*, void*, float, int)>(vtbl[0x108 / 8]);
	fn(this, targetActor, v, 0);
}
}   // namespace f4m_140c8ae70

// @f4 0x140c8aee0
namespace f4m_140c8aee0 {

// Updates the effect: when it modifies on update, it does so for the elapsed seconds; then the effect's skill
// use is counted for them.
// Written after the matched Skyrim SE source of the same virtual (skyrim_decomp, CC0).

class ActiveEffect {
public:
	virtual ~ActiveEffect();
	virtual void unknown008();
	virtual void unknown010();
	virtual void unknown018();
	virtual void unknown020();
	virtual void Update(float afSecondsElapsed);  // 0x28
	virtual void unknown030();
	virtual void unknown038();
	virtual void unknown040();
	virtual void unknown048();
	virtual void unknown050();
	virtual void unknown058();
	virtual void unknown060();
	virtual void unknown068();
	virtual void unknown070();
	virtual void unknown078();
	virtual void unknown080();
	virtual void unknown088();
	virtual void unknown090();
	virtual void unknown098();
	virtual void unknown0A0();
	virtual void unknown0A8();
	virtual void unknown0B0();
	virtual void unknown0B8();
	virtual void unknown0C0();
	virtual void unknown0C8();
	virtual void unknown0D0();
	virtual void unknown0D8();
	virtual void unknown0E0();
	virtual bool ShouldModifyOnUpdate();                 // 0xE8
	virtual void ModifyOnUpdate(float afSecondsElapsed); // 0xF0

	void DoStandardCustomSkillUsage(float afSecondsElapsed);
};

class ValueModifierEffect : public ActiveEffect {
protected:
	virtual void Update(float afSecondsElapsed);
};

// src: PC_PDB_2019 0x140c8aee0
void ValueModifierEffect::Update(float afSecondsElapsed)
{
	if (ShouldModifyOnUpdate())
		ModifyOnUpdate(afSecondsElapsed);
	DoStandardCustomSkillUsage(afSecondsElapsed);
}
}   // namespace f4m_140c8aee0

// @f4 0x140c8af30
namespace f4m_140c8af30 {

class EffectSetting;

struct EffectSettingData
{
    bool IsFlagSet(unsigned int bit) const { return ((flags >> bit) & 1) != 0; }

    unsigned int flags; // 00
};

class EffectSettingFull
{
public:
    unsigned char   pad00[0x70]; // 00
    EffectSettingData data;      // 70
};

class ActiveEffect
{
public:
    virtual ~ActiveEffect();
    EffectSetting* QEffectSetting() const; // 0x140c4eb80
};

class ValueModifierEffect : public ActiveEffect
{
protected:
    // src: PC_PDB_2019 0x140c8af30
    virtual bool ShouldModifyOnFinish() const;
};

bool ValueModifierEffect::ShouldModifyOnFinish() const
{
    return ((EffectSettingFull*)QEffectSetting())->data.IsFlagSet(1);
}
}   // namespace f4m_140c8af30
