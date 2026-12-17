#pragma once

#include "types.h"
#include "forward.h"

namespace nn { namespace pia { namespace nex { 
class SessionParticipantInfo
{
public:
    // layout unknown: no IDB struct
    SessionParticipantInfo();
    void RemoveObsoleteEntry();
};
} } }
