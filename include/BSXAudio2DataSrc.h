// BSXAudio2DataSrc
// Generated from PC_PDB_2019 for the functions of this class.
// Not described here yet: StreamPacket: base classes.
// BSXAudio2DataSrc derives from BSAudioDataSrc<BSXAudio2DataSrc>, which is not written as a base here; its virtual functions are listed in the class.
// padNN: bytes that are not described; they may hold members.
// The PDB does not record the access of nested types.
#pragma once
#include "f4_common.h"
#include "RiffFile_RiffMetaData.h"

class BSXAudio2DataSrc
{
public:
    enum AsyncOpenState : int;
    struct StreamPacket
    {
        bool QContainsByte(unsigned int auiQueryByte) const;
        bool QLastPacket() const;

        char pad00[0x4];
        unsigned int uiPlaybackBufferUtilization;   // 0x4
        unsigned int uiDataOffset;   // 0x8
        unsigned int uiFlags;   // 0xC
        unsigned int uiReleasesQueued;   // 0x10
        unsigned int uiSubmitOrdinal;   // 0x14
        unsigned int pDPDSPackets[70];   // 0x18
        unsigned char pPlaybackBuffer[65536];   // 0x130
        char pad10130[0x28];
    };

    struct XAud2SoundBuffer
    {
        unsigned int uiSize;   // 0x0
        char pad04[0x4];
        unsigned char* pbBuffer;   // 0x8
    };

    virtual ~BSXAudio2DataSrc();   // slot 0
    virtual unsigned int GetStorageSize() const;   // slot 1
    virtual unsigned int GetDurationMS() const;   // slot 2
    virtual unsigned int GetDecayMS() const;   // slot 3

    const unsigned int* QDPDSPacketArray() const;
    unsigned int QDPDSPacketCount() const;

protected:
    char pad08[0x50];
    RiffFile::RiffMetaData RiffData;   // 0x58
    char pad98[0x28];
    unsigned int* pDPDSArray;   // 0xC0
    BSXAudio2DataSrc::XAud2SoundBuffer LeadBuff;   // 0xC8
    BSXAudio2DataSrc::AsyncOpenState eAsyncState;   // 0xD8
    char padDC[0x4];
};
