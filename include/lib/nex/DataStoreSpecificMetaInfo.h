#pragma once

#include "types.h"
#include "forward.h"

namespace nn { namespace nex { 
struct DataStoreSpecificMetaInfo
{
    // layout unknown: no IDB struct
    s64 Delete();
    s64 Destroy();
    ~DataStoreSpecificMetaInfo();
};
} }
