// BSLog
// Generated from PC_PDB_2019 for the functions of this class.
// padNN: bytes that are not described; they may hold members.
#pragma once
#include "f4_common.h"
#include "BSFixedString.h"
#include "BSSpinLock.h"
#include "BSSystemFile.h"

class BSLog
{
public:
    bool FlushBuffer(unsigned int auiBytes, bool abFlushFile);

private:
    BSFixedString sLogName;   // 0x0
    BSFixedString sLogPath;   // 0x8
    bool bAddTimestamps;   // 0x10
    char pad11[0x3];
    unsigned int uiLogsToKeep;   // 0x14
    BSSpinLock kBufferLock;   // 0x18
    char* pBuffer;   // 0x20
public:
    const unsigned int uiBufferSizeC;   // 0x28, private in the original
    char pad2C[0x4];
private:
    char* pWritePos;   // 0x30
    char* pReadPos;   // 0x38
    bool bFolderExists;   // 0x40
    bool bFileOpen;   // 0x41
    char pad42[0x6];
    BSSystemFile kLog;   // 0x48
};
