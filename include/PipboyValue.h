// PipboyValue
// Generated from PC_PDB_2019 for the functions of this class.
// slotN(): a virtual function whose types are not declared here; the comment above gives its declaration.
#pragma once
#include "f4_common.h"

class BSBinarySerializer;

namespace Json {
class Value;
}

class PipboyValue
{
public:
    virtual ~PipboyValue();   // slot 0
    virtual void ClearDirtyToGame();   // slot 1
    virtual void Serialize(Json::Value&) const = 0;   // slot 2
    virtual void SerializeChanges(BSBinarySerializer&, bool);   // slot 3
protected:
    // PipboyValue::SERIALIZATION_DATA_TYPE GetType(void) const = 0
    virtual void slot4() const = 0;   // slot 4

public:
    unsigned int GetId() const;

private:
    unsigned int uiId;   // 0x8
    bool IsDirtyToGame;   // 0xC
    bool IsDirtyToCompanion;   // 0xD
    char pad0E[0x2];
    PipboyValue* pParentValue;   // 0x10
};
