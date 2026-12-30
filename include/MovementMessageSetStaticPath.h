// MovementMessageSetStaticPath
// Generated from PC_PDB_2019 for the functions of this class.
// padNN: bytes that are not described; they may hold members.
#pragma once
#include "f4_common.h"
#include "MovementMessage.h"

class BSPathingStreamRead;
class BSPathingStreamWrite;

class MovementMessageSetStaticPath : public MovementMessage
{
public:
    virtual unsigned int GetType() const;   // slot 2
    virtual void Write(BSPathingStreamWrite&) const;   // slot 3
    virtual void Read(BSPathingStreamRead&);   // slot 4

    bool QStaticPath() const;

protected:
    bool bStaticPath;   // 0x10
    char pad11[0x7];
};
