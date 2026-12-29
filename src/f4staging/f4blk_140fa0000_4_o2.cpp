// src/f4staging/f4blk_140fa0000_4_o2.cpp: Fallout 4 staging unit (functions of one address window and flag set, until the unit map moves them
// into their original files: standards Q8).
#include "f4_common.h"
#include "BSTArray.h"
#include "NiAVObject.h"
#include <stdint.h>

// @f4 0x140fa4000
namespace f4m_140fa4000 {
void FUN_140fa4000(void* storage, uint32_t first, uint32_t count)
{
    struct ArrayStorage {
        BSTArrayHeapAllocator allocator;
        BSTArrayBase elements;
    };
    ArrayStorage* array = static_cast<ArrayStorage*>(storage);
    const uint32_t remaining = array->elements.size - first - count;
    const uint32_t moved = remaining < count ? remaining : count;
    array->elements.MoveItems(array->allocator.data, first, array->elements.size - moved,
                              moved, 8);
    array->elements.size -= count;
}
}   // namespace f4m_140fa4000

// @f4 0x140fa4060
namespace f4m_140fa4060 {
class Projectile
{
public:
    struct ImpactData
    {
        uint8_t pad00[0x60];

        ~ImpactData();
    };

    struct ImpactArray
    {
        ImpactData* pBuffer;    // 0x00
        uint32_t    iAllocSize; // 0x08
        uint32_t    pad0C;
        uint32_t    iSize;      // 0x10
    };

    void RemoveImpacts();

    uint8_t     pad000[0x110];
    ImpactArray ImpactsA;      // 0x110
    uint8_t     pad128[0x138];
    uint64_t    uiFlags;       // 0x260
};

// src: PC_PDB_2019 0x140fa4060
void Projectile::RemoveImpacts()
{
    ImpactData* ploc = ImpactsA.pBuffer;
    if (ploc != nullptr)
    {
        if (ImpactsA.iSize != 0)
        {
            uint64_t count = ImpactsA.iSize;
            do
            {
                ploc->~ImpactData();
                ++ploc;
                --count;
            } while (count != 0);
        }
        ImpactsA.iSize = 0;
    }
    uiFlags &= 0xffffff7fffbfffffULL;
}
}   // namespace f4m_140fa4060

// @f4 0x140fa4180
namespace f4m_140fa4180 {
extern unsigned char* DAT_1458cd0a0;
void FUN_14000eea0(void* apList, void* apObject, unsigned int auiValue);

bool FUN_140fa4180(unsigned int* apValue, void** appObject)
{
	if (*appObject)
		FUN_14000eea0(DAT_1458cd0a0 + 0x200, *appObject, *apValue);
	return false;
}
}   // namespace f4m_140fa4180

// @f4 0x140fa41d0
namespace f4m_140fa41d0 {
// An object with a lock-free state word: bits 28-30 hold its state.  src: reasoned name
struct ManagedObject {
    uint64_t unk00;
    uint32_t unk08;
    volatile uint32_t flags;
};

extern void* DAT_1458cd0a0;

void FUN_14000e040(void* list, ManagedObject* object);

// Hands the object to the global manager when it is in state 1 or 2; always returns true.
bool FUN_140fa41d0(void* context, ManagedObject* const& object)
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
}   // namespace f4m_140fa41d0

// @f4 0x140fa4e60
namespace f4m_140fa4e60 {
class BeamProjectile
{
public:
    bool GetCastResultValid() const;

    char pad00[0x370];
    uint64_t hCastResult;
};

// src: PC_PDB_2019 0x140fa4e60
bool BeamProjectile::GetCastResultValid() const
{
    return hCastResult != 0xffffffffffffffffULL;
}
}   // namespace f4m_140fa4e60

// @f4 0x140fa4e80
namespace f4m_140fa4e80 {
enum BSEventNotifyControl : int
{
    Continue = 0,
    Stop = 1,
};

class BSProceduralGeomEvent;

template <typename T>
class BSTEventSource;

namespace ScaleBeamUtil {
void ScaleYRotation(NiAVObject& arGeometry, float afScale);
}

class BeamProjectile
{
public:
    virtual BSEventNotifyControl ProcessEvent(
        const BSProceduralGeomEvent& /*__formal*/,
        BSTEventSource<BSProceduralGeomEvent>* /*__formal*/);

protected:
    float FindBeamLength(NiAVObject* ap3D);

public:
    uint8_t pad008[0x218];
    float   fRange; // 0x220
};

// src: PC_PDB_2019 0x140fa4e80
BSEventNotifyControl BeamProjectile::ProcessEvent(
    const BSProceduralGeomEvent& /*__formal*/,
    BSTEventSource<BSProceduralGeomEvent>* /*__formal*/)
{
    BeamProjectile* obj = reinterpret_cast<BeamProjectile*>(reinterpret_cast<uint8_t*>(this) - 0x270);
    void** vtable = *reinterpret_cast<void***>(obj);
    typedef NiAVObject* (__fastcall *Get3DFn)(BeamProjectile*);
    NiAVObject* result = reinterpret_cast<Get3DFn>(vtable[0x460 / 8])(obj);
    float f = obj->FindBeamLength(result);
    if (f > 0.0f && result != nullptr)
    {
        float value = obj->fRange / f;
        ScaleBeamUtil::ScaleYRotation(*result, value);
    }
    return BSEventNotifyControl::Continue;
}
}   // namespace f4m_140fa4e80

// @f4 0x140fa4ee0
namespace f4m_140fa4ee0 {
class BeamProjectile
{
protected:
    virtual bool IsBeamProjectile() const;
};

// src: PC_PDB_2019 0x140fa4ee0
bool BeamProjectile::IsBeamProjectile() const
{
    return true;
}
}   // namespace f4m_140fa4ee0

// @f4 0x140fa4ef0
namespace f4m_140fa4ef0 {
// Stand-in for the projectile base returned by GetProjectileBase.
struct ProjectileBase
{
    char unk00[0xc0];
    unsigned int iFlags; // Data.iFlags // src: PDB 1.10.155
};

// Stand-in for BeamProjectile; only the flag field this function touches.
struct BeamProjectile
{
    char unk00[0x260];
    unsigned __int64 uiFlags; // src: PDB 1.10.155

    char InitializeImpl(); // src: PDB 1.10.155
};

ProjectileBase* FUN_140fce280(BeamProjectile* projectile);

char BeamProjectile::InitializeImpl()
{
    this->uiFlags |= 0x2009u;

    ProjectileBase* base = FUN_140fce280(this);
    unsigned char invertedFlag = (unsigned char)~(base->iFlags >> 12);
    if ((invertedFlag & 1) != 0)
        this->uiFlags |= 0x20u;
    else
        this->uiFlags &= ~0x20uLL;

    unsigned __int64 uiFlags = this->uiFlags;
    char result = (char)((unsigned char)uiFlags >> 4);
    if ((result & 1) == 0)
        this->uiFlags = uiFlags | 2;
    return result;
}
}   // namespace f4m_140fa4ef0

// @f4 0x140fa4f60
namespace f4m_140fa4f60 {
class Projectile
{
protected:
    virtual void Relaunch();

    char pad08[0x268];
};

class BeamProjectile : public Projectile
{
protected:
    virtual void Relaunch();

    char pad270[0x10e];
    bool bDealtDamage;
};

// src: PC_PDB_2019 0x140fa4f60
// Runs the base projectile relaunch, then clears bDealtDamage.
void BeamProjectile::Relaunch()
{
    Projectile::Relaunch();
    bDealtDamage = false;
}
}   // namespace f4m_140fa4f60

// @f4 0x140fa4f90
namespace f4m_140fa4f90 {
// Only the slot this function calls is named; the earlier slots keep the layout.
// src: RTTI (BeamProjectile vtable, slot 206)
class BeamProjectile
{
public:
    void CullModel(NiAVObject* model);
};

// src: reasoned name. Hides the given 3D model by app-culling it.
void BeamProjectile::CullModel(NiAVObject* model)
{
    if (model)
        model->SetAppCulled(true);
}
}   // namespace f4m_140fa4f90

// @f4 0x140fa4fb0
namespace f4m_140fa4fb0 {
class BeamProjectile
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
    virtual NiAVObject* Get3D();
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
    virtual void V220();
    virtual void V221();
    virtual void V222();
    virtual void V223();
    virtual void V224();
    virtual void V225();
    virtual void V226();
    virtual void V227();
    virtual void V228();
    virtual void V229();
    virtual void V230();
    virtual void V231();

protected:
    virtual void Handle3DLoaded();
};

namespace {
class RegisterProceduralGeomFunctor
{
public:
    BeamProjectile* pProjectile;
};
}   // namespace

namespace BSVisit {
enum BSVisitControl : int;

template <class Visitor>
BSVisitControl TraverseScenegraphNodes(NiAVObject* ap3D, Visitor& visitor);
}   // namespace BSVisit

// src: PC_PDB_2019 0x140fa4fb0
void BeamProjectile::Handle3DLoaded()
{
    RegisterProceduralGeomFunctor registerFunctor;
    NiAVObject* p3d = Get3D();
    registerFunctor.pProjectile = this;
    BSVisit::TraverseScenegraphNodes(p3d, registerFunctor);
}
}   // namespace f4m_140fa4fb0
