// hkbProceduralBlenderGenerator
// Generated from PC_PDB_2019 for the functions of this class.
// Not described here yet: some of its overrides.
// padNN: bytes that are not described; they may hold members.
#pragma once
#include "f4_common.h"
#include "hkbGenerator.h"

class hkbBehaviorGraph;
class hkbContext;
class hkbGeneratorOutput;
class hkbNode;

class hkbProceduralBlenderGenerator : public hkbGenerator
{
private:
    virtual int getNumGenerators() const = 0;   // slot 30
    virtual hkbGenerator* getGenerator(int) const = 0;   // slot 31
    virtual void computeBlendWeights(float*) const = 0;   // slot 32
protected:
    virtual void cleanup();   // slot 33
public:
    virtual hkbNode* cloneNode(hkbBehaviorGraph&) const = 0;   // slot 15
    virtual void generate(const hkbContext&, const hkbGeneratorOutput**, hkbGeneratorOutput&, float) const;   // slot 23
    virtual void preUpdate(const hkbContext& context, float timestep);   // slot 28

private:
    void destroyBlender();
    void updateWeights(const hkbContext& context);

    char pad88[0x8];
};
