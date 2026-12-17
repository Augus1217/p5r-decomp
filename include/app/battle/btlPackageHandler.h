#pragma once

#include "types.h"
#include "forward.h"

struct btlPackageHandler_fields
{
    u8 m_unk8[40];
};
SIZE_ASSERT(btlPackageHandler_fields, 40);
OFFSET_ASSERT(btlPackageHandler_fields, m_unk8, 0);

struct btlPackageHandler
{
    btlPackageHandler_fields fields;
    void DispatchEvent2E(btl_Package*a0);
    void DispatchEvent2F(btl_Package*a0);
    void DispatchEvent30(btl_Package*a0);
    void DispatchEvent31(btl_Package*a0);
    void DispatchEvent32(btl_Package*a0);
    void DispatchEvent33(btl_Package*a0);
    void DispatchEvent34(btl_Package*a0);
    void DispatchEvent35(btl_Package*a0);
    void DispatchEvent36(btl_Package*a0);
    void DispatchEvent37(btl_Package*a0);
    void DispatchEvent38(btl_Package*a0);
    void DispatchEvent39(btl_Package*a0);
    void DispatchEvent3A(btl_Package*a0);
    void DispatchEvent3B(btl_Package*a0);
    void DispatchEvent3C(btl_Package*a0);
    void DispatchEvent3D(btl_Package*a0);
    void DispatchEvent3E(btl_Package*a0);
    void DispatchEvent3F(btl_Package*a0);
    void DispatchEvent40(btl_Package*a0);
    void DispatchEvent41(btl_Package*a0);
    void DispatchEvent42(btl_Package*a0);
    void DispatchEvent43(btl_Package*a0);
    void DispatchEvent44(btl_Package*a0);
    void DispatchEvent45(btl_Package*a0);
    void DispatchEvent46(btl_Package*a0);
    void OnReset();
    virtual ~btlPackageHandler();
};
SIZE_ASSERT(btlPackageHandler, 48);
OFFSET_ASSERT(btlPackageHandler, fields, 8);

struct btlPackageHandler_vtbl
{
    void(*dtor)(void);
    s64(*dtor_del)(void);
};
SIZE_ASSERT(btlPackageHandler_vtbl, 16);
OFFSET_ASSERT(btlPackageHandler_vtbl, dtor, 0);
OFFSET_ASSERT(btlPackageHandler_vtbl, dtor_del, 8);
