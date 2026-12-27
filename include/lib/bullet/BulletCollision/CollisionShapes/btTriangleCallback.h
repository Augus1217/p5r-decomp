#pragma once

#include "types.h"
#include "forward.h"

class btInternalTriangleIndexCallback
{
public:
    // layout unknown: no IDB struct
    ~btInternalTriangleIndexCallback();
};

/// Size 0x8.
class btTriangleCallback
{
public:
    virtual ~btTriangleCallback();
};
SIZE_ASSERT(btTriangleCallback, 8);
