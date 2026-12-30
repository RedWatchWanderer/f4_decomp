// IDebugText
// Generated from PC_PDB_2019 for the functions of this class.
// slotN(): keeps the place of a virtual function whose declaration cannot be written yet (see the comment above it). Never call it.
#pragma once
#include "f4_common.h"

class NiColorA;
enum DEBUGTEXT_JUSTIFY : int;
enum DEBUGTEXT_LOCATION : int;

class IDebugText
{
public:
    virtual ~IDebugText();   // slot 0
    virtual void Reset() = 0;   // slot 1
    virtual void SkipLine(DEBUGTEXT_LOCATION, int) = 0;   // slot 2
    // int PrintX(int, DEBUGTEXT_LOCATION, DEBUGTEXT_JUSTIFY, const char *, ...) = 0
    virtual void slot3() = 0;   // slot 3
    // int PrintX(int, const char *, ...) = 0
    virtual void slot4() = 0;   // slot 4
    virtual int VAPrintX(int, DEBUGTEXT_LOCATION, DEBUGTEXT_JUSTIFY, const char*, char*, const NiColorA*) = 0;   // slot 5
    // int PrintLine(DEBUGTEXT_LOCATION, DEBUGTEXT_JUSTIFY, const char *, ...) = 0
    virtual void slot6() = 0;   // slot 6
    virtual int VAPrintLine(DEBUGTEXT_LOCATION, DEBUGTEXT_JUSTIFY, const char*, char*, const NiColorA*) = 0;   // slot 7
    // int PrintXC(int, const NiColorA &, DEBUGTEXT_LOCATION, DEBUGTEXT_JUSTIFY, const char *, ...) = 0
    virtual void slot8() = 0;   // slot 8
    // int PrintXC(int, const NiColorA &, const char *, ...) = 0
    virtual void slot9() = 0;   // slot 9
    // int PrintLineC(const NiColorA &, DEBUGTEXT_LOCATION, DEBUGTEXT_JUSTIFY, const char *, ...) = 0
    virtual void slot10() = 0;   // slot 10
    virtual int GetCurrentLine(DEBUGTEXT_LOCATION) = 0;   // slot 11
    virtual void SetCurrentLine(DEBUGTEXT_LOCATION, int) = 0;   // slot 12
    virtual int GetLineHeight() const = 0;   // slot 13
    virtual const char* GetText(DEBUGTEXT_LOCATION, DEBUGTEXT_JUSTIFY, int) = 0;   // slot 14
    virtual bool ClearText(int, int, DEBUGTEXT_JUSTIFY) = 0;   // slot 15
};
