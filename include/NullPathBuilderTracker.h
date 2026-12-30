// NullPathBuilderTracker
// Generated from PC_PDB_2019 for the functions of this class.
// Not described here yet: further base classes.
#pragma once
#include "f4_common.h"
#include "IPathBuilderTracker.h"

struct BSFastNavmeshEdgeHandle;
struct BSFastNavmeshTriLocation;
class BSPathingLocation;
template <class T0>
class BSScrapArray;

class NullPathBuilderTracker : public IPathBuilderTracker
{
public:
    virtual void TrackMessageWithPathingLocation(const BSPathingLocation&, unsigned int, const char*, char*);   // slot 1
    virtual void TrackMessage(unsigned int, const char*, char*);   // slot 2
    virtual void TrackNavmeshSearchResult(BSScrapArray<BSFastNavmeshTriLocation> const&, BSScrapArray<BSFastNavmeshEdgeHandle> const&);   // slot 3
};
