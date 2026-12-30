// IMovementControllerRegisterInterface
// Generated from PC_PDB_2019 for the functions of this class.
#pragma once
#include "f4_common.h"

class BSFixedString;
struct IMovementInterface;

class IMovementControllerRegisterInterface
{
public:
    virtual ~IMovementControllerRegisterInterface();   // slot 0
    virtual bool RegisterInterface(const BSFixedString&, IMovementInterface&) = 0;   // slot 1
    virtual IMovementInterface* GetInterface(const BSFixedString&) = 0;   // slot 3
    virtual const IMovementInterface* GetInterface(const BSFixedString&) const = 0;   // slot 2
    virtual void UnregisterInterface(const BSFixedString&) = 0;   // slot 4
};
