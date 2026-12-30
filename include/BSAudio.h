// BSAudio
// Generated from PC_PDB_2019 for the functions of this class.
// padNN: bytes that are not described; they may hold members.
#pragma once
#include "f4_common.h"

class BSAudioListener;
class BSFixedString;
class BSGameSound;
class BSIReverbType;
template <class T, int U, class V>
class BSStringT;
class DynamicMemoryManagementPol;

namespace BSAudioMonitor {
class Receiver;
}

namespace BSResource {
struct ID;
}

class BSAudio
{
public:
    virtual ~BSAudio();   // slot 0
    virtual bool Init();   // slot 1
    virtual void Shutdown();   // slot 2
    virtual BSGameSound* GetGameSound(const BSResource::ID&) = 0;   // slot 3
    virtual void ReleaseGameSound(BSGameSound*) = 0;   // slot 4
    virtual const BSFixedString& GetSystemName() = 0;   // slot 5
    virtual void ApplyReverbType(unsigned char, const BSIReverbType*, unsigned __int64);   // slot 6
    virtual void SetSpeedOfSound(float);   // slot 7
    virtual void PostGameSoundUpdates();   // slot 8
    virtual unsigned int CreateMonitor(float);   // slot 9
    virtual void ReleaseMonitor(unsigned int);   // slot 10
    virtual const BSAudioMonitor::Receiver GetReceiver(unsigned int);   // slot 11
    virtual void GetDeviceInfo(BSStringT<char,-1,DynamicMemoryManagementPol>&);   // slot 12

    unsigned int QOutputChannels();

protected:
    BSAudioListener* pListener;   // 0x8
    unsigned int uiOutputChannels;   // 0x10
    bool bInitialized;   // 0x14
    char pad15[0x3];
};
