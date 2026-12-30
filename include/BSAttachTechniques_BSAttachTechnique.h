// BSAttachTechniques::BSAttachTechnique
// Generated from PC_PDB_2019 for the functions of this class.
#pragma once
#include "f4_common.h"

namespace BSAttachTechniques {
struct AttachTechniqueInput;
}

namespace BSAttachTechniques {
class BSAttachTechnique
{
public:
    virtual ~BSAttachTechnique();   // slot 0
    virtual bool Attach(const BSAttachTechniques::AttachTechniqueInput&) = 0;   // slot 1
    virtual bool Detach(const AttachTechniqueInput&);   // slot 2
    virtual void Init();   // slot 3
};
}
