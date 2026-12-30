// src/f4staging/f4blk_140fd0000_5_o2.cpp: Fallout 4 staging unit (functions of one address window and flag set, until the unit map moves them
// into their original files: standards Q8).
#include "f4_common.h"
#include "NiPoint3.h"

// @f4 0x140fd5200
namespace f4m_140fd5200 {
class Projectile
{
protected:
    virtual void OnEnterTrigger();
};

// src: PC_PDB_2019 0x140fd5200
void Projectile::OnEnterTrigger()
{
}
}   // namespace f4m_140fd5200

// @f4 0x140fd5210
namespace f4m_140fd5210 {
struct TESDataHandler {
};
extern "C" bool FUN_14011b060(TESDataHandler* handler, unsigned int formID);
extern "C" TESDataHandler* DAT_1458cf080;

struct NiUpdateData {
    float fTime;
    char pad0[4];
    char pCamera[20];
};

struct NiAVObject {
    void** vftable;
    char pad0[0x80 - 8];
    NiPoint3 worldAxis;  // 0x80
    char pad1[0x100];
};

struct Projectile {
    void** vftable;
    char pad0[0x14 - 8];
    unsigned int iFormID;  // 0x14
    char pad1[0x260 - 0x18];
    unsigned __int64 uiFlags;  // 0x260
    char pad2[0x40];
    void AddInitialVelocity();  // src: PC_PDB_2019 0x140fd5210
    bool TestFlag(unsigned int bit) const {
        return ((uiFlags >> bit) & 1) != 0;
    }
};
extern "C" float FUN_140fce7d0(Projectile* self);

extern "C" bool FUN_141d70fb0(NiAVObject* obj, bool first, bool second, bool third);
extern "C" void FUN_141d8cee0(NiAVObject* obj, const NiPoint3& velocity, bool first);

typedef NiAVObject* (*FnGet3D)(Projectile*);
typedef void (*FnUpdateWorld)(NiAVObject*, NiUpdateData*);
typedef void (*FnAddChange)(Projectile*, unsigned int);

void Projectile::AddInitialVelocity()
{
    if (!TestFlag(3) && TestFlag(2)
        && FUN_14011b060(DAT_1458cf080, iFormID))
    {
        NiAVObject* obj = ((FnGet3D)vftable[0x460 / 8])(this);
        if (obj != nullptr)
        {
            FUN_141d70fb0(obj, false, true, true);

            NiUpdateData updateData;
            memset(&updateData.pCamera, 0, 20);
            updateData.fTime = 0.0f;
            ((FnUpdateWorld)obj->vftable[0x1a0 / 8])(obj, &updateData);

            FUN_141d70fb0(obj, true, true, true);

            NiPoint3 velocity;
            float y = obj->worldAxis.y;
            velocity.x = obj->worldAxis.x;
            float z = obj->worldAxis.z;
            velocity.y = y;
            velocity.z = z;

            float speed = FUN_140fce7d0(this);
            velocity.x = velocity.x * speed;
            velocity.y = velocity.y * speed;
            velocity.z = velocity.z * speed;

            FUN_141d8cee0(obj, velocity, true);
            ((FnAddChange)vftable[0x68 / 8])(this, 4);
        }
    }
}
}   // namespace f4m_140fd5210

// @f4 0x140fd5350
namespace f4m_140fd5350 {

class NiPoint3 {
public:
    float x;
    float y;
    float z;

    float UnitizeGetLength();
};

class Projectile {
public:
    char pad00[0x180];
    NiPoint3 MovementDirection;  // 0x180
    char pad18c[0xc8];
    float fDistanceMoved;        // 0x254
    float fMovementDelta;        // 0x258

protected:
    void SetMovementDelta(const NiPoint3& arDelta, bool abAddDistance);
};

// src: PC_PDB_2019 0x140fd5350
void Projectile::SetMovementDelta(const NiPoint3& arDelta, bool abAddDistance)
{
    NiPoint3* direction = &this->MovementDirection;
    direction->x = arDelta.x;
    direction->y = arDelta.y;
    direction->z = arDelta.z;

    float length = this->MovementDirection.UnitizeGetLength();
    this->fMovementDelta = length;

    if (abAddDistance) {
        length += this->fDistanceMoved;
        this->fDistanceMoved = length;
    }
}
}   // namespace f4m_140fd5350
