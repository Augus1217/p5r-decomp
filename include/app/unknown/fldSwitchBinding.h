#pragma once

#include "types.h"
#include "forward.h"

#ifdef __cplusplus
/// Size 0x8.
class fldSwitchBinding
{
public:
    virtual ~fldSwitchBinding();
    virtual s64 HitTest() = 0;
    virtual s64 vf3();
    virtual s64 Render();
    fldSwitchBinding(s64 pAllocator);
};
SIZE_ASSERT(fldSwitchBinding, 8);
#endif
