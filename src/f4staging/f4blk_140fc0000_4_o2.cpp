// src/f4staging/f4blk_140fc0000_4_o2.cpp: Fallout 4 staging unit (functions of one address window and flag set, until the unit map moves them
// into their original files: standards Q8).
#include "f4_common.h"
#include "BSTArray.h"
#include "BSSpinLock.h"
#include "BSSimpleList.h"
#include "Setting.h"
#include <intrin.h>
#include <stdint.h>

// @f4 0x140fc4320
namespace f4m_140fc4320 {
// src: PC_PDB_2019 0x140fc4320

class NiAVObject;

class bhkNPCollisionObject
{
public:
	void** __vtbl;
	volatile long m_uiRefCount;
};

template <class T>
class NiPointer
{
public:
	T* m_pObject;
};

namespace bhkUtilFunctions
{
	bhkNPCollisionObject* FindFirstCollisionObject(NiAVObject* apObject);
}

class Projectile
{
public:
	virtual void InitHavok();

	char pad0[0x270 - 8];
};
static_assert(sizeof(Projectile) == 0x270, "Projectile size");

class MissileProjectile : public Projectile
{
public:
	char pad270[0x2B0 - 0x270];
	NiPointer<bhkNPCollisionObject> spModelCollision; // 0x2B0
	uint32_t eImpactResult;                             // 0x2B8
	bool bWaitingToInitialize3D;                        // 0x2BC
	bool bDeferProcessImpale;                           // 0x2BD
	char pad2BE[0x2C0 - 0x2BE];

protected:
	virtual void InitHavok();
};
static_assert(sizeof(MissileProjectile) == 0x2C0, "MissileProjectile size");

// src: PC_PDB_2019 0x140fc4320
void MissileProjectile::InitHavok()
{
	NiAVObject* pNode = ((NiAVObject* (*)(MissileProjectile*))(*(void***)this)[0x460 / 8])(this);
	if (pNode && !spModelCollision.m_pObject)
	{
		bhkNPCollisionObject* pCollision =
			bhkUtilFunctions::FindFirstCollisionObject(pNode);

		bhkNPCollisionObject* pOld = spModelCollision.m_pObject;
		if (pOld != pCollision)
		{
			if (pCollision)
				_InterlockedIncrement(&pCollision->m_uiRefCount);
			spModelCollision.m_pObject = pCollision;
			if (pOld)
			{
				if (!_InterlockedDecrement(&pOld->m_uiRefCount))
					((void (*)(bhkNPCollisionObject*))(*(void***)pOld)[1])(pOld);
			}
		}
	}

	Projectile::InitHavok();
}
}   // namespace f4m_140fc4320

// @f4 0x140fc4390
namespace f4m_140fc4390 {
class NiAVObject;

class Projectile
{
public:
	virtual bool DetachHavok(NiAVObject* ap3d);
};

class MissileProjectile : public Projectile
{
protected:
	virtual bool DetachHavok(NiAVObject* ap3d);
};

// src: PC_PDB_2019 0x140fc4390
bool MissileProjectile::DetachHavok(NiAVObject* ap3d)
{
	return Projectile::DetachHavok(ap3d);
}
}   // namespace f4m_140fc4390

// @f4 0x140fc43a0
namespace f4m_140fc43a0 {
class MissileProjectile
{
protected:
	virtual void InitializeImpl();
};

// src: PC_PDB_2019 0x140fc43a0
void MissileProjectile::InitializeImpl()
{
}
}   // namespace f4m_140fc43a0

// @f4 0x140fc43b0
namespace f4m_140fc43b0 {
enum ImpactResult : int
{
	IR_NONE = 0,
	IR_DESTROY = 1,
	IR_BOUNCE = 2,
	IR_IMPALE = 3,
	IR_STICK = 4,
	IR_COUNT = 5,
};

class MissileProjectile
{
protected:
	virtual bool GetKillOnCollision() const;

	char pad08[0x118];
	unsigned int u120;
	char pad124[0x13c];
	unsigned __int64 uiFlags;
	char pad268[0x50];
	ImpactResult eImpactResult;
};

// src: PC_PDB_2019 0x140fc43b0
bool MissileProjectile::GetKillOnCollision() const
{
	if (eImpactResult == IR_DESTROY)
	{
		unsigned __int64 v0 = uiFlags >> 0x26;
		if (!((unsigned char)(v0) & 1) || u120 >= 3)
		{
			return true;
		}
	}
	return false;
}
}   // namespace f4m_140fc43b0

// @f4 0x140fc43e0
namespace f4m_140fc43e0 {
enum ImpactResult : int
{
	IR_NONE = 0,
	IR_DESTROY = 1,
	IR_BOUNCE = 2,
	IR_IMPALE = 3,
	IR_STICK = 4,
	IR_COUNT = 5,
};

class Projectile
{
public:
	virtual bool GetAllowMovement() const;
};

class MissileProjectile : public Projectile
{
protected:
	virtual bool GetAllowMovement() const;

	char pad08[0x2b0];
	ImpactResult eImpactResult;
};

// src: PC_PDB_2019 0x140fc43e0
bool MissileProjectile::GetAllowMovement() const
{
	bool r0 = Projectile::GetAllowMovement();
	if (!r0)
	{
		if (eImpactResult != IR_IMPALE)
		{
			return r0;
		}
	}
	return true;
}
}   // namespace f4m_140fc43e0

// @f4 0x140fc46c0
namespace f4m_140fc46c0 {
class MissileProjectile
{
protected:
	virtual uint64_t Handle3DLoaded();

	char pad08[0x258];
	unsigned __int64 uiFlags; // 0x260
};

// src: PC_PDB_2019 0x140fc46c0
uint64_t MissileProjectile::Handle3DLoaded()
{
	const uint64_t value1 = uiFlags;
	uiFlags = ((value1 & 0xffffffffffffdfd4ULL) | 0x8040);
	return ((value1 & 0xffffffffffffdfd4ULL) | 0x8040);
}
}   // namespace f4m_140fc46c0

// @f4 0x140fc46f0
namespace f4m_140fc46f0 {
enum ImpactResult : int
{
    IR_NONE = 0,
    IR_DESTROY = 1,
    IR_BOUNCE = 2,
    IR_IMPALE = 3,
    IR_STICK = 4,
    IR_COUNT = 5,
};

class NiPoint3
{
public:
    float x;
    float y;
    float z;
};

class NiPoint4
{
public:
    float m_pt[4];
};

class NiMatrix3
{
public:
    NiPoint4 m_pEntry[3];
};

struct BGSSaveLoadBuffer
{
    char* pBuffer;
};

class MissileProjectile;

class BGSSaveGameBuffer
{
    friend class MissileProjectile;

public:
    void SaveData(const NiMatrix3* apData, unsigned int auiSize, unsigned int aiUnusuedMetaDataArg);
    void SaveDataEndian(const void* apData, unsigned int auiSize, unsigned int auiElementSize, unsigned int aiUnusuedMetaDataArg);

protected:
    void ExpandBuffer(unsigned int auiMinSize);

public:
    char pad00[0x8];
    BGSSaveLoadBuffer Buffer;
    unsigned int iBufferSize;
    unsigned int iBufferPosition;
};

class BGSSaveFormBuffer : public BGSSaveGameBuffer
{
};

class Projectile
{
public:
    virtual void SaveGame(BGSSaveFormBuffer* apSaveGameBuffer);
};

class MissileProjectile : public Projectile
{
protected:
    virtual void SaveGame(BGSSaveFormBuffer* apSaveGameBuffer);

    char pad08[0x268];
    NiMatrix3 DismemberedLimbRotation;
    NiPoint3 DismemberedLimbOffset;
    char pad2ac[0xc];
    ImpactResult eImpactResult;
};

// src: PC_PDB_2019 0x140fc46f0
void MissileProjectile::SaveGame(BGSSaveFormBuffer* apSaveGameBuffer)
{
    Projectile::SaveGame(apSaveGameBuffer);
    apSaveGameBuffer->SaveData(&DismemberedLimbRotation, 0x30, 0);
    unsigned int newSize = apSaveGameBuffer->iBufferPosition + 0xc;
    float x = DismemberedLimbOffset.x;
    float y = DismemberedLimbOffset.y;
    float z = DismemberedLimbOffset.z;
    if (newSize > apSaveGameBuffer->iBufferSize)
    {
        apSaveGameBuffer->ExpandBuffer(newSize);
    }
    unsigned int oldSize = apSaveGameBuffer->iBufferPosition;
    NiPoint3* dst = reinterpret_cast<NiPoint3*>(apSaveGameBuffer->Buffer.pBuffer + oldSize);
    dst->x = x;
    dst->y = y;
    dst->z = z;
    apSaveGameBuffer->iBufferPosition = newSize;
    apSaveGameBuffer->SaveDataEndian(&eImpactResult, 4, 4, 0);
}
}   // namespace f4m_140fc46f0

// @f4 0x140fc47c0
namespace f4m_140fc47c0 {
enum ImpactResult : int
{
    IR_NONE = 0,
    IR_DESTROY = 1,
    IR_BOUNCE = 2,
    IR_IMPALE = 3,
    IR_STICK = 4,
    IR_COUNT = 5,
};

class NiPoint3
{
public:
    float x;
    float y;
    float z;
};

class NiPoint4
{
public:
    float m_pt[4];
};

class NiMatrix3
{
public:
    NiPoint4 m_pEntry[3];
};

class BGSLoadGameBuffer
{
public:
    void LoadData(NiMatrix3* apData, unsigned int auiSize);
    void LoadDataEndian(void* apData, unsigned int auiSize, unsigned int auiElementSize);
};

class BGSLoadFormBuffer : public BGSLoadGameBuffer
{
};

class Projectile
{
public:
    virtual void LoadGame(BGSLoadFormBuffer* apLoadGameBuffer);
};

class MissileProjectile : public Projectile
{
protected:
    virtual void LoadGame(BGSLoadFormBuffer* apLoadGameBuffer);

    char pad08[0x268];
    NiMatrix3 DismemberedLimbRotation;
    NiPoint3 DismemberedLimbOffset;
    char pad2ac[0xc];
    ImpactResult eImpactResult;
};

// src: PC_PDB_2019 0x140fc47c0
void MissileProjectile::LoadGame(BGSLoadFormBuffer* apLoadGameBuffer)
{
    Projectile::LoadGame(apLoadGameBuffer);
    apLoadGameBuffer->LoadData(&DismemberedLimbRotation, sizeof(DismemberedLimbRotation));
    apLoadGameBuffer->LoadDataEndian(&DismemberedLimbOffset, sizeof(DismemberedLimbOffset), sizeof(float));
    apLoadGameBuffer->LoadDataEndian(&eImpactResult, sizeof(eImpactResult), sizeof(eImpactResult));
}
}   // namespace f4m_140fc47c0

// @f4 0x140fc4830
namespace f4m_140fc4830 {
class BGSLoadFormBuffer;

class Projectile
{
public:
	virtual void InitLoadGame(BGSLoadFormBuffer* apLoadGameBuffer);
};

class MissileProjectile : public Projectile
{
protected:
	virtual void InitLoadGame(BGSLoadFormBuffer* apLoadGameBuffer);
};

// src: PC_PDB_2019 0x140fc4830
void MissileProjectile::InitLoadGame(BGSLoadFormBuffer* apLoadGameBuffer)
{
	Projectile::InitLoadGame(apLoadGameBuffer);
}
}   // namespace f4m_140fc4830

// @f4 0x140fc4840
namespace f4m_140fc4840 {
// Finishes loading a missile from a save: the projectile's own part, then either continues once its 3D exists or
// marks it as waiting for its 3D.
// Written after the matched Skyrim SE source of the same virtual (skyrim_decomp, CC0).

class BGSLoadFormBuffer;
class NiAVObject;

// src: RTTI (Projectile); slots 0x10-0x458 (except 0xA0) are not used here and are named by their offsets.
class Projectile
{
public:
	virtual ~Projectile();
	virtual void unknownVirtual008();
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
	virtual void FinishLoadGame(BGSLoadFormBuffer* apLoadGameBuffer);
	virtual void unknown0A8();
	virtual void unknown0B0();
	virtual void unknown0B8();
	virtual void unknown0C0();
	virtual void unknown0C8();
	virtual void unknown0D0();
	virtual void unknown0D8();
	virtual void unknown0E0();
	virtual void unknown0E8();
	virtual void unknown0F0();
	virtual void unknown0F8();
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
	virtual void unknown1A0();
	virtual void unknown1A8();
	virtual void unknown1B0();
	virtual void unknown1B8();
	virtual void unknown1C0();
	virtual void unknown1C8();
	virtual void unknown1D0();
	virtual void unknown1D8();
	virtual void unknown1E0();
	virtual void unknown1E8();
	virtual void unknown1F0();
	virtual void unknown1F8();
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
	virtual void unknown2A0();
	virtual void unknown2A8();
	virtual void unknown2B0();
	virtual void unknown2B8();
	virtual void unknown2C0();
	virtual void unknown2C8();
	virtual void unknown2D0();
	virtual void unknown2D8();
	virtual void unknown2E0();
	virtual void unknown2E8();
	virtual void unknown2F0();
	virtual void unknown2F8();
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
	virtual void unknown3A0();
	virtual void unknown3A8();
	virtual void unknown3B0();
	virtual void unknown3B8();
	virtual void unknown3C0();
	virtual void unknown3C8();
	virtual void unknown3D0();
	virtual void unknown3D8();
	virtual void unknown3E0();
	virtual void unknown3E8();
	virtual void unknown3F0();
	virtual void unknown3F8();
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
	virtual NiAVObject* Get3D() const;                   // src: CommonLibF4 TESObjectREFRs.h, slot 8C

	unsigned char pad008[0x268];
};

// src: RTTI (MissileProjectile)
class MissileProjectile : public Projectile
{
protected:
	virtual void FinishLoadGame(BGSLoadFormBuffer* apLoadGameBuffer);
	void Initialize3D();

	unsigned char pad270[0x4c];
	bool bWaitingToInitialize3D;
};

// src: PC_PDB_2019 0x140fc4840
void MissileProjectile::FinishLoadGame(BGSLoadFormBuffer* apLoadGameBuffer)
{
	Projectile::FinishLoadGame(apLoadGameBuffer);
	if (Get3D())
		Initialize3D();
	else
		bWaitingToInitialize3D = true;
}
}   // namespace f4m_140fc4840

// @f4 0x140fc4880
namespace f4m_140fc4880 {
enum ImpactResult : int
{
    IR_NONE = 0,
    IR_DESTROY = 1,
    IR_BOUNCE = 2,
    IR_IMPALE = 3,
    IR_STICK = 4,
    IR_COUNT = 5,
};

class BGSLoadFormBuffer;
class BSFixedString;
class NiNode;

extern const BSFixedString DAT_1458d4f78;

class NiAVObject
{
public:
    virtual void Unknown000();
    virtual void Unknown001();
    virtual void Unknown002();
    virtual void Unknown003();
    virtual NiNode* IsNode(); // slot 4
};

class NiNode : public NiAVObject
{
public:
    virtual void Unknown005();
    virtual void Unknown006();
    virtual void Unknown007();
    virtual void Unknown008();
    virtual void Unknown009();
    virtual void Unknown010();
    virtual void Unknown011();
    virtual void Unknown012();
    virtual void Unknown013();
    virtual void Unknown014();
    virtual void Unknown015();
    virtual void Unknown016();
    virtual void Unknown017();
    virtual void Unknown018();
    virtual void Unknown019();
    virtual void Unknown020();
    virtual void Unknown021();
    virtual void Unknown022();
    virtual void Unknown023();
    virtual void Unknown024();
    virtual void Unknown025();
    virtual void Unknown026();
    virtual void Unknown027();
    virtual void Unknown028();
    virtual void Unknown029();
    virtual void Unknown030();
    virtual void Unknown031();
    virtual void Unknown032();
    virtual void Unknown033();
    virtual void Unknown034();
    virtual void Unknown035();
    virtual void Unknown036();
    virtual void Unknown037();
    virtual void Unknown038();
    virtual void Unknown039();
    virtual void Unknown040();
    virtual void Unknown041();
    virtual void Unknown042();
    virtual void Unknown043();
    virtual void Unknown044();
    virtual void Unknown045();
    virtual void Unknown046();
    virtual void Unknown047();
    virtual void Unknown048();
    virtual void Unknown049();
    virtual void Unknown050();
    virtual void Unknown051();
    virtual void Unknown052();
    virtual void Unknown053();
    virtual void Unknown054();
    virtual void Unknown055();
    virtual void Unknown056();
    virtual void Unknown057();
    virtual void Unknown058();
    virtual void Unknown059();
    virtual void Unknown060();
    virtual void Unknown061(NiAVObject*); // slot 61
};

class BSUtilities
{
public:
    static NiAVObject* GetObjectByName(NiAVObject* apScene, const BSFixedString& aName, bool bTestScenegraph, bool abDefer);
};

class Projectile
{
public:
    virtual void Unknown000();
    virtual void Unknown001();
    virtual void Unknown002();
    virtual void Unknown003();
    virtual void Unknown004();
    virtual void Unknown005();
    virtual void Unknown006();
    virtual void Unknown007();
    virtual void Unknown008();
    virtual void Unknown009();
    virtual void Unknown010();
    virtual void Unknown011();
    virtual void Unknown012();
    virtual void Unknown013();
    virtual void Unknown014();
    virtual void Unknown015();
    virtual void Unknown016();
    virtual void Unknown017();
    virtual void Unknown018();
    virtual void Unknown019();
    virtual void Unknown020();
    virtual void Revert(BGSLoadFormBuffer* apLoadGameBuffer); // slot 21
    virtual void Unknown022();
    virtual void Unknown023();
    virtual void Unknown024();
    virtual void Unknown025();
    virtual void Unknown026();
    virtual void Unknown027();
    virtual void Unknown028();
    virtual void Unknown029();
    virtual void Unknown030();
    virtual void Unknown031();
    virtual void Unknown032();
    virtual void Unknown033();
    virtual void Unknown034();
    virtual void Unknown035();
    virtual void Unknown036();
    virtual void Unknown037();
    virtual void Unknown038();
    virtual void Unknown039();
    virtual void Unknown040();
    virtual void Unknown041();
    virtual void Unknown042();
    virtual void Unknown043();
    virtual void Unknown044();
    virtual void Unknown045();
    virtual void Unknown046();
    virtual void Unknown047();
    virtual void Unknown048();
    virtual void Unknown049();
    virtual void Unknown050();
    virtual void Unknown051();
    virtual void Unknown052();
    virtual void Unknown053();
    virtual void Unknown054();
    virtual void Unknown055();
    virtual void Unknown056();
    virtual void Unknown057();
    virtual void Unknown058();
    virtual void Unknown059();
    virtual void Unknown060();
    virtual void Unknown061();
    virtual void Unknown062();
    virtual void Unknown063();
    virtual void Unknown064();
    virtual void Unknown065();
    virtual void Unknown066();
    virtual void Unknown067();
    virtual void Unknown068();
    virtual void Unknown069();
    virtual void Unknown070();
    virtual void Unknown071();
    virtual void Unknown072();
    virtual void Unknown073();
    virtual void Unknown074();
    virtual void Unknown075();
    virtual void Unknown076();
    virtual void Unknown077();
    virtual void Unknown078();
    virtual void Unknown079();
    virtual void Unknown080();
    virtual void Unknown081();
    virtual void Unknown082();
    virtual void Unknown083();
    virtual void Unknown084();
    virtual void Unknown085();
    virtual void Unknown086();
    virtual void Unknown087();
    virtual void Unknown088();
    virtual void Unknown089();
    virtual void Unknown090();
    virtual void Unknown091();
    virtual void Unknown092();
    virtual void Unknown093();
    virtual void Unknown094();
    virtual void Unknown095();
    virtual void Unknown096();
    virtual void Unknown097();
    virtual void Unknown098();
    virtual void Unknown099();
    virtual void Unknown100();
    virtual void Unknown101();
    virtual void Unknown102();
    virtual void Unknown103();
    virtual void Unknown104();
    virtual void Unknown105();
    virtual void Unknown106();
    virtual void Unknown107();
    virtual void Unknown108();
    virtual void Unknown109();
    virtual void Unknown110();
    virtual void Unknown111();
    virtual void Unknown112();
    virtual void Unknown113();
    virtual void Unknown114();
    virtual void Unknown115();
    virtual void Unknown116();
    virtual void Unknown0117();
    virtual void Unknown118();
    virtual void Unknown119();
    virtual void Unknown120();
    virtual void Unknown121();
    virtual void Unknown122();
    virtual void Unknown123();
    virtual void Unknown124();
    virtual void Unknown125();
    virtual void Unknown126();
    virtual void Unknown127();
    virtual void Unknown128();
    virtual void Unknown129();
    virtual void Unknown130();
    virtual void Unknown131();
    virtual void Unknown132();
    virtual void Unknown133();
    virtual void Unknown134();
    virtual void Unknown135();
    virtual void Unknown136();
    virtual void Unknown137();
    virtual void Unknown138();
    virtual void Unknown139();
    virtual NiAVObject* Get3D() const; // slot 140
};

class MissileProjectile : public Projectile
{
protected:
    virtual void Revert(BGSLoadFormBuffer* apLoadGameBuffer);

    char pad08[0x2b0];
    ImpactResult eImpactResult;
};

// src: PC_PDB_2019 0x140fc4880
void MissileProjectile::Revert(BGSLoadFormBuffer* apLoadGameBuffer)
{
    Projectile::Revert(apLoadGameBuffer);
    eImpactResult = IR_NONE;
    if (Get3D())
    {
        NiNode* p3D = Get3D()->IsNode();
        if (p3D)
        {
            NiAVObject* pdismemberedLimb = BSUtilities::GetObjectByName(p3D, DAT_1458d4f78, true, true);
            if (pdismemberedLimb)
            {
                p3D->Unknown061(pdismemberedLimb);
            }
        }
    }
}
}   // namespace f4m_140fc4880

// @f4 0x140fc4910
namespace f4m_140fc4910 {
class BGSProjectile
{
public:
	uint8_t  pad000[0xc0];
	uint32_t fieldc0;   // +0xc0
};

class Projectile
{
public:
	virtual ~Projectile();
	BGSProjectile* GetProjectileBase() const;
};

class MissileProjectile : public Projectile
{
protected:
	virtual bool ShouldReorient() const;
};

// Tests the flag at bit 13.
// src: PC_PDB_2019 0x140fc4910
bool MissileProjectile::ShouldReorient() const
{
	return ((GetProjectileBase()->fieldc0 & 0x2000) >> 13) ? true : false;
}
}   // namespace f4m_140fc4910

// @f4 0x140fc4a80
namespace f4m_140fc4a80 {
class BGSProjectile
{
public:
    uint64_t unk00[24];
    uint32_t flags; // 0xc0
};

class bhkNPCollisionObject;

struct BSHandleRefObject
{
    virtual ~BSHandleRefObject();
    virtual void DeleteThis();
    volatile long refCount;

    void DecRefCount()
    {
        if ((_InterlockedDecrement(&refCount) & 0x3ff) == 0)
        {
            DeleteThis();
        }
    }
};

class TESObjectREFR
{
public:
    uint8_t unk00[0x1a];
    uint8_t formType; // 0x1a
    uint8_t pad1b[5];
    BSHandleRefObject handleRef; // 0x20
};

template <class T>
struct NiPointerHolder
{
    T* ptr;

    void Release()
    {
        ptr->handleRef.DecRefCount();
    }
};

struct ImpactData
{
    uint8_t unk00[0x20];
    uint32_t collideeHandle; // 0x20
};

struct GlobalState
{
    uint8_t unk00[0x360];
    uint32_t flags; // 0x360
};

extern GlobalState* DAT_145a73360;

bool FUN_14000ab60(uint32_t& handle, TESObjectREFR*& outRef);

class Projectile
{
public:
    BGSProjectile* GetProjectileBase() const;

    uint8_t unk00[0x110];
    ImpactData* impactsData; // 0x110
    uint32_t impactsCapacity; // 0x118
    uint32_t pad11c;
    uint32_t impactsSize; // 0x120
    uint8_t unk124[0x2b8 - 0x124];
};

class MissileProjectile : public Projectile
{
public:
    int32_t eImpactResult; // 0x2b8
    bool bWaitingToInitialize3D; // 0x2bc
    bool bDeferProcessImpale; // 0x2bd

protected:
    void MakeClutter(bhkNPCollisionObject* collision);
    void ProcessImpale();
    void ProcessStick();
    void Initialize3D();
};

// src: PC_PDB_2019 0x140fc4a80
void MissileProjectile::Initialize3D()
{
    BGSProjectile* base = GetProjectileBase();
    if ((static_cast<uint8_t>(base->flags >> 8) & 1) != 0 && impactsSize != 0)
    {
        if (eImpactResult == 3 || eImpactResult == 4)
        {
            TESObjectREFR* spcollidee = 0;
            FUN_14000ab60(impactsData->collideeHandle, spcollidee);
            NiPointerHolder<TESObjectREFR> collidee = { spcollidee };
            if (collidee.ptr)
            {
                TESObjectREFR* actor = (collidee.ptr->formType == 0x41) ? collidee.ptr : 0;
                if (actor)
                {
                    ProcessImpale();
                }
                collidee.Release();
            }
        }
    }

    if (eImpactResult == 4)
    {
        ProcessStick();
    }

    if (eImpactResult == 2 || eImpactResult == 4)
    {
        if (bWaitingToInitialize3D || (static_cast<uint8_t>(DAT_145a73360->flags >> 1) & 1) != 0)
        {
            MakeClutter(0);
        }
    }
}
}   // namespace f4m_140fc4a80
