// BSAudioManager
// Generated from PC_PDB_2019 for the functions of this class.
#pragma once
#include "f4_common.h"

class BSAudio;
class BSAudioManagerThread;
class SoundMessageList;
class SoundMessageStack;

class BSAudioManager
{
public:
    bool IsAudioRunningDisabled() const;
    static unsigned int OutstandingIOTasks();
    static bool QInitialized();
    static BSAudioManager& QInstance();
    static BSAudio& QPlatformInstance();
    void SetCacheEnabled(bool abEnableCache);
protected:
    void ClearCache();

    int iMessageListIndex;   // 0x0
    int iMessageProcessingListIndex;   // 0x4
    SoundMessageList* pMessages[2];   // 0x8
    SoundMessageStack* pFreeMessages;   // 0x18
    SoundMessageStack* pGarbageMessages;   // 0x20
    char pad28[0x170];
    unsigned int uiCurrentCacheSize;   // 0x198
    unsigned int uiAudioThreadID;   // 0x19C
    BSAudioManagerThread* pUpdateThread;   // 0x1A0
    unsigned int uiAudioThreadSleepTime;   // 0x1A8
    unsigned int uiAudioHWThread;   // 0x1AC
    char pad1B0[0x50];
    unsigned int uiAudioCacheSize;   // 0x200
    unsigned int uiMaxAudioCacheSize;   // 0x204
    unsigned int uiMaxSizeForCachedSound;   // 0x208
    unsigned int uiStateFlags;   // 0x20C
    float fMasterVolume;   // 0x210
    unsigned char ucAsyncPriorityThreshold;   // 0x214
    char pad215[0x3];
    float fInvSpeedInUnitsPerMS;   // 0x218
    char pad21C[0x1c];
};
