// IPathBuilderTracker
// Generated from PC_PDB_2019 for the functions of this class.
#pragma once
#include "f4_common.h"

struct BSFastNavmeshEdgeHandle;
struct BSFastNavmeshTriLocation;
class BSPathingLocation;
template <class T0>
class BSScrapArray;

class IPathBuilderTracker
{
public:
    virtual ~IPathBuilderTracker();   // slot 0
private:
    virtual void TrackMessageWithPathingLocation(const BSPathingLocation&, unsigned int, const char*, char*) = 0;   // slot 1
    virtual void TrackMessage(unsigned int, const char*, char*) = 0;   // slot 2
    virtual void TrackNavmeshSearchResult(const BSScrapArray<BSFastNavmeshTriLocation>&, const BSScrapArray<BSFastNavmeshEdgeHandle>&) = 0;   // slot 3
};
