#pragma once

#include "types.h"
#include "forward.h"

namespace nn { namespace nex { 
class TransportAdapter
{
public:
    // layout unknown: no IDB struct
    ~TransportAdapter();
    s64 GetLocalURLs(nn::nex::qList<nn::nex::StationURL>*a0);
    s64 SetNetworkInterfaceInfo(nn::nex::InterfaceInfo *a0);
    s64 SetLocalAddress(nn::nex::String const&a0);
    s64 SetPortNumber(unsigned short a0);
    s64 ResolveAddress(nn::nex::CallContext *a0, nn::nex::StationURL *a1);
    s64 ReleaseAddress(nn::nex::StationURL const&a0);
    static s64 IsAvailable();
    s64 SortAndFilterTargetURLs(nn::nex::qProtectedList<nn::nex::StationURL> const&a0, nn::nex::qList<nn::nex::StationURL>*a1);
    s64 GetUniqueMachineID(nn::nex::StationURL const&a0) const;
    s64 Load();
    s64 Unload();
};
} }
