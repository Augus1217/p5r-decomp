#pragma once

#include "types.h"
#include "forward.h"

namespace nn { namespace nex { 
class AnyDataAdapter
{
public:
    // layout unknown: no IDB struct
    ~AnyDataAdapter();
    u64 UnregisterAllPrototypes();
    u64 Register();
    u64 Unregister();
    s64 CreateObject(nn::nex::String const&a0, bool a1) const;
    s64 StreamIn(nn::nex::Message *a0, nn::nex::Data const&a1) const;
    s64 StreamOut(nn::nex::Message *a0, nn::nex::Data **a1) const;
};
} }

namespace nn { namespace nex { 
class AuthenticationFoundationDDLDeclarations
{
public:
    // layout unknown: no IDB struct
    s64 Init();
    ~AuthenticationFoundationDDLDeclarations();
};
} }
