// src/f4staging/f4blk_142550000_7_f2.cpp: Fallout 4 staging unit (functions of one address window and flag set, until the unit map moves them
// into their original files: standards Q8).
#include "f4_common.h"
#include <math.h>

// @f4 0x142557be0
namespace f4m_142557be0 {
extern const float DAT_142c54434;   // 1.8e+02f

class NiPoint3
{
public:
    char pad00[0x8];
    float z;   // 0x8
};

struct BSFastNavmeshEdgeLocation
{
    char pad00[0x18];
    NiPoint3 Location;   // 0x18
};

struct Sphere
{
    NiPoint3 Center;   // 0x0
};

struct BSPathSmootherPOV
{
    char pad00[0x4];
    Sphere SphereData;   // 0x4
};

struct GroundPathRayValidator
{
    virtual ~GroundPathRayValidator();
    virtual bool ValidateCastResult(const BSPathSmootherPOV& arDestinationPOV, const BSFastNavmeshEdgeLocation& arCastEndLocation);   // slot 2 in the game
};

// src: PC_PDB_2019 0x142557be0
bool GroundPathRayValidator::ValidateCastResult(const BSPathSmootherPOV& arDestinationPOV, const BSFastNavmeshEdgeLocation& arCastEndLocation)
{
    return !(fabsf(arCastEndLocation.Location.z - arDestinationPOV.SphereData.Center.z) >= DAT_142c54434);
}
}   // namespace f4m_142557be0

// @f4 0x142557f50
namespace f4m_142557f50 {
struct Position_142557f50 { float x, y, z; };

struct Element_142557f50
{
    Element_142557f50(const Element_142557f50& o)
        : target(o.target), id(o.id), count(o.count)
    {
        pos.x = o.pos.x;
        pos.y = o.pos.y;
        pos.z = o.pos.z;
    }

    void* target;               // 0x00
    uint16_t id;                // 0x08
    uint16_t pad0a;
    uint32_t pad0c;
    uint32_t count;             // 0x10
    uint32_t pad14;
    Position_142557f50 pos;     // 0x18
};

bool FUN_1424c9620(const Position_142557f50* pos, void* a, void* b, float* out);
bool FUN_1424b3360(void* target, uint16_t id, const Position_142557f50* pos, float* out);
void FUN_14255a9a0(void* self, const Element_142557f50* element);

class Owner_142557f50
{
public:
    char pad[0x40];
    void* first;    // 0x40
    void* second;   // 0x48
    bool FUN_142557f50(const Element_142557f50* request);
};

bool Owner_142557f50::FUN_142557f50(const Element_142557f50* request)
{
    Element_142557f50 element(*request);
    float lowZ = element.pos.z;
    float highZ = element.pos.z;
    if (FUN_1424c9620(&element.pos, first, second, &lowZ)
        && FUN_1424b3360(request->target, request->id, &request->pos, &highZ)
        && lowZ < highZ)
        FUN_14255a9a0(this, &element);
    return true;
}
}   // namespace f4m_142557f50
