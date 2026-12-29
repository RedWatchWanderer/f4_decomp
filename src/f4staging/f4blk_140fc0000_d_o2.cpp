// src/f4staging/f4blk_140fc0000_d_o2.cpp: Fallout 4 staging unit (functions of one address window and flag set, until the unit map moves them
// into their original files: standards Q8).
#include "f4_common.h"
#include "TESForm.h"

// @f4 0x140fcd330
namespace f4m_140fcd330 {
class Projectile
{
public:
	virtual void V0();
	virtual void V1();
	virtual void V2();
	virtual void V3();
	virtual void V4();
	virtual void V5();
	virtual void V6();
	virtual void V7();
	virtual void V8();
	virtual void V9();
	virtual void V10();
	virtual void V11();
	virtual void V12();
	virtual void V13();
	virtual void V14();
	virtual void V15();
	virtual void V16();
	virtual void V17();
	virtual void V18();
	virtual void V19();
	virtual void V20();
	virtual void V21();
	virtual void V22();
	virtual void V23();
	virtual void V24();
	virtual void V25();
	virtual void V26();
	virtual void V27();
	virtual void V28();
	virtual void V29();
	virtual void V30();
	virtual void V31();
	virtual void V32();
	virtual void V33();
	virtual void V34();
	virtual void V35();
	virtual void V36();
	virtual void V37();
	virtual void V38();
	virtual void V39();
	virtual void V40();
	virtual void V41();
	virtual void V42();
	virtual void V43();
	virtual void V44();
	virtual void V45();
	virtual void V46();
	virtual void V47();
	virtual void V48();
	virtual void V49();
	virtual void V50();
	virtual void V51();
	virtual void V52();
	virtual void V53();
	virtual void V54();
	virtual void V55();
	virtual void V56();
	virtual void V57();
	virtual void V58();
	virtual void V59();
	virtual void V60();
	virtual void V61();
	virtual void V62();
	virtual void V63();
	virtual void V64();
	virtual void V65();
	virtual void V66();
	virtual void V67();
	virtual void V68();
	virtual void V69();
	virtual void V70();
	virtual void V71();
	virtual void V72();
	virtual void V73();
	virtual void V74();
	virtual void V75();
	virtual void V76();
	virtual void V77();
	virtual void V78();
	virtual void V79();
	virtual void V80();
	virtual void V81();
	virtual void V82();
	virtual void V83();
	virtual void V84();
	virtual void V85();
	virtual void V86();
	virtual void V87();
	virtual void V88();
	virtual void V89();
	virtual void V90();
	virtual void V91();
	virtual void V92();
	virtual void V93();
	virtual void V94();
	virtual void V95();
	virtual void V96();
	virtual void V97();
	virtual void V98();
	virtual void V99();
	virtual void V100();
	virtual void V101();
	virtual void V102();
	virtual void V103();
	virtual void V104();
	virtual void V105();
	virtual void V106();
	virtual void V107();
	virtual void V108();
	virtual void V109();
	virtual void V110();
	virtual void V111();
	virtual void V112();
	virtual void V113();
	virtual void V114();
	virtual void V115();
	virtual void V116();
	virtual void V117();
	virtual void V118();
	virtual void V119();
	virtual void V120();
	virtual void V121();
	virtual void V122();
	virtual void V123();
	virtual void V124();
	virtual void V125();
	virtual void V126();
	virtual void V127();
	virtual void V128();
	virtual void V129();
	virtual void V130();
	virtual void V131();
	virtual void V132();
	virtual void V133();
	virtual void V134();
	virtual void V135();
	virtual void V136();
	virtual void V137();
	virtual void V138();
	virtual void V139();
	virtual void V140();
	virtual void V141();
	virtual void V142();
	virtual void V143();
	virtual void V144();
	virtual void V145();
	virtual void V146();
	virtual void V147();
	virtual void V148();
	virtual void V149();
	virtual void V150();
	virtual void V151();
	virtual void V152();
	virtual void V153();
	virtual void V154();
	virtual void V155();
	virtual void V156();
	virtual void V157();
	virtual void V158();
	virtual void V159();
	virtual void V160();
	virtual void V161();
	virtual void V162();
	virtual void V163();
	virtual void V164();
	virtual void V165();
	virtual void V166();
	virtual void V167();
	virtual void V168();
	virtual void V169();
	virtual void V170();
	virtual void V171();
	virtual void V172();
	virtual void V173();
	virtual void V174();
	virtual void V175();
	virtual void V176();
	virtual void V177();
	virtual void V178();
	virtual void V179();
	virtual void V180();
	virtual void V181();
	virtual void V182();
	virtual void V183();
	virtual void V184();
	virtual void V185();
	virtual void V186();
	virtual void V187();
	virtual void V188();
	virtual void V189();
	virtual void V190();
	virtual void V191();
	virtual void V192();
	virtual void V193();
	virtual void V194();
	virtual void V195();
	virtual void V196();
	virtual void V197();
	virtual void V198();
	virtual void V199();
	virtual void V200();
	virtual void V201();
	virtual void V202();
	virtual void V203();
	virtual void V204();
	virtual void V205();
	virtual void V206();
	virtual void V207();
	virtual void V208();
	virtual void V209();
	virtual void V210();
	virtual void V211();
	virtual void V212();
	virtual void V213();
	virtual void V214();
	virtual void V215();
	virtual void V216();
	virtual void V217();
	virtual void V218();
	virtual void V219();

	void UpdateInstant();

	uint8_t pad08[0x258];
	unsigned __int64 uiFlags;
};

// src: PC_PDB_2019 0x140fcd330
void Projectile::UpdateInstant()
{
	if (uiFlags & 1)
		V219();
}
}   // namespace f4m_140fcd330

// @f4 0x140fcd4a0
namespace f4m_140fcd4a0 {
class NiCamera;

// Gamebryo's update parameters.  src: PC_PDB_2019 (class key); field names from the modding community
class NiUpdateData {
public:
    NiUpdateData(float afTime, unsigned int auiFlags) : fTime(afTime), pCamera(0), uiFlags(auiFlags), uiRenderObjects(0), uiFadeNodeDepth(0) {}

    float fTime;                          // 0x00
    NiCamera* pCamera;                    // 0x08
    unsigned int uiFlags;                 // 0x10
    unsigned int uiRenderObjects;         // 0x14
    unsigned int uiFadeNodeDepth;         // 0x18
};

// src: PC_PDB_2019 (class key); only what this function needs
class NiAVObject {
public:
    void Update(NiUpdateData& arData);                                                    // 0x141ba3be0
    void UpdateSelected(NiUpdateData& arData);                                            // 0x141ba3c40
};

NiCamera* FUN_140d3c6b0();                                                                // Main::MenuRootCamera

namespace CELLJobs {
    // src: PC_PDB_2019 (class key); only what this function needs
    struct AnimatedRefJobData {
        char acUnknown[0x10];
        unsigned int uiUpdateFlags;       // 0x10
        bool bSelectedOnly;               // 0x14 (reasoned)
    };
}

extern float DAT_1458d08b4;       // the current update time

// src: RTTI; the slots after TESForm's are placeholders up to Get3D (slot 140, +0x460)
class Projectile : public TESForm {
public:
    virtual void unresolved_vfunc_74();
    virtual void unresolved_vfunc_75();
    virtual void unresolved_vfunc_76();
    virtual void unresolved_vfunc_77();
    virtual void unresolved_vfunc_78();
    virtual void unresolved_vfunc_79();
    virtual void unresolved_vfunc_80();
    virtual void unresolved_vfunc_81();
    virtual void unresolved_vfunc_82();
    virtual void unresolved_vfunc_83();
    virtual void unresolved_vfunc_84();
    virtual void unresolved_vfunc_85();
    virtual void unresolved_vfunc_86();
    virtual void unresolved_vfunc_87();
    virtual void unresolved_vfunc_88();
    virtual void unresolved_vfunc_89();
    virtual void unresolved_vfunc_90();
    virtual void unresolved_vfunc_91();
    virtual void unresolved_vfunc_92();
    virtual void unresolved_vfunc_93();
    virtual void unresolved_vfunc_94();
    virtual void unresolved_vfunc_95();
    virtual void unresolved_vfunc_96();
    virtual void unresolved_vfunc_97();
    virtual void unresolved_vfunc_98();
    virtual void unresolved_vfunc_99();
    virtual void unresolved_vfunc_100();
    virtual void unresolved_vfunc_101();
    virtual void unresolved_vfunc_102();
    virtual void unresolved_vfunc_103();
    virtual void unresolved_vfunc_104();
    virtual void unresolved_vfunc_105();
    virtual void unresolved_vfunc_106();
    virtual void unresolved_vfunc_107();
    virtual void unresolved_vfunc_108();
    virtual void unresolved_vfunc_109();
    virtual void unresolved_vfunc_110();
    virtual void unresolved_vfunc_111();
    virtual void unresolved_vfunc_112();
    virtual void unresolved_vfunc_113();
    virtual void unresolved_vfunc_114();
    virtual void unresolved_vfunc_115();
    virtual void unresolved_vfunc_116();
    virtual void unresolved_vfunc_117();
    virtual void unresolved_vfunc_118();
    virtual void unresolved_vfunc_119();
    virtual void unresolved_vfunc_120();
    virtual void unresolved_vfunc_121();
    virtual void unresolved_vfunc_122();
    virtual void unresolved_vfunc_123();
    virtual void unresolved_vfunc_124();
    virtual void unresolved_vfunc_125();
    virtual void unresolved_vfunc_126();
    virtual void unresolved_vfunc_127();
    virtual void unresolved_vfunc_128();
    virtual void unresolved_vfunc_129();
    virtual void unresolved_vfunc_130();
    virtual void unresolved_vfunc_131();
    virtual void unresolved_vfunc_132();
    virtual void unresolved_vfunc_133();
    virtual void unresolved_vfunc_134();
    virtual void unresolved_vfunc_135();
    virtual void unresolved_vfunc_136();
    virtual void unresolved_vfunc_137();
    virtual void unresolved_vfunc_138();
    virtual void unresolved_vfunc_139();
    virtual NiAVObject* Get3D() const;
    virtual void Update3D(CELLJobs::AnimatedRefJobData& arData);
};

// src: PC_PDB_2019 0x140fcd4a0
void Projectile::Update3D(CELLJobs::AnimatedRefJobData& arData)
{
    NiAVObject* p3D = Get3D();
    if (p3D) {
        if (arData.bSelectedOnly) {
            NiUpdateData updatedata(DAT_1458d08b4, 0x203);
            p3D->UpdateSelected(updatedata);
            arData.uiUpdateFlags = updatedata.uiFlags & 0x30000;
        } else {
            NiUpdateData updatedata(DAT_1458d08b4, 0x201);
            updatedata.pCamera = FUN_140d3c6b0();
            p3D->Update(updatedata);
        }
    }
}
}   // namespace f4m_140fcd4a0

// @f4 0x140fcd540
namespace f4m_140fcd540 {
class Projectile
{
public:
	void Reset();

	uint8_t pad00[0x230];
	float fExplosionTimer;
	uint8_t pad234[0x2c];
	unsigned __int64 uiFlags;
};

// Clears the flag bits and resets the explosion timer.
// src: PC_PDB_2019 0x140fcd540
void Projectile::Reset()
{
	uiFlags &= 0xfffffffffdfffdffULL;
	fExplosionTimer = 3.402823466e+38f;
}
}   // namespace f4m_140fcd540

// @f4 0x140fcd560
namespace f4m_140fcd560 {
class Projectile
{
public:
	virtual bool IsMine() const;
};

// src: PC_PDB_2019 0x140fcd560
bool Projectile::IsMine() const
{
	return false;
}
}   // namespace f4m_140fcd560

// @f4 0x140fcd570
namespace f4m_140fcd570 {
class TESFile;

class TESObjectREFR
{
public:
	virtual bool Load(TESFile* apFile);
};

class Projectile : public TESObjectREFR
{
public:
	virtual bool Load(TESFile* apFile);
};

// src: PC_PDB_2019 0x140fcd570
bool Projectile::Load(TESFile* apFile)
{
	return TESObjectREFR::Load(apFile);
}
}   // namespace f4m_140fcd570

// @f4 0x140fcdf10
namespace f4m_140fcdf10 {
class BGSLoadFormBuffer;
class EffectSetting;

class MagicItem
{
public:
    EffectSetting* GetAVEffect();
};

struct LOADED_REF_DATA
{
    char pad00[0x20];
    unsigned short iFlags;  // 0x20
};

class TESObjectREFR
{
public:
    virtual void InitLoadGame(BGSLoadFormBuffer* apLoadGameBuffer);

    char pad08[0xf0 - 0x08];
    LOADED_REF_DATA* pLoadedData;  // 0xf0
};

class Projectile : public TESObjectREFR
{
public:
    char padf8[0x1c8 - 0xf8];
    MagicItem* pSpell;           // 0x1c8
    char pad1d0[0x8];
    EffectSetting* pAVEffect;    // 0x1d8

    virtual void InitLoadGame(BGSLoadFormBuffer* apLoadGameBuffer);
};

// src: PC_PDB_2019 0x140fcdf10
void Projectile::InitLoadGame(BGSLoadFormBuffer* apLoadGameBuffer)
{
    LOADED_REF_DATA* pLoaded = pLoadedData;
    if (pLoaded)
    {
        pLoaded->iFlags = pLoaded->iFlags & 0xfffe;
    }
    TESObjectREFR::InitLoadGame(apLoadGameBuffer);
    MagicItem* spell = pSpell;
    if (spell)
    {
        pAVEffect = spell->GetAVEffect();
        return;
    }
    pAVEffect = 0;
}
}   // namespace f4m_140fcdf10

// @f4 0x140fcdf70
namespace f4m_140fcdf70 {
class BGSLoadFormBuffer;
class NiAVObject;
class Projectile;

class TESObjectREFR
{
public:
    virtual void v00();
    virtual void v01();
    virtual void v02();
    virtual void v03();
    virtual void v04();
    virtual void v05();
    virtual void v06();
    virtual void v07();
    virtual void v08();
    virtual void v09();
    virtual void v10();
    virtual void v11();
    virtual void v12();
    virtual void v13();
    virtual void v14();
    virtual void v15();
    virtual void v16();
    virtual void v17();
    virtual void v18();
    virtual void v19();
    virtual void FinishLoadGame(BGSLoadFormBuffer* apLoadGameBuffer);
    virtual void v021();
    virtual void v022();
    virtual void v023();
    virtual void v024();
    virtual void v025();
    virtual void v026();
    virtual void v027();
    virtual void v028();
    virtual void v029();
    virtual void v030();
    virtual void v031();
    virtual void v032();
    virtual void v033();
    virtual void v034();
    virtual void v035();
    virtual void v036();
    virtual void v037();
    virtual void v038();
    virtual void v039();
    virtual void v040();
    virtual void v041();
    virtual void v042();
    virtual void v043();
    virtual void v044();
    virtual void v045();
    virtual void v046();
    virtual void v047();
    virtual void v048();
    virtual void v049();
    virtual void v050();
    virtual void v051();
    virtual void v052();
    virtual void v053();
    virtual void v054();
    virtual void v055();
    virtual void v056();
    virtual void v057();
    virtual void v058();
    virtual void v059();
    virtual void v060();
    virtual void v061();
    virtual void v062();
    virtual void v063();
    virtual void v064();
    virtual void v065();
    virtual void v066();
    virtual void v067();
    virtual void v068();
    virtual void v069();
    virtual void v070();
    virtual void v071();
    virtual void v072();
    virtual void v073();
    virtual void v074();
    virtual void v075();
    virtual void v076();
    virtual void v077();
    virtual void v078();
    virtual void v079();
    virtual void v080();
    virtual void v081();
    virtual void v082();
    virtual void v083();
    virtual void v084();
    virtual void v085();
    virtual void v086();
    virtual void v087();
    virtual void v088();
    virtual void v089();
    virtual void v090();
    virtual void v091();
    virtual void v092();
    virtual void v093();
    virtual void v094();
    virtual void v095();
    virtual void v096();
    virtual void v097();
    virtual void v098();
    virtual void v099();
    virtual void v100();
    virtual void v101();
    virtual void v102();
    virtual void v103();
    virtual void v104();
    virtual void v105();
    virtual void v106();
    virtual void v107();
    virtual void v108();
    virtual void v109();
    virtual void v110();
    virtual void v111();
    virtual void v112();
    virtual void v113();
    virtual void v114();
    virtual void v115();
    virtual void v116();
    virtual void v117();
    virtual void v118();
    virtual void v119();
    virtual void v120();
    virtual void v121();
    virtual void v122();
    virtual void v123();
    virtual void v124();
    virtual void v125();
    virtual void v126();
    virtual void v127();
    virtual void v128();
    virtual void v129();
    virtual void v130();
    virtual void v131();
    virtual void v132();
    virtual void v133();
    virtual void v134();
    virtual void v135();
    virtual void v136();
    virtual void v137();
    virtual void v138();
    virtual void v139();
    virtual NiAVObject* Get3D();
};

class Projectile : public TESObjectREFR
{
public:
    class ImpactData
    {
    public:
        char pad[0x60];
        void FinishLoadGame(BGSLoadFormBuffer* apLoadGameBuffer);
    };

    class Manager
    {
    public:
        bool ContainsProjectile(Projectile* apProjectile) const;
        void Add(Projectile* apProjectile);
    };

    struct ImpactArray
    {
        ImpactData* data;
        char pad08[8];
        uint32_t iSize;

        ImpactData* begin() const { return iSize == 0 ? 0 : data; }
        ImpactData* end() const { return iSize == 0 ? 0 : data + iSize; }
    };

    virtual void FinishLoadGame(BGSLoadFormBuffer* apLoadGameBuffer);

    char pad08[0x110 - 0x08];
    ImpactArray ImpactsA;          // 0x110
    char pad128[0x260 - 0x128];
    uint64_t uiFlags;              // 0x260

    bool IsBit16() const { return (uiFlags >> 16) & 1; }
};

extern Projectile::Manager* DAT_1458d32f0;

// src: PC_PDB_2019 0x140fcdf70
void Projectile::FinishLoadGame(BGSLoadFormBuffer* apLoadGameBuffer)
{
    TESObjectREFR::FinishLoadGame(apLoadGameBuffer);
    ImpactData* it = ImpactsA.begin();
    ImpactData* last = ImpactsA.end();
    for (; it != last; ++it)
        it->FinishLoadGame(apLoadGameBuffer);
    if (!Get3D())
        uiFlags &= ~0x100ull;
    if (!IsBit16()) {
        Manager* mgr = DAT_1458d32f0;
        if (!mgr->ContainsProjectile(this))
            mgr->Add(this);
    }
}
}   // namespace f4m_140fcdf70
