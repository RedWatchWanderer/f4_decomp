// NiStream
// Generated from PC_PDB_2019 for the functions of this class.
// padNN: bytes that are not described; they may hold members.
#pragma once
#include "f4_common.h"

class BSFixedString;
class NiBinaryStream;
class NiObject;
class NiSearchPath;

class NiStream
{
public:
    virtual ~NiStream();   // slot 0
    virtual bool Load(const char*);   // slot 3
    virtual bool Load(char* apcBuffer, unsigned __int64 auiBufferSize);   // slot 2
    virtual bool Load(NiBinaryStream* pkIstr);   // slot 1
    virtual bool Save(const char*);   // slot 6
    virtual bool Save(char*& apcBuffer, unsigned __int64& auiBufferSize);   // slot 5
    virtual bool Save(NiBinaryStream* pkOstr);   // slot 4
    virtual bool RegisterFixedString(const BSFixedString&);   // slot 7
    virtual bool RegisterSaveObject(NiObject*);   // slot 8
    virtual void ChangeObject(NiObject*);   // slot 9
    virtual unsigned int GetLinkIDFromObject(const NiObject*) const;   // slot 10
    virtual void SaveLinkID(const NiObject*);   // slot 11
protected:
    virtual bool LoadHeader();   // slot 12
    virtual void SaveHeader();   // slot 13
    virtual bool LoadStream();   // slot 14
    virtual bool SaveStream();   // slot 15
    virtual void RegisterObjects();   // slot 16
    virtual void LoadTopLevelObjects();   // slot 17
    virtual void SaveTopLevelObjects();   // slot 18
    virtual bool LoadObject();   // slot 19
    virtual unsigned __int64 PreSaveObjectSizeTable();   // slot 20
    virtual bool SaveObjectSizeTable(unsigned __int64);   // slot 21
    virtual bool LoadObjectSizeTable();   // slot 22

public:
    NiObject* GetObjectFromLinkID();
    void ReadLinkID();
    unsigned int ReadMultipleLinkIDs();
    void SetLastError(unsigned int error);
    void SetSearchPath(NiSearchPath*);
protected:
    void SetSelectiveUpdateFlagsForOldVersions();

public:
    char pad08[0x1f8];
    unsigned int m_uiNifFileVersion;   // 0x200, protected in the original
protected:
    unsigned int m_uiNifFileUserDefinedVersion;   // 0x204
    char m_acFileName[260];   // 0x208
    bool m_bSaveLittleEndian;   // 0x30C
    bool m_bSourceIsLittleEndian;   // 0x30D
    char pad30E[0x2];
    NiSearchPath* m_pkSearchPath;   // 0x310
    char pad318[0x80];
    NiBinaryStream* m_pkIstr;   // 0x398
    NiBinaryStream* m_pkOstr;   // 0x3A0
    unsigned int m_uiLinkIndex;   // 0x3A8
    unsigned int m_uiLinkBlockIndex;   // 0x3AC
    char pad3B0[0x20];
    unsigned short m_usNiAVObjectFlags;   // 0x3D0
    unsigned short m_usNiTimeControllerFlags;   // 0x3D2
    unsigned short m_usNiPropertyFlags;   // 0x3D4
    unsigned short StreamFlags;   // 0x3D6
    unsigned int m_uiLoad;   // 0x3D8
    unsigned int m_uiLink;   // 0x3DC
    unsigned int m_uiPostLink;   // 0x3E0
    char m_acLastLoadedRTTI[260];   // 0x3E4
    unsigned int m_uiLastError;   // 0x4E8
    char m_acLastErrorMessage[260];   // 0x4EC
    char m_acFilePath[260];   // 0x5F0
    char pad6F4[0x4];
};
