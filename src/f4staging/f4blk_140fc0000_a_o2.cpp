// src/f4staging/f4blk_140fc0000_a_o2.cpp: Fallout 4 staging unit (functions of one address window and flag set, until the unit map moves them
// into their original files: standards Q8).
#include "f4_common.h"


// @f4 0x140fca200
namespace f4m_140fca200 {
class Projectile
{
public:
	virtual bool IsMissileProjectile() const;
};

// src: PC_PDB_2019 0x140fca200
bool Projectile::IsMissileProjectile() const
{
	return false;
}
}   // namespace f4m_140fca200

// @f4 0x140fca210
namespace f4m_140fca210 {
class Projectile
{
public:
	virtual bool IsGrenadeProjectile() const;
};

// src: PC_PDB_2019 0x140fca210
bool Projectile::IsGrenadeProjectile() const
{
	return false;
}
}   // namespace f4m_140fca210

// @f4 0x140fca220
namespace f4m_140fca220 {
class Projectile
{
public:
	virtual bool IsFlameProjectile() const;
};

// src: PC_PDB_2019 0x140fca220
bool Projectile::IsFlameProjectile() const
{
	return false;
}
}   // namespace f4m_140fca220

// @f4 0x140fca230
namespace f4m_140fca230 {
class Projectile
{
public:
	virtual bool IsBeamProjectile() const;
};

// src: PC_PDB_2019 0x140fca230
bool Projectile::IsBeamProjectile() const
{
	return false;
}
}   // namespace f4m_140fca230

// @f4 0x140fca240
namespace f4m_140fca240 {
class Projectile
{
public:
	virtual bool IsFogProjectile() const;
};

// src: PC_PDB_2019 0x140fca240
bool Projectile::IsFogProjectile() const
{
	return false;
}
}   // namespace f4m_140fca240

// @f4 0x140fca250
namespace f4m_140fca250 {
class Projectile
{
public:
	virtual bool IsBarrierProjectile() const;
};

// src: PC_PDB_2019 0x140fca250
bool Projectile::IsBarrierProjectile() const
{
	return false;
}
}   // namespace f4m_140fca250
