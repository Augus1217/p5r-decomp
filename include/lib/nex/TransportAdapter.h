#pragma once

#include "types.h"
#include "forward.h"

namespace nn { namespace nex { 
struct TransportAdapter
{
    // layout unknown: no IDB struct
    ~TransportAdapter();
    s64 GetLocalURLs(nn::nex::qList<nn_nex_StationURL>*a0);
    s64 SetNetworkInterfaceInfo(nn_nex_InterfaceInfo*a0);
    s64 SetLocalAddress(nn_nex_String const&a0);
    s64 SetPortNumber(unsigned short a0);
    s64 ResolveAddress(nn_nex_CallContext*a0, nn_nex_StationURL*a1);
    s64 ReleaseAddress(nn_nex_StationURL const&a0);
    static s64 IsAvailable();
    s64 SortAndFilterTargetURLs(nn::nex::qProtectedList<nn_nex_StationURL> const&a0, nn::nex::qList<nn_nex_StationURL>*a1);
    s64 GetUniqueMachineID(nn_nex_StationURL const&a0) const;
    s64 Load();
    s64 Unload();
};
} }
