#pragma once

#include "types.h"
#include "forward.h"

namespace nn { namespace nex { 
class DataStoreSpecificMetaInfoV1
{
public:
    // layout unknown: no IDB struct
    s64 Delete();
    s64 Destroy();
    ~DataStoreSpecificMetaInfoV1();
};
} }
