// BSGameSound
// Generated from PC_PDB_2019 for the functions of this class.
// padNN: bytes that are not described; they may hold members.
#pragma once
#include "f4_common.h"
#include "NiPoint3.h"
#include "SoundMessageList.h"

class BSIAudioEffectChain;
class BSISoundCategory;
class BSISoundOutputModel;

class BSGameSound
{
protected:
    virtual void OutputModelChangedImpl();   // slot 0
public:
    virtual ~BSGameSound();   // slot 1
    virtual bool IsSeeking() const = 0;   // slot 2
    virtual unsigned int GetCurrentPlaybackPosition() const = 0;   // slot 3
    virtual bool PriorityTest(BSGameSound*) const;   // slot 4
    virtual bool SyncOpen() = 0;   // slot 5
    virtual bool StartAsyncOpen() = 0;   // slot 6
    virtual bool TestAsyncOpenReady() = 0;   // slot 7
    virtual bool FinishAsyncOpen() = 0;   // slot 8
    virtual bool HandleExternalOpen() = 0;   // slot 9
    virtual bool Prepare() = 0;   // slot 10
    virtual void Copy(BSGameSound*, bool);   // slot 11
    virtual void UpdateEmitterPosition() = 0;   // slot 12
    virtual bool Update();   // slot 13
    virtual void DoApplyFrequency();   // slot 14
    virtual void Seek(unsigned int) = 0;   // slot 15
    virtual void WaitForSyncedSeek() = 0;   // slot 16
    virtual void SeekForClone(const BSGameSound&) = 0;   // slot 17
private:
    virtual void PlayImpl() = 0;   // slot 18
    virtual void PauseImpl() = 0;   // slot 19
    virtual void StopImpl(bool) = 0;   // slot 20
    virtual void StartSyncedPlaybackImpl(BSGameSound&) = 0;   // slot 21
    virtual void StopSyncedPlaybackImpl(BSGameSound&) = 0;   // slot 22
    virtual void SetVolumeImpl() = 0;   // slot 23
    virtual void RecalcAttenuationCurveImpl() = 0;   // slot 24
    virtual void DoApplyEffectChain() = 0;   // slot 25
    virtual void DoApplyReverbIndex() = 0;   // slot 26
    virtual void SetEmitterPositionImpl(const NiPoint3&) = 0;   // slot 27
    virtual void GetEmitterPositionImpl(NiPoint3&) const = 0;   // slot 28

protected:
    char pad08[0x28];
    NiPoint3 vBeamEnd;   // 0x30
    NiPoint3 BackupPosition;   // 0x3C
    char pad48[0x10];
    SoundMessageList QueuedMessages;   // 0x58
    char pad68[0x8];
    const BSISoundCategory* pCategory;   // 0x70
    const BSISoundOutputModel* pOutputModel;   // 0x78
    const BSIAudioEffectChain* pEffectChain;   // 0x80
    unsigned __int64 uiLastPositionSetTime;   // 0x88
    unsigned int uiSoundID;   // 0x90
    unsigned int uiSoundTypeFlags;   // 0x94
    unsigned int uiStateFlags;   // 0x98
    unsigned int uiSourceID;   // 0x9C
    unsigned int uiAlternateID;   // 0xA0
    float fCurrentVolume;   // 0xA4
    float fDistanceToListener;   // 0xA8
    float fInitialFrequencyMult;   // 0xAC
    float fCurrentFreqModifier;   // 0xB0
    unsigned short usStaticAttenuation;   // 0xB4
    unsigned short usSystemAttenuation;   // 0xB6
    unsigned short usDistanceAttenuation;   // 0xB8
    unsigned short usFaderAttenuation;   // 0xBA
    unsigned char ucFreqBase;   // 0xBC
    unsigned char ucFreqVariance;   // 0xBD
    unsigned char ucPriority;   // 0xBE
    unsigned char ucMaxDistCoeff;   // 0xBF
    unsigned char ucReverbIndex;   // 0xC0
    char padC1[0x7];
};
