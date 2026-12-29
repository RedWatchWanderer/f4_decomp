// src/f4staging/f4blk_141de0000_a_o2.cpp: Fallout 4 staging unit (functions of one address window and flag set, until the unit map moves them
// into their original files: standards Q8).
#include "f4_common.h"
#include <new>
#include <stdint.h>
#include <intrin.h>

// @f4 0x141dea000
namespace f4m_141dea000 {
class hkcdShape {
public:
    static void * operator new(unsigned __int64, void *);
};

void * hkcdShape::operator new(unsigned __int64, void * arg1)
{
    return arg1;
}
}   // namespace f4m_141dea000

// @f4 0x141dea010
namespace f4m_141dea010 {
class hkClass;

extern const hkClass DAT_14656af50;   // hkcdPlanarGeometryPrimitivesPlaneClass

namespace hkcdPlanarGeometryPrimitives {
struct Plane
{
    static const hkClass& staticClass();
};

// src: PC_PDB_2019 0x141dea010
const hkClass& Plane::staticClass()
{
    return DAT_14656af50;
}
}
}   // namespace f4m_141dea010

// @f4 0x141dea020
namespace f4m_141dea020 {
// src: PC_PDB_2019 0x141dea020
extern "C" void FUN_141f34c50(void* p);

extern "C" void FUN_141dea020(void* p) {
    if (p) FUN_141f34c50(p);
}
}   // namespace f4m_141dea020

// @f4 0x141dea040
namespace f4m_141dea040 {
// Empty stub: returns immediately without touching any state.
void FUN_141dea040() {
}
}   // namespace f4m_141dea040

// @f4 0x141dea050
namespace f4m_141dea050 {
namespace hkcdPlanarGeometryPrimitives {
class Plane {
public:
    static void * operator new(unsigned __int64, void *);
};
}

void * hkcdPlanarGeometryPrimitives::Plane::operator new(unsigned __int64, void * arg1)
{
    return arg1;
}
}   // namespace f4m_141dea050

// @f4 0x141dea060
namespace f4m_141dea060 {
class hkClass;

extern const hkClass DAT_14656afa0;   // hknpCapsuleShapeClass

class hknpCapsuleShape
{
public:
    static const hkClass& staticClass();
};

// src: PC_PDB_2019 0x141dea060
const hkClass& hknpCapsuleShape::staticClass()
{
    return DAT_14656afa0;
}
}   // namespace f4m_141dea060

// @f4 0x141dea070
namespace f4m_141dea070 {
void FUN_141658510(void* object);

void FUN_141dea070(void* object)
{
    if (object != 0)
        FUN_141658510(object);
}
}   // namespace f4m_141dea070

// @f4 0x141dea090
namespace f4m_141dea090 {
struct Object;

struct Object
{
    virtual void vf0(int);
};


void FUN_141dea090(Object* apArg1)
{
    apArg1->vf0(0);
}
}   // namespace f4m_141dea090

// @f4 0x141dea0a0
namespace f4m_141dea0a0 {
// src: PC_PDB_2019 0x141dea0a0

class hkFinishLoadedObjectFlag
{
public:
    int m_i;
};

class hknpCapsuleShape
{
public:
    hknpCapsuleShape(hkFinishLoadedObjectFlag flag);

private:
    unsigned char m_state[0x70];
};

void* getVtablehknpCapsuleShape()
{
    hkFinishLoadedObjectFlag flag = { 0 };
    hknpCapsuleShape shape(flag);
    return *(void**)&shape;
}
}   // namespace f4m_141dea0a0

// @f4 0x141dea0d0
namespace f4m_141dea0d0 {
// Same code as 0x1414d8440 (matched). Original name unknown.

void FUN_141f350b0(void* apThis);

void FUN_141dea0d0(void* apThis)
{
	if (apThis)
		FUN_141f350b0(apThis);
}
}   // namespace f4m_141dea0d0

// @f4 0x141dea0f0
namespace f4m_141dea0f0 {
// Same code as 0x14174c600 (matched). Original name unknown.

struct Object;

struct Object
{
    virtual void vf0(int);
};

void FUN_141dea0f0(Object* apArg1)
{
    apArg1->vf0(0);
}
}   // namespace f4m_141dea0f0

// @f4 0x141dea100
namespace f4m_141dea100 {
// The flag the loader passes when it finishes an object that was constructed in place.
class hkFinishLoadedObjectFlag {
public:
    hkFinishLoadedObjectFlag(int flags) : m_flags(flags) {}

    int m_flags;
};

class hkcdDynamicAabbTree {
public:
    hkcdDynamicAabbTree(hkFinishLoadedObjectFlag flag);

    void* m_vtable;                  // +0x00
    unsigned char m_treeState[0x18]; // +0x08
};

// src: PC_PDB_2019 0x141dea100
void* getVtablehkcdDynamicAabbTree()
{
    hkcdDynamicAabbTree obj(hkFinishLoadedObjectFlag(0));
    return obj.m_vtable;
}
}   // namespace f4m_141dea100

// @f4 0x141dea140
namespace f4m_141dea140 {
// Same code as 0x1414d8440 (matched). Original name unknown.

void FUN_141f3c8a0(void* apThis);

void FUN_141dea140(void* apThis)
{
	if (apThis)
		FUN_141f3c8a0(apThis);
}
}   // namespace f4m_141dea140

// @f4 0x141dea160
namespace f4m_141dea160 {
// Same code as 0x14174c600 (matched). Original name unknown.

struct Object;

struct Object
{
    virtual void vf0(int);
};

void FUN_141dea160(Object* apArg1)
{
    apArg1->vf0(0);
}
}   // namespace f4m_141dea160

// @f4 0x141dea170
namespace f4m_141dea170 {
// The flag the loader passes when it finishes an object that was constructed in place.
class hkFinishLoadedObjectFlag {
public:
    hkFinishLoadedObjectFlag(int flags) : m_flags(flags) {}

    int m_flags;
};

class hkcdStaticAabbTree {
public:
    hkcdStaticAabbTree(hkFinishLoadedObjectFlag flag);

    void* m_vtable;                  // +0x00
    unsigned char m_treeState[0x18]; // +0x08
};

// src: PC_PDB_2019 0x141dea170
void* getVtablehkcdStaticAabbTree()
{
    hkcdStaticAabbTree obj(hkFinishLoadedObjectFlag(0));
    return obj.m_vtable;
}
}   // namespace f4m_141dea170

// @f4 0x141dea1c0
namespace f4m_141dea1c0 {
// Empty stub: returns immediately without touching any state.
void FUN_141dea1c0() {
}
}   // namespace f4m_141dea1c0

// @f4 0x141dea1d0
namespace f4m_141dea1d0 {
// Empty stub: returns immediately without touching any state.
void FUN_141dea1d0() {
}
}   // namespace f4m_141dea1d0

// @f4 0x141dea1e0
namespace f4m_141dea1e0 {
void FUN_141837e40(void* object);

void FUN_141dea1e0(void* object)
{
    if (object != 0)
        FUN_141837e40(object);
}
}   // namespace f4m_141dea1e0

// @f4 0x141dea200
namespace f4m_141dea200 {
struct Object;

struct Object
{
    virtual void vf0(int);
};


void FUN_141dea200(Object* apArg1)
{
    apArg1->vf0(0);
}
}   // namespace f4m_141dea200

// @f4 0x141dea210
namespace f4m_141dea210 {
// The flag the loader passes when it finishes an object that was constructed in place.
class hkFinishLoadedObjectFlag {
public:
    hkFinishLoadedObjectFlag(int flags) : m_flags(flags) {}

    int m_flags;
};

class hkcdSimdTree {
public:
    hkcdSimdTree(hkFinishLoadedObjectFlag flag);

    void* m_vtable;                  // +0x00
    unsigned char m_treeState[0x18]; // +0x08
};

// src: PC_PDB_2019 0x141dea210
void* getVtablehkcdSimdTree()
{
    hkcdSimdTree obj(hkFinishLoadedObjectFlag(0));
    return obj.m_vtable;
}
}   // namespace f4m_141dea210

// @f4 0x141dea280
namespace f4m_141dea280 {
// Empty stub: returns immediately without touching any state.
void FUN_141dea280() {
}
}   // namespace f4m_141dea280

// @f4 0x141dea290
namespace f4m_141dea290 {
void FUN_141dea2b0();

void FUN_141dea290(void)
{
    FUN_141dea2b0();
    return;
}
}   // namespace f4m_141dea290

// @f4 0x141dea2a0
namespace f4m_141dea2a0 {
// src: PC_PDB_2019 0x141dea2a0
class hkFinishLoadedObjectFlag { public: int m_finishing; };
class hkcdAdf {
public:
    hkcdAdf(class hkFinishLoadedObjectFlag);
};

hkcdAdf::hkcdAdf(class hkFinishLoadedObjectFlag)
{
}
}   // namespace f4m_141dea2a0

// @f4 0x141dea350
namespace f4m_141dea350 {
extern "C" __declspec(dllimport) void* __stdcall TlsGetValue(unsigned long dwTlsIndex);
extern unsigned long DAT_145b02960;   // hkMemoryRouter::s_memoryRouter (TLS slot)
class hkMemoryAllocator {
public:
    virtual ~hkMemoryAllocator();
    virtual void* blockAlloc(int numBytes);
    virtual void blockFree(void* p, int numBytes);
};
class hkMemoryRouter {
public:
    static hkMemoryRouter& getInstance() { return *static_cast<hkMemoryRouter*>(TlsGetValue(DAT_145b02960)); }
    hkMemoryAllocator& heap() { return *m_heap; }
    uint64_t unk00;
    uint64_t unk08;
    uint64_t unk10;
    uint64_t unk18;
    uint64_t unk20;
    uint64_t unk28;
    uint64_t unk30;
    uint64_t unk38;
    uint64_t unk40;
    uint64_t unk48;
    uint64_t unk50;
    hkMemoryAllocator* m_heap;   // 58
};

struct hkcdAdf {
    static void operator delete(void* p, size_t nbytes);
    uint8_t m_data[0x80];
};
class hkReferencedObject {
public:
    virtual ~hkReferencedObject();
    uint16_t m_referenceCount;    // 08
    uint16_t m_memSizeAndFlags;   // 0a
    uint32_t m_pad;
};

// src: PC_PDB_2019 0x141dea350 (HK_DECLARE_NONVIRTUAL_CLASS_ALLOCATOR delete)
void hkcdAdf::operator delete(void* p, size_t) {
    if (p)
        hkMemoryRouter::getInstance().heap().blockFree(p, sizeof(hkcdAdf));
}
}   // namespace f4m_141dea350

// @f4 0x141dea390
namespace f4m_141dea390 {
extern "C" __declspec(dllimport) void* __stdcall TlsGetValue(uint32_t dwTlsIndex);
extern "C" uint32_t DAT_145b02960;
extern "C" void FUN_141dea2b0(void* self);

struct Allocator {
    virtual void v0();
    virtual void v1();
    virtual void Free(void* p, uint32_t size);
};

struct TlsBlock {
    uint8_t unk00[0x58];
    Allocator* alloc58;
};

void* target_141dea390(void* self, uint32_t flags) {
    FUN_141dea2b0(self);
    if ((flags & 1) && self) {
        TlsBlock* tls = reinterpret_cast<TlsBlock*>(TlsGetValue(DAT_145b02960));
        tls->alloc58->Free(self, 0x80);
    }
    return self;
}
}   // namespace f4m_141dea390

// @f4 0x141dea3f0
namespace f4m_141dea3f0 {
// Empty stub: returns immediately without touching any state.
void FUN_141dea3f0() {
}
}   // namespace f4m_141dea3f0

// @f4 0x141dea400
namespace f4m_141dea400 {
// Empty stub: returns immediately without touching any state.
void FUN_141dea400() {
}
}   // namespace f4m_141dea400

// @f4 0x141dea410
namespace f4m_141dea410 {
struct Obj_141dea410
{
    void* FUN_141dea410();
};

void* Obj_141dea410::FUN_141dea410()
{
    return this;
}
}   // namespace f4m_141dea410

// @f4 0x141dea420
namespace f4m_141dea420 {
// src: PC_PDB_2019 0x141dea420
class hkbWorldEnums {
public:
    static void * operator new(unsigned __int64, void *);
};

void * hkbWorldEnums::operator new(unsigned __int64, void * arg1)
{
    return arg1;
}
}   // namespace f4m_141dea420

// @f4 0x141dea430
namespace f4m_141dea430 {
class hkClass;

extern const hkClass DAT_14656b290;   // hkbWorldFromModelModeDataClass

struct hkbWorldFromModelModeData
{
    static const hkClass& staticClass();
};

// src: PC_PDB_2019 0x141dea430
const hkClass& hkbWorldFromModelModeData::staticClass()
{
    return DAT_14656b290;
}
}   // namespace f4m_141dea430

// @f4 0x141dea440
namespace f4m_141dea440 {
// Empty stub: returns immediately without touching any state.
void FUN_141dea440() {
}
}   // namespace f4m_141dea440

// @f4 0x141dea450
namespace f4m_141dea450 {
class hkClass;

extern const hkClass DAT_14656b2e0;   // hkbPhysicsInterfaceClass

class hkbPhysicsInterface
{
public:
    static const hkClass& staticClass();
};

// src: PC_PDB_2019 0x141dea450
const hkClass& hkbPhysicsInterface::staticClass()
{
    return DAT_14656b2e0;
}
}   // namespace f4m_141dea450

// @f4 0x141dea460
namespace f4m_141dea460 {
class hkClass;

extern const hkClass DAT_14656b330;   // hkbRagdollInterfaceClass

class hkbRagdollInterface
{
public:
    static const hkClass& staticClass();
};

// src: PC_PDB_2019 0x141dea460
const hkClass& hkbRagdollInterface::staticClass()
{
    return DAT_14656b330;
}
}   // namespace f4m_141dea460

// @f4 0x141dea470
namespace f4m_141dea470 {
class hkClass;

extern const hkClass DAT_14656bed0;   // hkbSimulationControlCommandClass

class hkbSimulationControlCommand
{
public:
    static const hkClass& staticClass();
};

// src: PC_PDB_2019 0x141dea470
const hkClass& hkbSimulationControlCommand::staticClass()
{
    return DAT_14656bed0;
}
}   // namespace f4m_141dea470

// @f4 0x141dea480
namespace f4m_141dea480 {
class hkClass;

extern const hkClass DAT_14656b7d0;   // hkbCharacterControlCommandClass

class hkbCharacterControlCommand
{
public:
    static const hkClass& staticClass();
};

// src: PC_PDB_2019 0x141dea480
const hkClass& hkbCharacterControlCommand::staticClass()
{
    return DAT_14656b7d0;
}
}   // namespace f4m_141dea480

// @f4 0x141dea490
namespace f4m_141dea490 {
class hkClass;

extern const hkClass DAT_14656bb50;   // hkbRaiseEventCommandClass

class hkbRaiseEventCommand
{
public:
    static const hkClass& staticClass();
};

// src: PC_PDB_2019 0x141dea490
const hkClass& hkbRaiseEventCommand::staticClass()
{
    return DAT_14656bb50;
}
}   // namespace f4m_141dea490

// @f4 0x141dea4a0
namespace f4m_141dea4a0 {
class hkClass;

extern const hkClass DAT_14656bdd0;   // hkbSetSelectedCharacterCommandClass

class hkbSetSelectedCharacterCommand
{
public:
    static const hkClass& staticClass();
};

// src: PC_PDB_2019 0x141dea4a0
const hkClass& hkbSetSelectedCharacterCommand::staticClass()
{
    return DAT_14656bdd0;
}
}   // namespace f4m_141dea4a0

// @f4 0x141dea4b0
namespace f4m_141dea4b0 {
class hkClass;

extern const hkClass DAT_14656be50;   // hkbSetWordVariableCommandClass

class hkbSetWordVariableCommand
{
public:
    static const hkClass& staticClass();
};

// src: PC_PDB_2019 0x141dea4b0
const hkClass& hkbSetWordVariableCommand::staticClass()
{
    return DAT_14656be50;
}
}   // namespace f4m_141dea4b0

// @f4 0x141dea4c0
namespace f4m_141dea4c0 {
class hkClass;

extern const hkClass DAT_14656bcd0;   // hkbSetLocalTimeOfClipGeneratorCommandClass

class hkbSetLocalTimeOfClipGeneratorCommand
{
public:
    static const hkClass& staticClass();
};

// src: PC_PDB_2019 0x141dea4c0
const hkClass& hkbSetLocalTimeOfClipGeneratorCommand::staticClass()
{
    return DAT_14656bcd0;
}
}   // namespace f4m_141dea4c0

// @f4 0x141dea4d0
namespace f4m_141dea4d0 {
class hkClass;

extern const hkClass DAT_14656bc50;   // hkbSetBehaviorCommandClass

class hkbSetBehaviorCommand
{
public:
    static const hkClass& staticClass();
};

// src: PC_PDB_2019 0x141dea4d0
const hkClass& hkbSetBehaviorCommand::staticClass()
{
    return DAT_14656bc50;
}
}   // namespace f4m_141dea4d0

// @f4 0x141dea4e0
namespace f4m_141dea4e0 {
class hkClass;

extern const hkClass DAT_14656bd50;   // hkbSetNodePropertyCommandClass

class hkbSetNodePropertyCommand
{
public:
    static const hkClass& staticClass();
};

// src: PC_PDB_2019 0x141dea4e0
const hkClass& hkbSetNodePropertyCommand::staticClass()
{
    return DAT_14656bd50;
}
}   // namespace f4m_141dea4e0

// @f4 0x141dea4f0
namespace f4m_141dea4f0 {
class hkClass;

extern const hkClass DAT_14656bbd0;   // hkbRebuildScriptsCommandClass

class hkbRebuildScriptsCommand
{
public:
    static const hkClass& staticClass();
};

// src: PC_PDB_2019 0x141dea4f0
const hkClass& hkbRebuildScriptsCommand::staticClass()
{
    return DAT_14656bbd0;
}
}   // namespace f4m_141dea4f0

// @f4 0x141dea500
namespace f4m_141dea500 {
class hkClass;

extern const hkClass DAT_14656b6d0;   // hkbCameraVariablesChangedCommandClass

class hkbCameraVariablesChangedCommand
{
public:
    static const hkClass& staticClass();
};

// src: PC_PDB_2019 0x141dea500
const hkClass& hkbCameraVariablesChangedCommand::staticClass()
{
    return DAT_14656b6d0;
}
}   // namespace f4m_141dea500

// @f4 0x141dea510
namespace f4m_141dea510 {
class hkClass;

extern const hkClass DAT_14656b400;   // hkbAiControlPathToCommandClass

class hkbAiControlPathToCommand
{
public:
    static const hkClass& staticClass();
};

// src: PC_PDB_2019 0x141dea510
const hkClass& hkbAiControlPathToCommand::staticClass()
{
    return DAT_14656b400;
}
}   // namespace f4m_141dea510

// @f4 0x141dea520
namespace f4m_141dea520 {
class hkClass;

extern const hkClass DAT_14656b380;   // hkbAiControlCancelPathCommandClass

class hkbAiControlCancelPathCommand
{
public:
    static const hkClass& staticClass();
};

// src: PC_PDB_2019 0x141dea520
const hkClass& hkbAiControlCancelPathCommand::staticClass()
{
    return DAT_14656b380;
}
}   // namespace f4m_141dea520

// @f4 0x141dea530
namespace f4m_141dea530 {
class hkClass;

extern const hkClass DAT_14656bfd0;   // hkbToolNodeTypeClass

class hkbToolNodeType
{
public:
    static const hkClass& staticClass();
};

// src: PC_PDB_2019 0x141dea530
const hkClass& hkbToolNodeType::staticClass()
{
    return DAT_14656bfd0;
}
}   // namespace f4m_141dea530

// @f4 0x141dea540
namespace f4m_141dea540 {
class hkClass;

extern const hkClass DAT_14656b750;   // hkbCharacterAddedInfoClass

class hkbCharacterAddedInfo
{
public:
    static const hkClass& staticClass();
};

// src: PC_PDB_2019 0x141dea540
const hkClass& hkbCharacterAddedInfo::staticClass()
{
    return DAT_14656b750;
}
}   // namespace f4m_141dea540

// @f4 0x141dea550
namespace f4m_141dea550 {
class hkClass;

extern const hkClass DAT_14656b850;   // hkbCharacterInfoClass

class hkbCharacterInfo
{
public:
    static const hkClass& staticClass();
};

// src: PC_PDB_2019 0x141dea550
const hkClass& hkbCharacterInfo::staticClass()
{
    return DAT_14656b850;
}
}   // namespace f4m_141dea550

// @f4 0x141dea560
namespace f4m_141dea560 {
class hkClass;

extern const hkClass DAT_14656b9d0;   // hkbCharacterSteppedInfoClass

class hkbCharacterSteppedInfo
{
public:
    static const hkClass& staticClass();
};

// src: PC_PDB_2019 0x141dea560
const hkClass& hkbCharacterSteppedInfo::staticClass()
{
    return DAT_14656b9d0;
}
}   // namespace f4m_141dea560

// @f4 0x141dea570
namespace f4m_141dea570 {
class hkClass;

extern const hkClass DAT_14656b950;   // hkbCharacterSkinInfoClass

class hkbCharacterSkinInfo
{
public:
    static const hkClass& staticClass();
};

// src: PC_PDB_2019 0x141dea570
const hkClass& hkbCharacterSkinInfo::staticClass()
{
    return DAT_14656b950;
}
}   // namespace f4m_141dea570

// @f4 0x141dea580
namespace f4m_141dea580 {
class hkClass;

extern const hkClass DAT_14656b650;   // hkbBehaviorInfoClass

class hkbBehaviorInfo
{
public:
    static const hkClass& staticClass();
};

// src: PC_PDB_2019 0x141dea580
const hkClass& hkbBehaviorInfo::staticClass()
{
    return DAT_14656b650;
}
}   // namespace f4m_141dea580

// @f4 0x141dea590
namespace f4m_141dea590 {
class hkClass;

extern const hkClass DAT_14656b600;   // hkbBehaviorInfoIdToNamePairClass

class hkbBehaviorInfo
{
public:
    struct IdToNamePair
    {
        static const hkClass& staticClass();
    };

};

// src: PC_PDB_2019 0x141dea590
const hkClass& hkbBehaviorInfo::IdToNamePair::staticClass()
{
    return DAT_14656b600;
}
}   // namespace f4m_141dea590

// @f4 0x141dea5a0
namespace f4m_141dea5a0 {
class hkClass;

extern const hkClass DAT_14656b500;   // hkbBehaviorEventsInfoClass

class hkbBehaviorEventsInfo
{
public:
    static const hkClass& staticClass();
};

// src: PC_PDB_2019 0x141dea5a0
const hkClass& hkbBehaviorEventsInfo::staticClass()
{
    return DAT_14656b500;
}
}   // namespace f4m_141dea5a0

// @f4 0x141dea5b0
namespace f4m_141dea5b0 {
class hkClass;

extern const hkClass DAT_14656ba50;   // hkbEventRaisedInfoClass

class hkbEventRaisedInfo
{
public:
    static const hkClass& staticClass();
};

// src: PC_PDB_2019 0x141dea5b0
const hkClass& hkbEventRaisedInfo::staticClass()
{
    return DAT_14656ba50;
}
}   // namespace f4m_141dea5b0

// @f4 0x141dea5c0
namespace f4m_141dea5c0 {
class hkClass;

extern const hkClass DAT_14656bf50;   // hkbSimulationStateInfoClass

class hkbSimulationStateInfo
{
public:
    static const hkClass& staticClass();
};

// src: PC_PDB_2019 0x141dea5c0
const hkClass& hkbSimulationStateInfo::staticClass()
{
    return DAT_14656bf50;
}
}   // namespace f4m_141dea5c0

// @f4 0x141dea5d0
namespace f4m_141dea5d0 {
class hkClass;

extern const hkClass DAT_14656bad0;   // hkbLinkedSymbolInfoClass

class hkbLinkedSymbolInfo
{
public:
    static const hkClass& staticClass();
};

// src: PC_PDB_2019 0x141dea5d0
const hkClass& hkbLinkedSymbolInfo::staticClass()
{
    return DAT_14656bad0;
}
}   // namespace f4m_141dea5d0

// @f4 0x141dea5e0
namespace f4m_141dea5e0 {
class hkClass;

extern const hkClass DAT_14656b480;   // hkbAuxiliaryNodeInfoClass

class hkbAuxiliaryNodeInfo
{
public:
    static const hkClass& staticClass();
};

// src: PC_PDB_2019 0x141dea5e0
const hkClass& hkbAuxiliaryNodeInfo::staticClass()
{
    return DAT_14656b480;
}
}   // namespace f4m_141dea5e0

// @f4 0x141dea5f0
namespace f4m_141dea5f0 {
class hkClass;

extern const hkClass DAT_14656b580;   // hkbBehaviorGraphInternalStateInfoClass

class hkbBehaviorGraphInternalStateInfo
{
public:
    static const hkClass& staticClass();
};

// src: PC_PDB_2019 0x141dea5f0
const hkClass& hkbBehaviorGraphInternalStateInfo::staticClass()
{
    return DAT_14656b580;
}
}   // namespace f4m_141dea5f0

// @f4 0x141dea600
namespace f4m_141dea600 {
class hkClass;

extern const hkClass DAT_14656b8d0;   // hkbCharacterSelectedInfoClass

class hkbCharacterSelectedInfo
{
public:
    static const hkClass& staticClass();
};

// src: PC_PDB_2019 0x141dea600
const hkClass& hkbCharacterSelectedInfo::staticClass()
{
    return DAT_14656b8d0;
}
}   // namespace f4m_141dea600

// @f4 0x141dea610
namespace f4m_141dea610 {
extern uint8_t DAT_142e669f8;

void FUN_141dea610(void* p)
{
    if (p != nullptr)
    {
        *(void**)p = &DAT_142e669f8;
    }
}
}   // namespace f4m_141dea610

// @f4 0x141dea630
namespace f4m_141dea630 {
struct Object;

struct Object
{
    virtual void vf0(int);
};


void FUN_141dea630(Object* apArg1)
{
    apArg1->vf0(0);
}
}   // namespace f4m_141dea630

// @f4 0x141dea640
namespace f4m_141dea640 {
extern unsigned char DAT_142e669f8[];

void* FUN_141dea640()
{
    return DAT_142e669f8;
}
}   // namespace f4m_141dea640

// @f4 0x141dea650
namespace f4m_141dea650 {
extern uint8_t DAT_142e669d0;

void FUN_141dea650(void* p)
{
    if (p != nullptr)
    {
        *(void**)p = &DAT_142e669d0;
    }
}
}   // namespace f4m_141dea650

// @f4 0x141dea670
namespace f4m_141dea670 {
struct Object;

struct Object
{
    virtual void vf0(int);
};


void FUN_141dea670(Object* apArg1)
{
    apArg1->vf0(0);
}
}   // namespace f4m_141dea670

// @f4 0x141dea680
namespace f4m_141dea680 {
extern unsigned char DAT_142e669d0[];

void* FUN_141dea680()
{
    return DAT_142e669d0;
}
}   // namespace f4m_141dea680

// @f4 0x141dea6c0
namespace f4m_141dea6c0 {
struct Object;

struct Object
{
    virtual void vf0(int);
};


void FUN_141dea6c0(Object* apArg1)
{
    apArg1->vf0(0);
}
}   // namespace f4m_141dea6c0

// @f4 0x141dea6d0
namespace f4m_141dea6d0 {
// src: PC_PDB_2019 0x141dea6d0

class hkFinishLoadedObjectFlag
{
public:
    hkFinishLoadedObjectFlag() : m_flag(0) {}

    int m_flag;
};

class hkStringPtr
{
public:
    hkStringPtr(hkFinishLoadedObjectFlag flag);

private:
    char m_pad[8];
};

class hkbAuxiliaryNodeInfo
{
public:
    hkbAuxiliaryNodeInfo(hkFinishLoadedObjectFlag flag) : m_name(flag) {}

    virtual void Slot0();

private:
    char m_pad[0x10];
    hkStringPtr m_name;
    char m_rest[8];
};

const void* getVtablehkbAuxiliaryNodeInfo()
{
    hkbAuxiliaryNodeInfo u((hkFinishLoadedObjectFlag()));
    return *reinterpret_cast<void**>(&u);
}
}   // namespace f4m_141dea6d0

// @f4 0x141dea700
namespace f4m_141dea700 {
// Same code as 0x1417b9d40 (matched). Original name unknown.

extern uint8_t DAT_142e66ae8;

void FUN_141dea700(void* p)
{
    if (p != nullptr)
    {
        *(void**)p = &DAT_142e66ae8;
    }
}
}   // namespace f4m_141dea700

// @f4 0x141dea720
namespace f4m_141dea720 {
// Same code as 0x14174c600 (matched). Original name unknown.

struct Object;

struct Object
{
    virtual void vf0(int);
};

void FUN_141dea720(Object* apArg1)
{
    apArg1->vf0(0);
}
}   // namespace f4m_141dea720

// @f4 0x141dea730
namespace f4m_141dea730 {
extern unsigned char DAT_142e66ae8[];

void* FUN_141dea730()
{
    return DAT_142e66ae8;
}
}   // namespace f4m_141dea730

// @f4 0x141dea740
namespace f4m_141dea740 {
extern uint8_t DAT_142e66bb0;

void FUN_141dea740(void* p)
{
    if (p != nullptr)
    {
        *(void**)p = &DAT_142e66bb0;
    }
}
}   // namespace f4m_141dea740

// @f4 0x141dea760
namespace f4m_141dea760 {
struct Object;

struct Object
{
    virtual void vf0(int);
};


void FUN_141dea760(Object* apArg1)
{
    apArg1->vf0(0);
}
}   // namespace f4m_141dea760

// @f4 0x141dea770
namespace f4m_141dea770 {
extern unsigned char DAT_142e66bb0[];

void* FUN_141dea770()
{
    return DAT_142e66bb0;
}
}   // namespace f4m_141dea770

// @f4 0x141dea780
namespace f4m_141dea780 {
// src: PC_PDB_2019 0x141dea780

// The finish-loaded constructor of hkStringPtr. It receives the address to initialise and
// the finishing flag; an empty string pointer needs no other state.
extern "C" void FUN_1414b01b0(void* self, int finishing);

struct IdToNamePair {
    void* a;
    void* b;
};

// The reflection finisher for hkbBehaviorInfoIdToNamePair: both string pointers in the
// pair are finish-constructed, with the null object skipped.
void finishLoadedObjecthkbBehaviorInfoIdToNamePair(IdToNamePair* p, int finishing)
{
    if (!p) return;
    FUN_1414b01b0(p, finishing);
    FUN_1414b01b0(&p->b, finishing);
}
}   // namespace f4m_141dea780

// @f4 0x141dea7c0
namespace f4m_141dea7c0 {
struct Object;

struct Object
{
    uint8_t pad0[0x8];
    unsigned char m8; // +0x8
};

void FUN_1414b01c0(void*);

void FUN_141dea7c0(Object* apArg1)
{
    FUN_1414b01c0(&apArg1->m8);
    FUN_1414b01c0(apArg1);
}
}   // namespace f4m_141dea7c0

// @f4 0x141dea7f0
namespace f4m_141dea7f0 {
// Same code as 0x1417b9d40 (matched). Original name unknown.

extern uint8_t DAT_142e66ac0;

void FUN_141dea7f0(void* p)
{
    if (p != nullptr)
    {
        *(void**)p = &DAT_142e66ac0;
    }
}
}   // namespace f4m_141dea7f0

// @f4 0x141dea810
namespace f4m_141dea810 {
// Same code as 0x14174c600 (matched). Original name unknown.

struct Object;

struct Object
{
    virtual void vf0(int);
};

void FUN_141dea810(Object* apArg1)
{
    apArg1->vf0(0);
}
}   // namespace f4m_141dea810

// @f4 0x141dea820
namespace f4m_141dea820 {
extern unsigned char DAT_142e66ac0[];

void* FUN_141dea820()
{
    return DAT_142e66ac0;
}
}   // namespace f4m_141dea820

// @f4 0x141dea830
namespace f4m_141dea830 {
extern uint8_t DAT_142e669a8;

void FUN_141dea830(void* p)
{
    if (p != nullptr)
    {
        *(void**)p = &DAT_142e669a8;
    }
}
}   // namespace f4m_141dea830

// @f4 0x141dea850
namespace f4m_141dea850 {
struct Object;

struct Object
{
    virtual void vf0(int);
};


void FUN_141dea850(Object* apArg1)
{
    apArg1->vf0(0);
}
}   // namespace f4m_141dea850

// @f4 0x141dea860
namespace f4m_141dea860 {
extern unsigned char DAT_142e669a8[];

void* FUN_141dea860()
{
    return DAT_142e669a8;
}
}   // namespace f4m_141dea860

// @f4 0x141dea870
namespace f4m_141dea870 {
struct Object;

struct Object
{
    void* m0; // +0x0
    uint8_t pad8[0x10];
    unsigned char m18; // +0x18
    uint8_t pad19[0x7];
    unsigned char m20; // +0x20
    uint8_t pad21[0x7];
    unsigned char m28; // +0x28
    uint8_t pad29[0x7];
    unsigned char m30; // +0x30
    uint8_t pad31[0x7];
    unsigned char m38; // +0x38
};

extern unsigned char DAT_142e66a20[];
void FUN_1414b01b0(void*, int);

void FUN_141dea870(Object* apArg1, int apArg2)
{
    if (apArg1 != 0)
    {
        apArg1->m0 = DAT_142e66a20;
        FUN_1414b01b0(&apArg1->m18, apArg2);
        FUN_1414b01b0(&apArg1->m20, apArg2);
        FUN_1414b01b0(&apArg1->m28, apArg2);
        FUN_1414b01b0(&apArg1->m30, apArg2);
        FUN_1414b01b0(&apArg1->m38, apArg2);
    }
}
}   // namespace f4m_141dea870

// @f4 0x141dea8e0
namespace f4m_141dea8e0 {
// Same code as 0x14174c600 (matched). Original name unknown.

struct Object;

struct Object
{
    virtual void vf0(int);
};

void FUN_141dea8e0(Object* apArg1)
{
    apArg1->vf0(0);
}
}   // namespace f4m_141dea8e0

// @f4 0x141dea8f0
namespace f4m_141dea8f0 {
extern "C" {
    extern uint64_t DAT_142e66a20[];
    void FUN_1414b01b0(void* item, uint32_t value);
}

struct Item_141dea8f0 {
    uint64_t unk00;                      
};

struct Object_141dea8f0 {
    void* vptr;                          
    uint64_t unk08;                      
    uint64_t unk10;                      
    Item_141dea8f0 item0;                
    Item_141dea8f0 item1;                
    Item_141dea8f0 item2;                
    Item_141dea8f0 item3;                
    Item_141dea8f0 item4;                
    uint8_t unk40[0x48];                 
};

void* FUN_141dea8f0()
{
    Object_141dea8f0 obj;
    obj.vptr = DAT_142e66a20;
    FUN_1414b01b0(&obj.item0, 0);
    FUN_1414b01b0(&obj.item1, 0);
    FUN_1414b01b0(&obj.item2, 0);
    FUN_1414b01b0(&obj.item3, 0);
    FUN_1414b01b0(&obj.item4, 0);
    return obj.vptr;
}
}   // namespace f4m_141dea8f0

// @f4 0x141dea960
namespace f4m_141dea960 {
// Same code as 0x1417b9d40 (matched). Original name unknown.

extern uint8_t DAT_142e66868;

void FUN_141dea960(void* p)
{
    if (p != nullptr)
    {
        *(void**)p = &DAT_142e66868;
    }
}
}   // namespace f4m_141dea960

// @f4 0x141dea980
namespace f4m_141dea980 {
// Same code as 0x14174c600 (matched). Original name unknown.

struct Object;

struct Object
{
    virtual void vf0(int);
};

void FUN_141dea980(Object* apArg1)
{
    apArg1->vf0(0);
}
}   // namespace f4m_141dea980

// @f4 0x141dea990
namespace f4m_141dea990 {
extern unsigned char DAT_142e66868[];

void* FUN_141dea990()
{
    return DAT_142e66868;
}
}   // namespace f4m_141dea990

// @f4 0x141dea9a0
namespace f4m_141dea9a0 {
extern uint8_t DAT_142e66a48;

void FUN_141dea9a0(void* p)
{
    if (p != nullptr)
    {
        *(void**)p = &DAT_142e66a48;
    }
}
}   // namespace f4m_141dea9a0

// @f4 0x141dea9c0
namespace f4m_141dea9c0 {
struct Object;

struct Object
{
    virtual void vf0(int);
};


void FUN_141dea9c0(Object* apArg1)
{
    apArg1->vf0(0);
}
}   // namespace f4m_141dea9c0

// @f4 0x141dea9d0
namespace f4m_141dea9d0 {
extern unsigned char DAT_142e66a48[];

void* FUN_141dea9d0()
{
    return DAT_142e66a48;
}
}   // namespace f4m_141dea9d0

// @f4 0x141dea9e0
namespace f4m_141dea9e0 {
extern uint8_t DAT_142e66bd8;

void FUN_141dea9e0(void* p)
{
    if (p != nullptr)
    {
        *(void**)p = &DAT_142e66bd8;
    }
}
}   // namespace f4m_141dea9e0

// @f4 0x141deaa00
namespace f4m_141deaa00 {
struct Object;

struct Object
{
    virtual void vf0(int);
};


void FUN_141deaa00(Object* apArg1)
{
    apArg1->vf0(0);
}
}   // namespace f4m_141deaa00

// @f4 0x141deaa10
namespace f4m_141deaa10 {
extern unsigned char DAT_142e66bd8[];

void* FUN_141deaa10()
{
    return DAT_142e66bd8;
}
}   // namespace f4m_141deaa10

// @f4 0x141deaa20
namespace f4m_141deaa20 {
extern uint8_t DAT_142e66a98;

void FUN_141deaa20(void* p)
{
    if (p != nullptr)
    {
        *(void**)p = &DAT_142e66a98;
    }
}
}   // namespace f4m_141deaa20

// @f4 0x141deaa40
namespace f4m_141deaa40 {
struct Object;

struct Object
{
    virtual void vf0(int);
};


void FUN_141deaa40(Object* apArg1)
{
    apArg1->vf0(0);
}
}   // namespace f4m_141deaa40

// @f4 0x141deaa50
namespace f4m_141deaa50 {
extern unsigned char DAT_142e66a98[];

void* FUN_141deaa50()
{
    return DAT_142e66a98;
}
}   // namespace f4m_141deaa50

// @f4 0x141deaa60
namespace f4m_141deaa60 {
extern uint8_t DAT_142e66a70;

void FUN_141deaa60(void* p)
{
    if (p != nullptr)
    {
        *(void**)p = &DAT_142e66a70;
    }
}
}   // namespace f4m_141deaa60

// @f4 0x141deaa80
namespace f4m_141deaa80 {
struct Object;

struct Object
{
    virtual void vf0(int);
};


void FUN_141deaa80(Object* apArg1)
{
    apArg1->vf0(0);
}
}   // namespace f4m_141deaa80

// @f4 0x141deaa90
namespace f4m_141deaa90 {
extern unsigned char DAT_142e66a70[];

void* FUN_141deaa90()
{
    return DAT_142e66a70;
}
}   // namespace f4m_141deaa90

// @f4 0x141deaad0
namespace f4m_141deaad0 {
struct Object;

struct Object
{
    virtual void vf0(int);
};


void FUN_141deaad0(Object* apArg1)
{
    apArg1->vf0(0);
}
}   // namespace f4m_141deaad0

// @f4 0x141deaae0
namespace f4m_141deaae0 {
// src: PC_PDB_2019 0x141deaae0

class hkFinishLoadedObjectFlag
{
public:
    hkFinishLoadedObjectFlag() : m_flag(0) {}

    int m_flag;
};

class hkStringPtr
{
public:
    hkStringPtr(hkFinishLoadedObjectFlag flag);

private:
    char m_pad[8];
};

class hkbEventRaisedInfo
{
public:
    hkbEventRaisedInfo(hkFinishLoadedObjectFlag flag) : m_name(flag) {}

    virtual void Slot0();

private:
    char m_pad[0x10];
    hkStringPtr m_name;
    char m_rest[8];
};

const void* getVtablehkbEventRaisedInfo()
{
    hkbEventRaisedInfo u((hkFinishLoadedObjectFlag()));
    return *reinterpret_cast<void**>(&u);
}
}   // namespace f4m_141deaae0

// @f4 0x141deab10
namespace f4m_141deab10 {
// Same code as 0x1417b9d40 (matched). Original name unknown.

extern uint8_t DAT_142e66b60;

void FUN_141deab10(void* p)
{
    if (p != nullptr)
    {
        *(void**)p = &DAT_142e66b60;
    }
}
}   // namespace f4m_141deab10

// @f4 0x141deab30
namespace f4m_141deab30 {
// Same code as 0x14174c600 (matched). Original name unknown.

struct Object;

struct Object
{
    virtual void vf0(int);
};

void FUN_141deab30(Object* apArg1)
{
    apArg1->vf0(0);
}
}   // namespace f4m_141deab30

// @f4 0x141deab40
namespace f4m_141deab40 {
extern unsigned char DAT_142e66b60[];

void* FUN_141deab40()
{
    return DAT_142e66b60;
}
}   // namespace f4m_141deab40

// @f4 0x141deab50
namespace f4m_141deab50 {
extern uint8_t DAT_142e66890;

void FUN_141deab50(void* p)
{
    if (p != nullptr)
    {
        *(void**)p = &DAT_142e66890;
    }
}
}   // namespace f4m_141deab50

// @f4 0x141deab70
namespace f4m_141deab70 {
struct Object;

struct Object
{
    virtual void vf0(int);
};


void FUN_141deab70(Object* apArg1)
{
    apArg1->vf0(0);
}
}   // namespace f4m_141deab70

// @f4 0x141deab80
namespace f4m_141deab80 {
extern unsigned char DAT_142e66890[];

void* FUN_141deab80()
{
    return DAT_142e66890;
}
}   // namespace f4m_141deab80

// @f4 0x141deab90
namespace f4m_141deab90 {
extern uint8_t DAT_142e66980;

void FUN_141deab90(void* p)
{
    if (p != nullptr)
    {
        *(void**)p = &DAT_142e66980;
    }
}
}   // namespace f4m_141deab90

// @f4 0x141deabb0
namespace f4m_141deabb0 {
struct Object;

struct Object
{
    virtual void vf0(int);
};


void FUN_141deabb0(Object* apArg1)
{
    apArg1->vf0(0);
}
}   // namespace f4m_141deabb0

// @f4 0x141deabc0
namespace f4m_141deabc0 {
extern unsigned char DAT_142e66980[];

void* FUN_141deabc0()
{
    return DAT_142e66980;
}
}   // namespace f4m_141deabc0

// @f4 0x141deabd0
namespace f4m_141deabd0 {
class hkFinishLoadedObjectFlag {
public:
    hkFinishLoadedObjectFlag(int finishing) : m_finishing(finishing) {}
    int m_finishing;
};

class __declspec(novtable) hkBaseObject {
public:
    hkBaseObject(hkFinishLoadedObjectFlag) {}
    virtual ~hkBaseObject() {}
};
class __declspec(novtable) hkReferencedObject : public hkBaseObject {
public:
    hkReferencedObject(hkFinishLoadedObjectFlag flag) : hkBaseObject(flag) {}
    uint16_t m_memSizeAndFlags;
    int16_t m_referenceCount;
};
class __declspec(novtable) hkbBehaviorGraphCommand : public hkReferencedObject {
public:
    hkbBehaviorGraphCommand(hkFinishLoadedObjectFlag flag) : hkReferencedObject(flag) {}
};
class hkbSetBehaviorCommand : public hkbBehaviorGraphCommand {
public:
    hkbSetBehaviorCommand(hkFinishLoadedObjectFlag flag) : hkbBehaviorGraphCommand(flag) {}
    virtual ~hkbSetBehaviorCommand();
};

// hkbSetBehaviorCommand finish-loaded-object hook: re-establishes the vtable of a loaded object.
void FUN_141deabd0(void* p, int finishing) {
    new (p) hkbSetBehaviorCommand(hkFinishLoadedObjectFlag(finishing));
}
}   // namespace f4m_141deabd0

// @f4 0x141deabf0
namespace f4m_141deabf0 {
struct Object;

struct Object
{
    virtual void vf0(int);
};


void FUN_141deabf0(Object* apArg1)
{
    apArg1->vf0(0);
}
}   // namespace f4m_141deabf0

// @f4 0x141deac00
namespace f4m_141deac00 {
extern unsigned char DAT_142e66930[];

void* FUN_141deac00()
{
    return DAT_142e66930;
}
}   // namespace f4m_141deac00

// @f4 0x141deac10
namespace f4m_141deac10 {
extern uint8_t DAT_142e66908;

void FUN_141deac10(void* p)
{
    if (p != nullptr)
    {
        *(void**)p = &DAT_142e66908;
    }
}
}   // namespace f4m_141deac10

// @f4 0x141deac30
namespace f4m_141deac30 {
struct Object;

struct Object
{
    virtual void vf0(int);
};


void FUN_141deac30(Object* apArg1)
{
    apArg1->vf0(0);
}
}   // namespace f4m_141deac30

// @f4 0x141deac40
namespace f4m_141deac40 {
extern unsigned char DAT_142e66908[];

void* FUN_141deac40()
{
    return DAT_142e66908;
}
}   // namespace f4m_141deac40

// @f4 0x141deac50
namespace f4m_141deac50 {
// generated by the f4d team's rule-based decompiler (v46), checked and named by kylechoidev

// hkbSetNodePropertyCommand's vtable
extern unsigned char DAT_142e66958[];
void FUN_1414b01b0(void*, int);

struct hkbSetNodePropertyCommand
{
    void* vtable;
    uint8_t pad8[0x10];
    void* m_nodeName; // hkStringPtr
    void* m_propertyName; // hkStringPtr
};

// src: PC_PDB_2019 0x141deac50
void finishLoadedObjecthkbSetNodePropertyCommand(void* p, int finishing)
{
    if (p != 0)
    {
        hkbSetNodePropertyCommand* command = static_cast<hkbSetNodePropertyCommand*>(p);
        command->vtable = DAT_142e66958;
        FUN_1414b01b0(&command->m_nodeName, finishing);
        FUN_1414b01b0(&command->m_propertyName, finishing);
    }
}
}   // namespace f4m_141deac50

// @f4 0x141deaca0
namespace f4m_141deaca0 {
// Same code as 0x14174c600 (matched). Original name unknown.

struct Object;

struct Object
{
    virtual void vf0(int);
};

void FUN_141deaca0(Object* apArg1)
{
    apArg1->vf0(0);
}
}   // namespace f4m_141deaca0

// @f4 0x141deacb0
namespace f4m_141deacb0 {
// addr: 0x141deacb0
// src: reasoned

extern void* DAT_142e66958;
extern void FUN_1414b01b0(void* object, uint32_t flags);

struct NodePropertyCommand_141deacb0
{
    void* vtable;
    uint8_t pad[0x10];
    uint8_t s1[8];
    uint8_t s2[8];
};

void* FUN_141deacb0()
{
    NodePropertyCommand_141deacb0 info;
    info.vtable = &DAT_142e66958;
    FUN_1414b01b0(&info.s1, 0);
    FUN_1414b01b0(&info.s2, 0);
    return info.vtable;
}
}   // namespace f4m_141deacb0

// @f4 0x141deacf0
namespace f4m_141deacf0 {
// Same code as 0x1417b9d40 (matched). Original name unknown.

extern uint8_t DAT_142e668b8;

void FUN_141deacf0(void* p)
{
    if (p != nullptr)
    {
        *(void**)p = &DAT_142e668b8;
    }
}
}   // namespace f4m_141deacf0

// @f4 0x141dead10
namespace f4m_141dead10 {
// Same code as 0x14174c600 (matched). Original name unknown.

struct Object;

struct Object
{
    virtual void vf0(int);
};

void FUN_141dead10(Object* apArg1)
{
    apArg1->vf0(0);
}
}   // namespace f4m_141dead10

// @f4 0x141dead20
namespace f4m_141dead20 {
extern unsigned char DAT_142e668b8[];

void* FUN_141dead20()
{
    return DAT_142e668b8;
}
}   // namespace f4m_141dead20

// @f4 0x141dead30
namespace f4m_141dead30 {
class hkFinishLoadedObjectFlag
{
public:
    hkFinishLoadedObjectFlag(int finishing) : m_finishing(finishing) {}
    int m_finishing;
};

class hkStringPtr
{
public:
    hkStringPtr(hkFinishLoadedObjectFlag f) throw();
    const char* m_stringAndFlag;
};

class hkbSetWordVariableCommand
{
public:
    hkbSetWordVariableCommand(hkFinishLoadedObjectFlag f) throw() : m_variableName(f) {}
    virtual ~hkbSetWordVariableCommand();

    uint64_t pad08[2];
    hkStringPtr m_variableName;     // 0x18
};

// src: PC_PDB_2019 0x141dead30
extern "C" void finishLoadedObjecthkbSetWordVariableCommand(void* p, int finishing)
{
    if (p)
        new (p) hkbSetWordVariableCommand(hkFinishLoadedObjectFlag(finishing));
}
}   // namespace f4m_141dead30

// @f4 0x141dead60
namespace f4m_141dead60 {
struct Object;

struct Object
{
    virtual void vf0(int);
};


void FUN_141dead60(Object* apArg1)
{
    apArg1->vf0(0);
}
}   // namespace f4m_141dead60

// @f4 0x141dead70
namespace f4m_141dead70 {
// src: PC_PDB_2019 0x141dead70

class hkFinishLoadedObjectFlag {
public:
    hkFinishLoadedObjectFlag() : m_finished(0) {}
    int m_finished;
};

struct hkStringPtr {
    hkStringPtr(hkFinishLoadedObjectFlag flag);
    void* m_data;
};

struct hkbSetWordVariableCommand {
    hkbSetWordVariableCommand() : m_stringPtr(hkFinishLoadedObjectFlag()) {}
    virtual void getVtable();
    int unk08;
    int unk0C;
    int unk10;
    int unk14;
    hkStringPtr m_stringPtr;
    int unk20;
    int unk24;
    int unk28;
    int unk2C;
    int unk30;
    int unk34;
    int unk38;
    int unk3C;
    int unk40;
    int unk44;
    int unk48;
    int unk4C;
};

void* FUN_141dead70() {
    hkbSetWordVariableCommand u;
    return *(void**)&u;
}
}   // namespace f4m_141dead70

// @f4 0x141deada0
namespace f4m_141deada0 {
// Same code as 0x1417b9d40 (matched). Original name unknown.

extern uint8_t DAT_142e66840;

void FUN_141deada0(void* p)
{
    if (p != nullptr)
    {
        *(void**)p = &DAT_142e66840;
    }
}
}   // namespace f4m_141deada0

// @f4 0x141deadc0
namespace f4m_141deadc0 {
// Same code as 0x14174c600 (matched). Original name unknown.

struct Object;

struct Object
{
    virtual void vf0(int);
};

void FUN_141deadc0(Object* apArg1)
{
    apArg1->vf0(0);
}
}   // namespace f4m_141deadc0

// @f4 0x141deadd0
namespace f4m_141deadd0 {
extern unsigned char DAT_142e66840[];

void* FUN_141deadd0()
{
    return DAT_142e66840;
}
}   // namespace f4m_141deadd0

// @f4 0x141deade0
namespace f4m_141deade0 {
extern uint8_t DAT_142e66b38;

void FUN_141deade0(void* p)
{
    if (p != nullptr)
    {
        *(void**)p = &DAT_142e66b38;
    }
}
}   // namespace f4m_141deade0

// @f4 0x141deae00
namespace f4m_141deae00 {
struct Object;

struct Object
{
    virtual void vf0(int);
};


void FUN_141deae00(Object* apArg1)
{
    apArg1->vf0(0);
}
}   // namespace f4m_141deae00

// @f4 0x141deae10
namespace f4m_141deae10 {
extern unsigned char DAT_142e66b38[];

void* FUN_141deae10()
{
    return DAT_142e66b38;
}
}   // namespace f4m_141deae10

// @f4 0x141deae20
namespace f4m_141deae20 {
// Empty stub: returns immediately without touching any state.
void FUN_141deae20() {
}
}   // namespace f4m_141deae20

// @f4 0x141deae30
namespace f4m_141deae30 {
void FUN_1414b01c0(void* entry);

struct Object_141deae30 {
    uint64_t unk00;
    uint64_t unk08;
    uint64_t unk10;
};

void FUN_141deae30(Object_141deae30* entries, int count)
{
    for (int index = count - 1; index >= 0; --index)
    {
        Object_141deae30* entry = &entries[index];
        FUN_1414b01c0(&entry->unk08);
        FUN_1414b01c0(entry);
    }
}
}   // namespace f4m_141deae30

// @f4 0x141deae80
namespace f4m_141deae80 {
// FUN_141deae80: destroys a run of reference-counted object pointers from the last to the first, releasing each
// reference (the out-of-line copy of the SDK's hkArrayUtil::destruct for hkRefPtr elements).
// Written after the Havok 2014.1.0 SDK headers (hkArrayUtil, hkRefPtr, hkReferencedObject, hkBaseObject), whose
// HK_FORCE_INLINE is __forceinline on this compiler; private stand-ins of those classes until include/ has them.

// src: Havok 2014.1.0 SDK, Common/Base/Object/hkBaseObject.h
class hkBaseObject
{
public:
    virtual ~hkBaseObject() {}
    virtual void __first_virtual_table_function__() {}
};

// src: Havok 2014.1.0 SDK, Common/Base/Object/hkReferencedObject.h and .inl
class hkClass;

class hkReferencedObject : public hkBaseObject
{
public:
    virtual const hkClass* getClassType() const;
    virtual void deleteThisReferencedObject() const;

    int getMemorySizeAndFlags() const { return (m_memSizeAndRefCount >> 16) & 0xFFFF; }

    void removeReference() const
    {
        if (getMemorySizeAndFlags() != 0)
        {
            long* addr = reinterpret_cast<long*>(const_cast<uint32_t*>(&m_memSizeAndRefCount));
            uint32_t oldVal, newVal;
            do
            {
                oldVal = *addr;
                newVal = (oldVal & 0xFFFF0000) | (((oldVal & 0xFFFF) - 1) & 0xFFFF);
            } while (_InterlockedCompareExchange(addr, newVal, oldVal) != (long)oldVal);

            if ((newVal & 0xFFFF) == 0)
                deleteThisReferencedObject();
        }
    }

    uint32_t m_memSizeAndRefCount;
};

// src: Havok 2014.1.0 SDK, Common/Base/Types/hkRefPtr.h and .inl
template <class TYPE>
class hkRefPtr
{
public:
    __forceinline ~hkRefPtr()
    {
        if (m_pntr)
            m_pntr->removeReference();
        m_pntr = 0;
    }

    TYPE* m_pntr;
};

// src: Havok 2014.1.0 SDK, Common/Base/Container/Array/hkArrayUtil.h and .inl (the class-type overload)
struct hkArrayUtil
{
    template <class T>
    static void FUN_141deae80(T* t, int n)
    {
        for (int i = n - 1; i >= 0; --i)
            static_cast<T*>(t)[i].~T();
    }
};

template void hkArrayUtil::FUN_141deae80<hkRefPtr<hkReferencedObject> >(hkRefPtr<hkReferencedObject>* t, int n);
}   // namespace f4m_141deae80

// @f4 0x141deaf00
namespace f4m_141deaf00 {
// FUN_141deaf00: destroys a run of reference-counted object pointers from the last to the first, releasing each
// reference (the out-of-line copy of the SDK's hkArrayUtil::destruct for hkRefPtr elements).
// Written after the Havok 2014.1.0 SDK headers (hkArrayUtil, hkRefPtr, hkReferencedObject, hkBaseObject), whose
// HK_FORCE_INLINE is __forceinline on this compiler; private stand-ins of those classes until include/ has them.

// src: Havok 2014.1.0 SDK, Common/Base/Object/hkBaseObject.h
class hkBaseObject
{
public:
    virtual ~hkBaseObject() {}
    virtual void __first_virtual_table_function__() {}
};

// src: Havok 2014.1.0 SDK, Common/Base/Object/hkReferencedObject.h and .inl
class hkClass;

class hkReferencedObject : public hkBaseObject
{
public:
    virtual const hkClass* getClassType() const;
    virtual void deleteThisReferencedObject() const;

    int getMemorySizeAndFlags() const { return (m_memSizeAndRefCount >> 16) & 0xFFFF; }

    void removeReference() const
    {
        if (getMemorySizeAndFlags() != 0)
        {
            long* addr = reinterpret_cast<long*>(const_cast<uint32_t*>(&m_memSizeAndRefCount));
            uint32_t oldVal, newVal;
            do
            {
                oldVal = *addr;
                newVal = (oldVal & 0xFFFF0000) | (((oldVal & 0xFFFF) - 1) & 0xFFFF);
            } while (_InterlockedCompareExchange(addr, newVal, oldVal) != (long)oldVal);

            if ((newVal & 0xFFFF) == 0)
                deleteThisReferencedObject();
        }
    }

    uint32_t m_memSizeAndRefCount;
};

// src: Havok 2014.1.0 SDK, Common/Base/Types/hkRefPtr.h and .inl
template <class TYPE>
class hkRefPtr
{
public:
    __forceinline ~hkRefPtr()
    {
        if (m_pntr)
            m_pntr->removeReference();
        m_pntr = 0;
    }

    TYPE* m_pntr;
};

// src: Havok 2014.1.0 SDK, Common/Base/Container/Array/hkArrayUtil.h and .inl (the class-type overload)
struct hkArrayUtil
{
    template <class T>
    static void FUN_141deaf00(T* t, int n)
    {
        for (int i = n - 1; i >= 0; --i)
            static_cast<T*>(t)[i].~T();
    }
};

template void hkArrayUtil::FUN_141deaf00<hkRefPtr<hkReferencedObject> >(hkRefPtr<hkReferencedObject>* t, int n);
}   // namespace f4m_141deaf00
