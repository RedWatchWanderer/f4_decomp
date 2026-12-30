// DebugText
// Generated from PC_PDB_2019 for the functions of this class.
// slotN(): keeps the place of a virtual function whose declaration cannot be written yet (see the comment above it). Never call it.
// padNN: bytes that are not described; they may hold members.
#pragma once
#include "f4_common.h"
#include "BSSpinLock.h"
#include "IDebugText.h"

class NiColorA;
enum DEBUGTEXT_JUSTIFY : int;
enum DEBUGTEXT_LOCATION : int;

class DebugText : public IDebugText
{
public:
    virtual void Reset();   // slot 1
    virtual void SkipLine(DEBUGTEXT_LOCATION, int);   // slot 2
    // int PrintX(int, DEBUGTEXT_LOCATION, DEBUGTEXT_JUSTIFY, const char *, ...)
    virtual void slot3();   // slot 3
    // int PrintX(int, const char *, ...)
    virtual void slot4();   // slot 4
    virtual int VAPrintX(int, DEBUGTEXT_LOCATION, DEBUGTEXT_JUSTIFY, const char*, char*, const NiColorA*);   // slot 5
    // int PrintLine(DEBUGTEXT_LOCATION, DEBUGTEXT_JUSTIFY, const char *, ...)
    virtual void slot6();   // slot 6
    virtual int VAPrintLine(DEBUGTEXT_LOCATION, DEBUGTEXT_JUSTIFY, const char*, char*, const NiColorA*);   // slot 7
    // int PrintXC(int, const NiColorA &, DEBUGTEXT_LOCATION, DEBUGTEXT_JUSTIFY, const char *, ...)
    virtual void slot8();   // slot 8
    // int PrintXC(int, const NiColorA &, const char *, ...)
    virtual void slot9();   // slot 9
    // int PrintLineC(const NiColorA &, DEBUGTEXT_LOCATION, DEBUGTEXT_JUSTIFY, const char *, ...)
    virtual void slot10();   // slot 10
    virtual int GetCurrentLine(DEBUGTEXT_LOCATION);   // slot 11
    virtual void SetCurrentLine(DEBUGTEXT_LOCATION, int);   // slot 12
    virtual int GetLineHeight() const;   // slot 13
    virtual const char* GetText(DEBUGTEXT_LOCATION, DEBUGTEXT_JUSTIFY, int);   // slot 14
    virtual bool ClearText(int, int, DEBUGTEXT_JUSTIFY);   // slot 15

private:
    char pad08[0x30];
    BSSpinLock PrintLock;   // 0x38
    int iFontHeight;   // 0x40
    int iHeight[3];   // 0x44
    int iXLocation[3];   // 0x50
    char pad5C[0x4];
};
