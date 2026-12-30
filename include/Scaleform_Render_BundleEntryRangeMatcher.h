// Scaleform::Render::BundleEntryRangeMatcher
// Generated from PC_PDB_2019 for the functions of this class.
// Not described here yet: base classes and data members.
#pragma once
#include "f4_common.h"

namespace Scaleform {
namespace Render {
class BundleEntryRange;
}
}

namespace Scaleform {
namespace Render {
class BundleEntryRangeMatcher
{
public:
    bool Match(BundleEntryRange& other, unsigned int* mergeDepth) const;
    void MergeMatchingChains(BundleEntryRange& other, unsigned int mergeDepth);
};
}
}
