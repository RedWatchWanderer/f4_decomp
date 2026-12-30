// PipboyValue
// Generated from PC_PDB_2019 for the functions of this class.
// padNN: bytes that are not described; they may hold members.
// The PDB does not record the access of nested types.
#pragma once
#include "f4_common.h"

class BSBinarySerializer;

namespace Json {
class Value;
}

class PipboyValue
{
public:
    enum SERIALIZATION_DATA_TYPE : unsigned char
    {
        SDT_BOOL,
        SDT_INT_8,
        SDT_UINT_8,
        SDT_INT_32,
        SDT_UINT_32,
        SDT_FLOAT,
        SDT_STRING,
        SDT_ARRAY,
        SDT_OBJECT,
    };

    virtual ~PipboyValue();   // slot 0
    virtual void ClearDirtyToGame();   // slot 1
    virtual void Serialize(Json::Value&) const = 0;   // slot 2
    virtual void SerializeChanges(BSBinarySerializer&, bool);   // slot 3
protected:
    virtual PipboyValue::SERIALIZATION_DATA_TYPE GetType() const = 0;   // slot 4

public:
    unsigned int GetId() const;

private:
    unsigned int uiId;   // 0x8
    bool IsDirtyToGame;   // 0xC
    bool IsDirtyToCompanion;   // 0xD
    char pad0E[0x2];
    PipboyValue* pParentValue;   // 0x10
};
