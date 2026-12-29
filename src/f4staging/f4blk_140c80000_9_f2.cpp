// src/f4staging/f4blk_140c80000_9_f2.cpp: Fallout 4 staging unit (functions of one address window and flag set, until the unit map moves them
// into their original files: standards Q8).
#include "f4_common.h"


// @f4 0x140c89a80
// src: PC_PDB_2019 0x140c89a80
namespace f4m_140c89a80 {
extern float DAT_14372d9d0;
extern float DAT_14372d9e8;
extern float DAT_14372d868;
extern float DAT_14372d880;
extern float DAT_14372d898;

class TelekinesisEffect
{
public:
    char pad00[0x98];
    float fMoveVelocity;        // 0x98
    float fThrowVelocity;       // 0x9c
    char padA0[4];              // 0xa0
    uint32_t eState;            // 0xa4
    bool bThrow;                // 0xa8

protected:
    void AdjustMoveVelocity(float afSecondsElapsed);
};

void TelekinesisEffect::AdjustMoveVelocity(float afSecondsElapsed)
{
    switch (eState) {
    case 0:
        if (fMoveVelocity < DAT_14372d868)
            fMoveVelocity = DAT_14372d868;
        fMoveVelocity = DAT_14372d880 * afSecondsElapsed + fMoveVelocity;
        if (fMoveVelocity > DAT_14372d898)
            fMoveVelocity = DAT_14372d898;
        break;
    case 1: {
        fMoveVelocity = 0.0f;
        if (fThrowVelocity < DAT_14372d9d0) {
            fThrowVelocity = DAT_14372d9e8 * afSecondsElapsed + fThrowVelocity;
            if (!bThrow)
                bThrow = fThrowVelocity > 0.0f;
        }
        break;
    }
    }
}
}   // namespace f4m_140c89a80

// @f4 0x140c89b30
// src: PC_PDB_2019 0x140c89b30
namespace f4m_140c89b30 {
class Actor;
class MagicItem;
class EffectItem;
class PlayerCharacter;

extern "C" void* DAT_1459d6fd0;
extern "C" void* DAT_145aa4388;
extern "C" int DAT_143787b78;
extern "C" const char *FUN_140c8a250(); // TelekinesisEffect::GetNoRecastString
extern "C" unsigned int FUN_14007bb40(const char *(*apNoCastStringFunction)(void)); // MagicSystem::RegisterNoCastReason

class MagicCaster {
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
  virtual Actor *GetCasterAsActor(); // slot 13
  uint8_t unk08[0x38];
  float fNextTargetUpdate; // 0x40
};

class TelekinesisEffect {
public:
  static bool CheckCastFunction(MagicCaster *apCaster, MagicItem * /*apSpell*/, EffectItem * /*apEffect*/, unsigned int &auiReason);
};

bool TelekinesisEffect::CheckCastFunction(MagicCaster *apCaster, MagicItem * /*apSpell*/, EffectItem * /*apEffect*/, unsigned int &auiReason)
{
  if (apCaster == nullptr) {
    return false;
  }
  if (apCaster->fNextTargetUpdate != 0.0f) {
    return true;
  }
  Actor *pcasterActor = apCaster->GetCasterAsActor();
  if (pcasterActor == nullptr) {
    return false;
  }
  if ((void *)pcasterActor == DAT_1459d6fd0) {
    uint8_t *p = reinterpret_cast<uint8_t *>(DAT_145aa4388);
    if (*reinterpret_cast<int *>(p + 0xb48) == 0) {
      return true;
    }
  }
  int eax = DAT_143787b78;
  if (eax == -1) {
    eax = (int)FUN_14007bb40(&FUN_140c8a250);
    DAT_143787b78 = eax;
  }
  auiReason = (unsigned int)eax;
  return false;
}
}   // namespace f4m_140c89b30
