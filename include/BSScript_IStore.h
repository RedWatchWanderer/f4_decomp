// BSScript::IStore
// Generated from PC_PDB_2019 for the functions of this class.
#pragma once
#include "f4_common.h"
#include "BSStorage.h"

class BSFixedString;

namespace BSStorageDefs {
enum ErrorCode : int;
}

namespace BSScript {
class IStore : public BSStorage
{
public:
    virtual bool Open(const char*) = 0;   // slot 6
    virtual void Close() = 0;   // slot 7
    virtual const BSFixedString& StoreName() const = 0;   // slot 8
    virtual bool GetIsOpen() const = 0;   // slot 9
    virtual bool GetIsGood() const = 0;   // slot 10
    virtual bool GetIsEOS() const = 0;   // slot 11
    virtual BSStorageDefs::ErrorCode Write(unsigned __int64, const unsigned char* const);   // slot 5
};
}
