// src/f4staging/f4blk_140c70000_c_f2.cpp: Fallout 4 staging unit (functions of one address window and flag set, until the unit map moves them
// into their original files: standards Q8).
#include "f4_common.h"


// @f4 0x140c7c190
namespace f4m_140c7c190 {

class ReferenceEffect
{
public:
	// src: PC_PDB_2019 0x140c7c190
	bool CheckAge() const;

	unsigned char unk00[0x10];
	float value;	// 0x10
	unsigned char unk14[0xc];
	float limit;	// 0x20
	unsigned char unk24[0x1c];
bool bFinished;	// 0x40
};

bool ReferenceEffect::CheckAge() const
{
	return bFinished || (value >= 0.0f && value < limit);
}
}	// namespace f4m_140c7c190
