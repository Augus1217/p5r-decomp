#pragma once

#include "types.h"
#include "forward.h"

namespace nn { namespace nex { 
struct DataStoreSpecificMetaInfoV1
{
    // layout unknown: no IDB struct
    s64 Delete();
    s64 Destroy();
    ~DataStoreSpecificMetaInfoV1();
};
} }
