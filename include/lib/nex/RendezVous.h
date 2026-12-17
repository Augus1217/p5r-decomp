#pragma once

#include "types.h"
#include "forward.h"

namespace nn { namespace nex { 
class RendezVous
{
public:
    // layout unknown: no IDB struct
    RendezVous();
    ~RendezVous();
    s64 Logout(nn::nex::CallContext *a0, nn::nex::Credentials *a1);
};
} }
