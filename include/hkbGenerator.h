// hkbGenerator
// Generated from PC_PDB_2019 for the functions of this class.
// padNN: bytes that are not described; they may hold members.
#pragma once
#include "f4_common.h"
#include "hkbNode.h"

template <typename T, typename A>
class hkArray;
struct hkContainerHeapAllocator;
class hkbContext;
class hkbGeneratorOutput;
class hkbGeneratorSyncInfo;
struct hkbNodeChildInfo;

class hkbGenerator : public hkbNode
{
public:
    virtual void generate(const hkbContext&, const hkbGeneratorOutput**, hkbGeneratorOutput&, float) const = 0;   // slot 23
    virtual bool canRecycleOutput() const;   // slot 24
    virtual void updateSync(const hkbContext&);   // slot 25
    virtual void setLocalTime(const hkbContext&, float);   // slot 26
    virtual void startEcho(float);   // slot 27
    virtual void preUpdate(const hkbContext&, float);   // slot 28
    virtual void computePartitionInfo(const hkArray<hkbNodeChildInfo,hkContainerHeapAllocator>&, const hkbContext&);   // slot 29

private:
    char pad50[0x28];
    hkbGeneratorSyncInfo* m_syncInfo;   // 0x78
    signed char m_pad[4];   // 0x80
    char pad84[0x4];
};
