#pragma once

#include "types.h"
#include "forward.h"

namespace nn { namespace nex { 
struct AnyDataAdapter
{
    // layout unknown: no IDB struct
    ~AnyDataAdapter();
    u64 UnregisterAllPrototypes();
    u64 Register();
    u64 Unregister();
    s64 CreateObject(nn_nex_String const&a0, bool a1) const;
    s64 StreamIn(nn_nex_Message*a0, nn_nex_Data const&a1) const;
    s64 StreamOut(nn_nex_Message*a0, nn_nex_Data**a1) const;
};
} }

namespace nn { namespace nex { 
struct AuthenticationFoundationDDLDeclarations
{
    // layout unknown: no IDB struct
    s64 Init();
    ~AuthenticationFoundationDDLDeclarations();
};
} }
