#pragma once

#include "types.h"
#include "forward.h"

namespace hh { namespace needle { 
/// Size 0x10.
class ResourceFile
{
public:
    s64 m_Data; ///< 0x8

    virtual bool IsReady();
    virtual s64 IsOpen();
    virtual s64 CallVirtualThenDestroy();
    virtual void Clear();
    virtual s64 Destroy();
    virtual s64 GetData();
};
} }
SIZE_ASSERT(hh::needle::ResourceFile, 16);
OFFSET_ASSERT(hh::needle::ResourceFile, m_Data, 8);
