// GameScript::Store
// Generated from PC_PDB_2019 for the functions of this class.
// padNN: bytes that are not described; they may hold members.
#pragma once
#include "f4_common.h"
#include "BSFixedString.h"
#include "BSScript_IStore.h"

namespace BSStorageDefs {
enum ErrorCode : int;
enum SeekMode : int;
}

namespace GameScript {
class Store : public BSScript::IStore
{
public:
    virtual unsigned __int64 GetSize() const;   // slot 1
    virtual unsigned __int64 GetPosition() const;   // slot 2
    virtual BSStorageDefs::ErrorCode Seek(__int64, BSStorageDefs::SeekMode) const;   // slot 3
    virtual BSStorageDefs::ErrorCode Read(unsigned __int64, unsigned char*) const;   // slot 4
    virtual bool Open(const char*);   // slot 6
    virtual void Close();   // slot 7
    virtual const BSFixedString& StoreName() const;   // slot 8
    virtual bool GetIsOpen() const;   // slot 9
    virtual bool GetIsGood() const;   // slot 10
    virtual bool GetIsEOS() const;   // slot 11

private:
    unsigned __int64 ulCurPos;   // 0x20
    char pad28[0x8];
    BSFixedString sResourceName;   // 0x30
    bool bOpen;   // 0x38
    bool bGood;   // 0x39
    char pad3A[0x6];
};
}
