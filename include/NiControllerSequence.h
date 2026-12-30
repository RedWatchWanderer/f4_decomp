// NiControllerSequence
// Generated from PC_PDB_2019 for the functions of this class.
// Not described here yet: some of its overrides.
// padNN: bytes that are not described; they may hold members.
// The PDB does not record the access of nested types.
#pragma once
#include "f4_common.h"
#include "BSFixedString.h"
#include "NiObject.h"
#include "NiTimeController.h"

class BSAnimNote;
class NiAVObject;
class NiControllerManager;
template <class T>
class NiPointer;

class NiControllerSequence : public NiObject
{
public:
    class IDTag;
    class InterpArrayItem;
    enum AnimState : int;

    virtual bool Deactivate(float, bool);   // slot 40

    static NiObject* CreateObject();
    float GetLastTime() const;
    float GetLength();
protected:
    bool VerifyDependencies(NiControllerSequence* pkSequence);

    BSFixedString m_kName;   // 0x10
    unsigned int m_uiArraySize;   // 0x18
    unsigned int m_uiArrayGrowBy;   // 0x1C
    NiControllerSequence::InterpArrayItem* m_pkInterpArray;   // 0x20
    NiControllerSequence::IDTag* m_pkIDTagArray;   // 0x28
    float m_fSeqWeight;   // 0x30
    char pad34[0xc];
    NiTimeController::CycleType m_eCycleType;   // 0x40
    float m_fFrequency;   // 0x44
    float m_fBeginKeyTime;   // 0x48
    float m_fEndKeyTime;   // 0x4C
    float m_fLastTime;   // 0x50
    float m_fWeightedLastTime;   // 0x54
    float m_fLastScaledTime;   // 0x58
    char pad5C[0x4];
    NiControllerManager* m_pkOwner;   // 0x60
    NiControllerSequence::AnimState m_eState;   // 0x68
    float m_fOffset;   // 0x6C
    float m_fStartTime;   // 0x70
    float m_fEndTime;   // 0x74
    float m_fDestFrame;   // 0x78
    char pad7C[0x4];
    NiControllerSequence* m_pkPartnerSequence;   // 0x80
    BSFixedString m_kAccumRootName;   // 0x88
    NiAVObject* m_pkAccumRoot;   // 0x90
    char pad98[0x8];
    short ssCurAnimNIdx;   // 0xA0
    char padA2[0x6];
    NiPointer<BSAnimNote>* spAnimNotesA;   // 0xA8
    unsigned short usNumNotes;   // 0xB0
    bool bRemovableObjects;   // 0xB2
    char padB3[0x5];
};
