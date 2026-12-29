// src/f4staging/f4blk_140560000_2_f4.cpp: Fallout 4 staging unit (functions of one address window and flag set, until the unit map moves them
// into their original files: standards Q8).
#include "f4_common.h"
#include "MemoryManager.h"

// @f4 0x140562800
namespace f4m_140562800 {
extern __declspec(thread) int DAT_146a8c9c0;

class DynamicMemoryManagementPol;

template <class CharT, int Size, class Policy>
class BSStringT
{
public:
    bool Set(const char* apString, unsigned __int64 auiMaxLen);
};

class TESFile
{
public:
    char pad00[0x2b8];
    unsigned int m_actualChunkSize;

    bool GetChunkData(char* apData) throw();
};

class AutoMemContext
{
public:
    int iOldMemContext;

    AutoMemContext(int aiContext) throw()
        : iOldMemContext(DAT_146a8c9c0)
    {
        DAT_146a8c9c0 = aiContext;
    }

    ~AutoMemContext() throw()
    {
        DAT_146a8c9c0 = iOldMemContext;
    }
};

class BGSEntryPointFunctionDataBooleanGraphVariable
{
    char pad08[0x10];
    BSStringT<char, -1, DynamicMemoryManagementPol> cVariable;

    virtual bool LoadImpl(TESFile* apFile);
};

// src: PC_PDB_2019 0x140562800
bool BGSEntryPointFunctionDataBooleanGraphVariable::LoadImpl(TESFile* apFile)
{
    AutoMemContext tempMemContext32(0x62);
    MemoryManager::AutoScrapBuffer buffer(apFile->m_actualChunkSize, 8);
    char* pmessage = static_cast<char*>(buffer.pPtr);
    apFile->GetChunkData(pmessage);
    cVariable.Set(pmessage, 0);
    return true;
}
}   // namespace f4m_140562800
