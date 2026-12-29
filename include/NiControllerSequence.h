// NiControllerSequence
// Generated from PC_PDB_2019 for the functions of this class.
#pragma once
#include "f4_common.h"
#include "BSFixedString.h"
#include "NiObject.h"

class NiAVObject;
class NiControllerManager;

class NiControllerSequence : public NiObject
{
public:
    virtual bool Deactivate(float, bool);   // slot 40

    static NiObject* CreateObject();
    float GetLastTime() const;
    float GetLength();
protected:
    bool VerifyDependencies(NiControllerSequence* pkSequence);

    BSFixedString m_kName;   // 0x10
    unsigned int m_uiArraySize;   // 0x18
    unsigned int m_uiArrayGrowBy;   // 0x1C
    char pad20[0x10];
    float m_fSeqWeight;   // 0x30
    char pad34[0x10];
    float m_fFrequency;   // 0x44
    float m_fBeginKeyTime;   // 0x48
    float m_fEndKeyTime;   // 0x4C
    float m_fLastTime;   // 0x50
    float m_fWeightedLastTime;   // 0x54
    float m_fLastScaledTime;   // 0x58
    char pad5C[0x4];
    NiControllerManager* m_pkOwner;   // 0x60
    char pad68[0x4];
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
    char padA2[0xe];
    unsigned short usNumNotes;   // 0xB0
    bool bRemovableObjects;   // 0xB2
    char padB3[0x5];
};
