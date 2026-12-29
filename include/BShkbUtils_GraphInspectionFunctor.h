// BShkbUtils::GraphInspectionFunctor
// Generated from PC_PDB_2019 for the functions of this class.
// slotN(): a virtual function whose types are not declared here; the comment above gives its declaration.
#pragma once
#include "f4_common.h"

class hkbBlenderGenerator;
class hkbContext;

namespace BShkbUtils {
struct RecursionParameters;
}

namespace BShkbUtils {
class GraphInspectionFunctor
{
public:
    virtual ~GraphInspectionFunctor();   // slot 0
    // void operator()(const hkbContext &, hkbGenerator &, BShkbUtils::RecursionParameters &)
    virtual void slot1();   // slot 1
    // bool operator()(const hkbContext &, hkbModifier &, BShkbUtils::RecursionParameters &)
    virtual void slot2();   // slot 2
    // bool operator()(const hkbContext &, float, hkbClipGenerator &, BShkbUtils::RecursionParameters &)
    virtual void slot3();   // slot 3
    // bool operator()(const hkbContext &, hkbStateMachine &, BShkbUtils::RecursionParameters &, BSScrapArray<BShkbUtils::StateRecursionData> &)
    virtual void slot4();   // slot 4
    virtual void ActivateBlenderGeneratorChild(const hkbContext&, hkbBlenderGenerator&, const RecursionParameters&, int, RecursionParameters&);   // slot 5
};
}
