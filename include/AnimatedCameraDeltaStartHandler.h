// AnimatedCameraDeltaStartHandler
// Generated from PC_PDB_2019 for the functions of this class.
// AnimatedCameraDeltaStartHandler derives from IHandlerFunctor<Actor,BSFixedString>, which is not written as a base here; its virtual functions are listed in the class.
// padNN: bytes that are not described; they may hold members.
#pragma once
#include "f4_common.h"

class Actor;
class BSFixedString;

class AnimatedCameraDeltaStartHandler
{
public:
    virtual ~AnimatedCameraDeltaStartHandler();   // slot 0
protected:
    virtual bool executeHandler(Actor&, const BSFixedString& arPayload);   // slot 1

private:
    char pad08[0x8];
};
