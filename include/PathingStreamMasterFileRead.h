// PathingStreamMasterFileRead
// Generated from PC_PDB_2019 for the functions of this class.
#pragma once
#include "f4_common.h"
#include "BSPathingStreamRead.h"

class BSFixedString;
class TESFile;

class PathingStreamMasterFileRead : public BSPathingStreamRead
{
private:
    virtual bool DoRead(BSFixedString&);   // slot 0
    virtual bool DoRead(float& arRetFloat);   // slot 1
    virtual bool DoRead(unsigned __int64&);   // slot 2
    virtual bool DoRead(__int64&);   // slot 3
    virtual bool DoRead(unsigned int& arRetInt);   // slot 4
    virtual bool DoRead(int& arRetInt);   // slot 5
    virtual bool DoRead(unsigned short& arRetShort);   // slot 6
    virtual bool DoRead(short& arRetShort);   // slot 7
    virtual bool DoRead(unsigned char& arRetByte);   // slot 8
    virtual bool DoRead(char& arRetChar);   // slot 9
    virtual bool DoRead(bool&);   // slot 10
    virtual bool DoReadNumericID(unsigned int&, bool&);   // slot 11
    virtual bool DoReadNumericID(unsigned int&);   // slot 12
public:
    virtual unsigned int GetType() const;   // slot 17
private:
    virtual unsigned int GetStaticDataVersionNumber() const;   // slot 18
    virtual unsigned int GetDynamicDataVersionNumber() const;   // slot 19

    char* pPointer;   // 0x8
    TESFile* pFile;   // 0x10
};
