// Scaleform::Formatter
// Generated from PC_PDB_2019 for the functions of this class.
// padNN: bytes that are not described; they may hold members.
// The PDB does not record the access of nested types.
#pragma once
#include "f4_common.h"
#include "Scaleform_FmtResource.h"

namespace Scaleform {
class MsgFormat;
class StringDataPtr;
}

namespace Scaleform {
class Formatter : public Scaleform::FmtResource
{
public:
    enum ParentRef : int;

    virtual void Parse(const StringDataPtr&);   // slot 2
    virtual void Convert() = 0;   // slot 3
    virtual Scaleform::StringDataPtr GetResult() const = 0;   // slot 4
    virtual unsigned __int64 GetSize() const = 0;   // slot 5
    virtual unsigned char GetRequirements() const;   // slot 6
    virtual void SetPrevStr(const StringDataPtr&);   // slot 7
    virtual Scaleform::StringDataPtr GetPrevStr() const;   // slot 8
    virtual void SetNextStr(const StringDataPtr&);   // slot 9
    virtual Scaleform::StringDataPtr GetNextStr() const;   // slot 10
    virtual Scaleform::Formatter::ParentRef GetParentRef() const;   // slot 11
    virtual unsigned char GetParentPos() const;   // slot 12
    virtual void SetParent(const FmtResource&);   // slot 13
protected:
    virtual void SetParentRef(Formatter::ParentRef);   // slot 14
    virtual void SetParentPos(unsigned char);   // slot 15

    bool HasParent() const;

private:
    Scaleform::MsgFormat* pParentFmt;   // 0x8
    bool IsConverted;   // 0x10
    char pad11[0x7];
};
}
