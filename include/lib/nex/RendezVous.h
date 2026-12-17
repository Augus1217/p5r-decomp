#pragma once

#include "types.h"
#include "forward.h"

namespace nn { namespace nex { 
struct RendezVous
{
    // layout unknown: no IDB struct
    RendezVous();
    ~RendezVous();
    s64 Logout(nn_nex_CallContext*a0, nn_nex_Credentials*a1);
};
} }
