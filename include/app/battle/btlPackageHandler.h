#pragma once

#include "types.h"
#include "forward.h"

/// Size 0x30.
class btlPackageHandler
{
public:
    u8 m_unk8[40]; ///< 0x8

    virtual ~btlPackageHandler();
    void DispatchEvent2E(btl::Package *a0);
    void DispatchEvent2F(btl::Package *a0);
    void DispatchEvent30(btl::Package *a0);
    void DispatchEvent31(btl::Package *a0);
    void DispatchEvent32(btl::Package *a0);
    void DispatchEvent33(btl::Package *a0);
    void DispatchEvent34(btl::Package *a0);
    void DispatchEvent35(btl::Package *a0);
    void DispatchEvent36(btl::Package *a0);
    void DispatchEvent37(btl::Package *a0);
    void DispatchEvent38(btl::Package *a0);
    void DispatchEvent39(btl::Package *a0);
    void DispatchEvent3A(btl::Package *a0);
    void DispatchEvent3B(btl::Package *a0);
    void DispatchEvent3C(btl::Package *a0);
    void DispatchEvent3D(btl::Package *a0);
    void DispatchEvent3E(btl::Package *a0);
    void DispatchEvent3F(btl::Package *a0);
    void DispatchEvent40(btl::Package *a0);
    void DispatchEvent41(btl::Package *a0);
    void DispatchEvent42(btl::Package *a0);
    void DispatchEvent43(btl::Package *a0);
    void DispatchEvent44(btl::Package *a0);
    void DispatchEvent45(btl::Package *a0);
    void DispatchEvent46(btl::Package *a0);
    void OnReset();
};
SIZE_ASSERT(btlPackageHandler, 48);
OFFSET_ASSERT(btlPackageHandler, m_unk8, 8);
