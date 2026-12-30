// GameUIModel
// Generated from PC_PDB_2019 for the functions of this class.
// Not described here yet: further base classes.
// GameUIModel derives from BSTEventSink<ColorUpdateEvent>, which is not written as a base here; its virtual functions are listed in the class.
// padNN: bytes that are not described; they may hold members.
#pragma once
#include "f4_common.h"

template <class T0>
class BSTEventSource;
struct ColorUpdateEvent;
enum BSEventNotifyControl : int;

class GameUIModel
{
public:
    virtual ~GameUIModel();   // slot 0
private:
    virtual BSEventNotifyControl ProcessEvent(const ColorUpdateEvent&, BSTEventSource<ColorUpdateEvent>*);   // slot 1

    void SetGameColors() const;

    char pad08[0x98];
    int SurvivalBumpDownMessageDelayCount;   // 0xA0
    char padA4[0x4];
};
