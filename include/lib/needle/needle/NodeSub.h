#pragma once

#include "types.h"
#include "forward.h"
#include "lib/needle/needle/ImplDX11/NeedleResourceContainer.h"

namespace hh { namespace needle { 
/// Size 0x130.
class NodeSub : public hh::needle::ImplDX11::ConstantBuffer
{
public:
    virtual void dtor();
    virtual s64 dtor_del();
    virtual s64 QueryConstantBufferInterface(s64 a0);
    virtual s64 QueryConstantBufferInterfaceAdjusted(s64 a0);
    virtual void SetObjectName(s64 a0);
    virtual s64 DevReturnZero5();
    virtual s64 ViewReturnZero();
    ~NodeSub();
};
} }
SIZE_ASSERT(hh::needle::NodeSub, 304);
