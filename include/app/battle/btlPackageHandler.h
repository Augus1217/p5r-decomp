#pragma once

#include "types.h"
#include "forward.h"

/// Size 0x30.
class btlPackageHandler
{
public:
    u8 m_unk8[40]; ///< 0x8

    virtual ~btlPackageHandler();
    void DispatchEvent2E(btl::Package *pPackage);
    void DispatchEvent2F(btl::Package *pPackage);
    void DispatchEvent30(btl::Package *pPackage);
    void DispatchEvent31(btl::Package *pPackage);
    void DispatchEvent32(btl::Package *pPackage);
    void DispatchEvent33(btl::Package *pPackage);
    void DispatchEvent34(btl::Package *pPackage);
    void DispatchEvent35(btl::Package *pPackage);
    void DispatchEvent36(btl::Package *pPackage);
    void DispatchEvent37(btl::Package *pPackage);
    void DispatchEvent38(btl::Package *pPackage);
    void DispatchEvent39(btl::Package *pPackage);
    void DispatchEvent3A(btl::Package *pPackage);
    void DispatchEvent3B(btl::Package *pPackage);
    void DispatchEvent3C(btl::Package *pPackage);
    void DispatchEvent3D(btl::Package *pPackage);
    void DispatchEvent3E(btl::Package *pPackage);
    void DispatchEvent3F(btl::Package *pPackage);
    void DispatchEvent40(btl::Package *pPackage);
    void DispatchEvent41(btl::Package *pPackage);
    void DispatchEvent42(btl::Package *pPackage);
    void DispatchEvent43(btl::Package *pPackage);
    void DispatchEvent44(btl::Package *pPackage);
    void DispatchEvent45(btl::Package *pPackage);
    void DispatchEvent46(btl::Package *pPackage);
    void OnReset();
};
SIZE_ASSERT(btlPackageHandler, 48);
OFFSET_ASSERT(btlPackageHandler, m_unk8, 8);
