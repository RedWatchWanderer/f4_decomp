// src/f4staging/f4blk_140c80000_3_f4.cpp: Fallout 4 staging unit (functions of one address window and flag set, until the unit map moves them
// into their original files: standards Q8).
#include "f4_common.h"
#include "MemoryManager.h"

// @f4 0x140c83230
namespace f4m_140c83230 {
// src: PC_PDB_2019 0x140c83230

class Actor;
class MagicItem;
class EffectItem;
class ActiveEffect;

extern __declspec(thread) uint32_t DAT_146a8c9c0;

void ScriptEffect_Ctor(ActiveEffect* apThis, Actor* apCaster, MagicItem* apSpell, EffectItem* apEffect);
extern unsigned char DAT_142d32258[];
extern unsigned char DAT_142d32338[];
extern char* DAT_1458d0898;
void MenuOpenCloseEvent_RegisterSink(void* apSource, void* apSink);

struct MenuSink {
	void* vtbl;
};

struct BSSoundHandle {
	unsigned int iSoundID;
	bool bAssumeSuccess;
	unsigned char eState;
};

class SlowTimeEffect {
public:
	void* vtbl;
	uint8_t pad8[0xa0];
	MenuSink menuSink;            // 0xa8
	BSSoundHandle ActiveSound;    // 0xb0
	uint32_t CurrUpdateStatus;    // 0xb8
	bool ShouldBlockEffect;       // 0xbc

	static ActiveEffect* Instantiate(Actor* apCaster, MagicItem* apSpell, EffectItem* apEffect);
};

struct AutoMemContext {
	uint32_t iOldMemContext;
	AutoMemContext(uint32_t value) { iOldMemContext = DAT_146a8c9c0; DAT_146a8c9c0 = value; }
	~AutoMemContext() { DAT_146a8c9c0 = iOldMemContext; }
};

ActiveEffect* SlowTimeEffect::Instantiate(Actor* apCaster, MagicItem* apSpell, EffectItem* apEffect)
{
	AutoMemContext tempMemContext34(0x5c);
	SlowTimeEffect* effect = (SlowTimeEffect*)MemoryManager::Instance().Allocate(0xc0, 0, false);
	if (effect) {
		ScriptEffect_Ctor((ActiveEffect*)effect, apCaster, apSpell, apEffect);
		effect->vtbl = DAT_142d32258;
		MenuSink* sub = &effect->menuSink;
		sub->vtbl = DAT_142d32338;
		effect->ActiveSound.iSoundID = 0xffffffff;
		effect->ActiveSound.bAssumeSuccess = false;
		effect->ActiveSound.eState = 0;
		effect->CurrUpdateStatus = 0;
		effect->ShouldBlockEffect = false;
		MenuOpenCloseEvent_RegisterSink(DAT_1458d0898 + 0x18, sub);
	}
	return (ActiveEffect*)effect;
}

} // namespace f4m_140c83230
