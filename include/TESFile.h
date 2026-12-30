// TESFile
// Generated from PC_PDB_2019 for the functions of this class.
// padNN: bytes that are not described; they may hold members.
// The PDB does not record the access of nested types.
#pragma once
#include "f4_common.h"

class BSFile;
template <class T0, class T1>
class BSTArray;
class BSTArrayHeapAllocator;
class TESObjectCELL;
enum CHUNK_ID : int;
enum TES_RETURN_CODE : int;

class TESFile
{
public:
    struct InteriorCellOffsetDataStruct;

    bool AddAuxBuffer(unsigned int aiMinIndex, unsigned int aiMaxIndex);
    static bool CheckValidIDForSmallFile(unsigned int auiFormID);
    void ClearAuxBuffer();
    void ClearMasters();
    void CopyThreadSafeParentAuxBuffer();
    bool GetChunkData(char* apData);
    bool GetChunkData(void* apData, unsigned int auiMaxSize);
    TESFile* GetIndexFile(unsigned int index);
    TESFile* GetThreadSafeParent();
    bool IsOpen();
protected:
    void ClearMasterLists();

    TES_RETURN_CODE m_lastError;   // 0x0
    char pad04[0x4];
    TESFile* pThreadSafeParent;   // 0x8
    char pad10[0x38];
private:
    BSFile* m_pLockedFile;   // 0x48
    BSFile* m_pFile;   // 0x50
    char pad58[0x18];
    char m_Filename[260];   // 0x70
    char m_Path[260];   // 0x174
    char* m_pBuffer;   // 0x278
    unsigned int m_uiBufferAllocSize;   // 0x280
    unsigned int m_firstCellOffset;   // 0x284
    unsigned int m_currCellOffset;   // 0x288
    char pad28C[0x4];
    TESObjectCELL* m_pCurrCell;   // 0x290
    unsigned int m_currRefOffset;   // 0x298
    char pad29C[0x18];
    CHUNK_ID m_currentchunkID;   // 0x2B4
    unsigned int m_actualChunkSize;   // 0x2B8
    unsigned int m_filesize;   // 0x2BC
    unsigned int m_fileoffset;   // 0x2C0
    unsigned int m_formoffset;   // 0x2C4
    unsigned int m_chunkoffset;   // 0x2C8
    char pad2CC[0x18];
    unsigned int m_saveformoffset;   // 0x2E4
    unsigned int m_savechunkoffset;   // 0x2E8
    char pad2EC[0x14];
    bool bHasGroups;   // 0x300
    char pad301[0x33];
    unsigned int m_Flags;   // 0x334
    char pad338[0x20];
    unsigned int iMasterCount;   // 0x358
    char pad35C[0x4];
    TESFile** m_pMasterPtrs;   // 0x360
    char pad368[0x8];
    unsigned char cCompileIndex;   // 0x370
    char pad371[0x1];
    unsigned short sSmallFileCompileIndex;   // 0x372
    char pad374[0x24];
    char* pDecompressedFormBuffer;   // 0x398
    unsigned int iDecompressedFormBufferSize;   // 0x3A0
    char pad3A4[0x4];
    void* pReservedDecompressionBuffer;   // 0x3A8
    unsigned int iReservedDecompressionBufferSize;   // 0x3B0
    char pad3B4[0x4];
    BSTArray<TESFile::InteriorCellOffsetDataStruct,BSTArrayHeapAllocator>* pInteriorCellOffsetData;   // 0x3B8
};
