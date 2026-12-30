// hknpCharacterContext
// Generated from PC_PDB_2019 for the functions of this class.
// padNN: bytes that are not described; they may hold members.
// The PDB does not record the access of nested types.
#pragma once
#include "f4_common.h"
#include "hkPlanarPrelude.h"
#include "hknpCharacterState.h"

class hknpCharacterStateManager;

class hknpCharacterContext : public hkReferencedObject
{
public:
    enum CharacterType : int;

    hknpCharacterState::hknpCharacterStateType getState() const;

protected:
    hknpCharacterContext::CharacterType m_characterType;   // 0x10
    char pad14[0x4];
    const hknpCharacterStateManager* m_stateManager;   // 0x18
    hknpCharacterState::hknpCharacterStateType m_currentState;   // 0x20
    hknpCharacterState::hknpCharacterStateType m_previousState;   // 0x24
    hkBool m_filterEnable;   // 0x28
    char pad29[0x3];
    float m_maxLinearAcceleration;   // 0x2C
    float m_maxLinearSpeed;   // 0x30
    float m_gain;   // 0x34
    char pad38[0x8];
    hkVector4f m_previousSurfaceVelocity;   // 0x40
    int m_numUpdatesInCurrentState;   // 0x50
    char pad54[0xc];
};
