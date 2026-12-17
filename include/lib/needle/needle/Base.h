#pragma once

#include "types.h"
#include "forward.h"

namespace hh { namespace needle { 
/// Size 0x8.
class Base
{
public:
    virtual ~Base();
};
} }
SIZE_ASSERT(hh::needle::Base, 8);

namespace hh { namespace needle { 
/// Size 0x8.
class ObjectOwner
{
public:
    virtual s64 ReleaseNameEntry();
    virtual s64 DevReturnZero4();
    virtual ~ObjectOwner();
    virtual s64 GetCameraParameter(s64 a0);
    virtual s64 GetCameraParameterVariant(s64 a0);
    virtual s64 SetCameraName();
    virtual s64 DevReturnZero5();
    virtual s64 GetCameraCount();
    virtual void vf9() = 0;
};
} }
SIZE_ASSERT(hh::needle::ObjectOwner, 8);
