// Scaleform::UnopenedFile
// Generated from PC_PDB_2019 for the functions of this class.
#pragma once
#include "f4_common.h"
#include "Scaleform_File.h"

namespace Scaleform {
class UnopenedFile : public Scaleform::File
{
public:
    virtual bool CloseCancel();   // slot 20
    virtual const char* GetFilePath();   // slot 1
    virtual bool IsValid();   // slot 2
    virtual bool IsWritable();   // slot 3
    virtual int Tell();   // slot 4
    virtual __int64 LTell();   // slot 5
    virtual int GetLength();   // slot 6
    virtual __int64 LGetLength();   // slot 7
    virtual int GetErrorCode();   // slot 8
    virtual int Write(const unsigned char* pbuffer, int numBytes);   // slot 9
    virtual int Read(unsigned char* pbuffer, int numBytes);   // slot 10
    virtual int SkipBytes(int numBytes);   // slot 11
    virtual int BytesAvailable();   // slot 12
    virtual bool Flush();   // slot 13
    virtual int Seek(int offset, int origin);   // slot 14
    virtual __int64 LSeek(__int64 offset, int origin);   // slot 15
    virtual bool ChangeSize(int newSize);   // slot 17
    virtual int CopyFromStream(File* pstream, int byteSize);   // slot 18
    virtual bool Close();   // slot 19
};
}
