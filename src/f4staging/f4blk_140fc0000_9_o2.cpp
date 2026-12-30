// src/f4staging/f4blk_140fc0000_9_o2.cpp: Fallout 4 staging unit (functions of one address window and flag set, until the unit map moves them
// into their original files: standards Q8).
#include "f4_common.h"
#include "BSTArray.h"

// @f4 0x140fc9120
namespace f4m_140fc9120 {
class BSClonePools
{
public:
    ~BSClonePools() throw();
};

class HandleManager;
class ProjectileBeginUpdateEvent;
class Projectile;

class BSTArrayBase
{
public:
    unsigned int iSize;
    ~BSTArrayBase() throw();
};

class BSTArrayHeapAllocator
{
public:
    void* pBuffer;
    unsigned int iAllocSize;
    void Deallocate() { reinterpret_cast<::BSTArrayHeapAllocator*>(this)->Deallocate(); }
    ~BSTArrayHeapAllocator() throw();
};

template <class T, class Manager>
class BSPointerHandleManagerInterface;

template <class Interface>
class BSPointerHandleSmartPointer;

template <class T, class Allocator>
class BSTArray;

template <>
class BSTArray<BSPointerHandleSmartPointer<BSPointerHandleManagerInterface<Projectile, HandleManager>>, BSTArrayHeapAllocator>
{
public:
    BSTArrayHeapAllocator allocator;
    BSTArrayBase entries;
    ~BSTArray() throw();
};

template <class T>
class BSTEventSource
{
public:
    unsigned char data[0x10];
    ~BSTEventSource() throw();
};

class BSSpinLock
{
public:
    unsigned int OwningThread;
    unsigned int uiLockCount;
};

template <class T>
struct BSTSingletonSDMOpStaticBuffer;

template <class T, template <class> class Op>
class BSTSingletonSDM;

extern BSClonePools* DAT_1458d4bf0;
extern void* DAT_1458d32f0;

class Projectile
{
public:
    class WobbleControl;
    class Manager;

    static void FreeCachedCollisionShapes() throw();
};

template <>
class BSTArray<Projectile::WobbleControl, BSTArrayHeapAllocator>
{
public:
    BSTArrayHeapAllocator allocator;
    BSTArrayBase entries;
    ~BSTArray() throw()
    {
        if (allocator.pBuffer) {
            allocator.Deallocate();
            entries.iSize = 0;
        }
    }
};

template <>
class BSTSingletonSDM<Projectile::Manager, BSTSingletonSDMOpStaticBuffer>
{
public:
    unsigned char pad[8];
    ~BSTSingletonSDM() throw()
    {
        DAT_1458d32f0 = 0;
    }
};

class Projectile::Manager : public BSTSingletonSDM<Projectile::Manager, BSTSingletonSDMOpStaticBuffer>
{
public:
    BSTArray<BSPointerHandleSmartPointer<BSPointerHandleManagerInterface<Projectile, HandleManager>>, BSTArrayHeapAllocator> UnlimitedA;  // 0x08
    BSTArray<BSPointerHandleSmartPointer<BSPointerHandleManagerInterface<Projectile, HandleManager>>, BSTArrayHeapAllocator> LimitedA;    // 0x20
    BSTArray<BSPointerHandleSmartPointer<BSPointerHandleManagerInterface<Projectile, HandleManager>>, BSTArrayHeapAllocator> PendingA;    // 0x38
    BSSpinLock ProjectileLock;                                                                                                            // 0x50
    BSTArray<Projectile::WobbleControl, BSTArrayHeapAllocator> WobbleA;                                                                   // 0x58
    BSTEventSource<ProjectileBeginUpdateEvent> ProjectileCreatedSource;                                                                   // 0x70

    ~Manager();
};

// src: PC_PDB_2019 0x140fc9120
Projectile::Manager::~Manager()
{
    if (DAT_1458d4bf0) {
        DAT_1458d4bf0->~BSClonePools();
        DAT_1458d4bf0 = 0;
    }
    Projectile::FreeCachedCollisionShapes();
}
}   // namespace f4m_140fc9120

// @f4 0x140fc91c0
namespace f4m_140fc91c0 {
class HandleManager;
class Projectile;
class TESObjectCELL;

template <class T, class TManager>
class BSPointerHandleManagerInterface {};

template <class T>
class BSPointerHandleSmartPointer;

template <>
class BSPointerHandleSmartPointer<BSPointerHandleManagerInterface<Projectile, HandleManager> >
{
public:
	Projectile* m_pObject;
};

class TESObjectCELL
{
public:
	char pad00[0x44];
	unsigned char cCellState;
};

class Projectile
{
public:
	class Manager
	{
	public:
		static bool IsProjectileCellAttached(const BSPointerHandleSmartPointer<BSPointerHandleManagerInterface<Projectile, HandleManager> >& aspProjectile);
	};

	char pad00[0xb8];
	TESObjectCELL* pParentCell;
};

// src: PC_PDB_2019 0x140fc91c0
bool Projectile::Manager::IsProjectileCellAttached(const BSPointerHandleSmartPointer<BSPointerHandleManagerInterface<Projectile, HandleManager> >& aspProjectile)
{
	Projectile* v0 = aspProjectile.m_pObject;
	if (v0)
	{
		TESObjectCELL* pParentCell = v0->pParentCell;
		if (pParentCell)
		{
			if (pParentCell->cCellState == 8)
			{
				return true;
			}
		}
	}
	return false;
}
}   // namespace f4m_140fc91c0

// @f4 0x140fc92f0
namespace f4m_140fc92f0 {
namespace BSJobs {
class JobList;
}

struct RunAnimationsParams
{
	float fDeltaTime;
	float fElapsedTime;
	BSJobs::JobList* pAnimJobList;
	BSJobs::JobList* pPostRenderJobList;
};

class Projectile
{
public:
	class Manager
	{
	public:
		void Update(float aDelta);
		void Update(RunAnimationsParams& arParams);
	};
};

// src: PC_PDB_2019 0x140fc92f0
void Projectile::Manager::Update(float aDelta)
{
	RunAnimationsParams params;
	params.fDeltaTime = aDelta;
	params.fElapsedTime = 0.0f;
	params.pAnimJobList = 0;
	params.pPostRenderJobList = 0;
	Update(params);
}
}   // namespace f4m_140fc92f0

// @f4 0x140fc9700
namespace f4m_140fc9700 {
class BSTArrayHeapAllocator;

template <class T, class Alloc = BSTArrayHeapAllocator>
class BSTArray
{
public:
	template <class U>
	unsigned int Add(U aP0);

	char pad00[0x18];
};

class Projectile
{
public:
	class WobbleControl;

	class Manager
	{
	public:
		void AddWobbleControl(Projectile* apProjectile);

		char pad00[0x58];
		BSTArray<WobbleControl, BSTArrayHeapAllocator> WobbleA;
	};
};

// src: PC_PDB_2019 0x140fc9700
void Projectile::Manager::AddWobbleControl(Projectile* apProjectile)
{
	if (apProjectile) {
		WobbleA.Add<Projectile*>(apProjectile);
	}
}
}   // namespace f4m_140fc9700

// @f4 0x140fc9720
namespace f4m_140fc9720 {
class ProjectileBeginUpdateEvent;

template <class T>
class BSTEventSink;

template <class T>
class BSTEventSource
{
public:
	void RegisterSink(BSTEventSink<T>* pSink);
};

class Projectile
{
public:
	class Manager
	{
	public:
		void RegisterForProjectileCreated(BSTEventSink<ProjectileBeginUpdateEvent>& arSink);

		uint8_t pad00[0x70];
		BSTEventSource<ProjectileBeginUpdateEvent> ProjectileCreatedSource;
	};
};

// src: PC_PDB_2019 0x140fc9720
void Projectile::Manager::RegisterForProjectileCreated(BSTEventSink<ProjectileBeginUpdateEvent>& arSink)
{
	ProjectileCreatedSource.RegisterSink(&arSink);
}
}   // namespace f4m_140fc9720

// @f4 0x140fc9730
namespace f4m_140fc9730 {
class ProjectileBeginUpdateEvent;

template <class T>
class BSTEventSink;

template <class T>
class BSTEventSource
{
public:
	void UnregisterSink(BSTEventSink<T>* pSink);
};

class Projectile
{
public:
	class Manager
	{
	public:
		void UnregisterForProjectileCreated(BSTEventSink<ProjectileBeginUpdateEvent>& arSink);

		uint8_t pad00[0x70];
		BSTEventSource<ProjectileBeginUpdateEvent> ProjectileCreatedSource;
	};
};

// src: PC_PDB_2019 0x140fc9730
void Projectile::Manager::UnregisterForProjectileCreated(BSTEventSink<ProjectileBeginUpdateEvent>& arSink)
{
	ProjectileCreatedSource.UnregisterSink(&arSink);
}
}   // namespace f4m_140fc9730

// @f4 0x140fc98a0
namespace f4m_140fc98a0 {
class TESObjectREFR;
class TESObjectCELL;

template <unsigned int BITS, unsigned int MASK>
class BSUntypedPointerHandle
{
public:
    uint32_t iBits;
    BSUntypedPointerHandle() {}
};

template <class T, class Handle = BSUntypedPointerHandle<21, 5>>
class BSPointerHandle : public Handle
{
public:
    BSPointerHandle() {}
};

class TESDataHandler
{
public:
    bool IsFormIDCreated(unsigned int aiFormID);
};

class TaskQueueInterface
{
public:
    void QueueSet3DNull(TESObjectREFR* apRef);
};

namespace DeferredDeleter {
void Add(const BSPointerHandle<TESObjectREFR, BSUntypedPointerHandle<21, 5>>& ahRef);
}

class TESObjectCELL
{
public:
    void RemoveReference(TESObjectREFR* apRef);
};

class TESObjectREFR
{
public:
    char pad00[0x14];
    uint32_t iFormID;           // 0x14
    char pad18[0xb8 - 0x18];
    TESObjectCELL* pParentCell; // 0xb8

    bool GetRefPersists() const;
    BSPointerHandle<TESObjectREFR, BSUntypedPointerHandle<21, 5>> GetHandle();
};

class Projectile : public TESObjectREFR
{
public:
    class Manager
    {
    private:
        void DeleteProjectile(Projectile& arProjectile);
    };
};

extern TESDataHandler* DAT_1458cf080;
extern TaskQueueInterface* DAT_145ac64f0;

// src: PC_PDB_2019 0x140fc98a0
void Projectile::Manager::DeleteProjectile(Projectile& arProjectile)
{
    if (DAT_1458cf080->IsFormIDCreated(arProjectile.iFormID) && !arProjectile.GetRefPersists())
    {
        TESObjectCELL* pcell = arProjectile.pParentCell;
        if (pcell)
            pcell->RemoveReference(&arProjectile);
        DAT_145ac64f0->QueueSet3DNull(&arProjectile);
        DeferredDeleter::Add(arProjectile.GetHandle());
    }
}
}   // namespace f4m_140fc98a0

// @f4 0x140fc9910
namespace f4m_140fc9910 {
namespace BSContainer {
enum ForEachResult : int
{
	Stop = 0,
	Continue = 1,
	SkipChildren = 2,
};
}

class HandleManager;
class Projectile;

template <class T, class TManager>
class BSPointerHandleManagerInterface {};

template <class T>
class BSPointerHandleSmartPointer;

template <>
class BSPointerHandleSmartPointer<BSPointerHandleManagerInterface<Projectile, HandleManager> >
{
public:
	Projectile* m_pObject;
};

class Projectile
{
public:
	class KillAllFunctor
	{
	public:
		BSContainer::ForEachResult operator()(const BSPointerHandleSmartPointer<BSPointerHandleManagerInterface<Projectile, HandleManager> >& aspProjectile) const;
	};

	void Kill();
};

// src: PC_PDB_2019 0x140fc9910
BSContainer::ForEachResult Projectile::KillAllFunctor::operator()(const BSPointerHandleSmartPointer<BSPointerHandleManagerInterface<Projectile, HandleManager> >& aspProjectile) const
{
	if (aspProjectile.m_pObject != nullptr)
		aspProjectile.m_pObject->Kill();
	return BSContainer::Continue;
}
}   // namespace f4m_140fc9910

// @f4 0x140fc9940
namespace f4m_140fc9940 {
// A hazard keeps a live handle target in the low bits of its reference count.
// src: PDB 1.10.155
struct Hazard {
    char pad[0x28];
    unsigned int m_uiRefCount;
};

// Null bit pattern shared by untyped pointer handles.
extern unsigned DAT_1438cce04;

// Builds a pointer handle for a live object.
// src: PDB 1.10.155 (BSPointerHandleManagerInterface<Hazard,HandleManager>::CreateHandle)
void FUN_140d21bd0(unsigned int* outHandle, Hazard* hazard);

// Compares a stored handle against a hazard object.
// src: PDB 1.10.155 (operator==)
bool FUN_140fc9940(unsigned int* aHandle, Hazard* apHazard)
{
    unsigned int iBits;

    if (apHazard != nullptr) {
        if ((apHazard->m_uiRefCount & 0x3FF) == 0)
            iBits = DAT_1438cce04;
        else
            FUN_140d21bd0(&iBits, apHazard);
        if (iBits == *aHandle)
            goto equal;
    } else if (*aHandle == DAT_1438cce04) {
        goto equal;
    }
    return false;

equal:
    return true;
}
}   // namespace f4m_140fc9940
