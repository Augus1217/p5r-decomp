#pragma once

#include "types.h"
#include "forward.h"

/// Size 0x8.
class fldSwitchBinding
{
public:
    virtual ~fldSwitchBinding();
    virtual s64 HitTest() = 0;
    virtual s64 vf3();
    virtual s64 Render();
    fldSwitchBinding(long a0);
};
SIZE_ASSERT(fldSwitchBinding, 8);
