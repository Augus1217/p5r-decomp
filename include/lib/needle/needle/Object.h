#pragma once

#include "types.h"
#include "forward.h"

namespace hh { namespace needle { 
/// Size 0x8.
class Object
{
public:
    virtual s64 ReleaseNameEntry();
    virtual s64 DevReturnZero4();
    virtual void dtor();
    virtual void Release();
    virtual s64 vf4(s64 a0) = 0;
    virtual s64 QueryResource(s64 a0) = 0;
    virtual s64 DevNop6();
    virtual s64 DevReturnZero5();
    virtual s64 DevReturnZero6();
    ~Object();
};
} }
SIZE_ASSERT(hh::needle::Object, 8);
