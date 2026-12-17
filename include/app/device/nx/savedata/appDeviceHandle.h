#pragma once

#include "types.h"
#include "forward.h"

struct appDeviceHandle_fields
{
    u8 m_unk8[16];
};
SIZE_ASSERT(appDeviceHandle_fields, 16);
OFFSET_ASSERT(appDeviceHandle_fields, m_unk8, 0);

struct appDeviceHandle
{
    appDeviceHandle_fields fields;
    virtual ~appDeviceHandle();
    u64 *Clone();
    s64 CopyTo(appDeviceParam_tag*a0);
    void Reset();
    s64 Free();
    s64 Invoke(unsigned long*a0);
};
SIZE_ASSERT(appDeviceHandle, 24);
OFFSET_ASSERT(appDeviceHandle, fields, 8);

struct appDeviceHandle_vtbl
{
    void *vf0;
    s64(*dtor_del)(void);
    u64 *(*Clone)(void);
    s64(*CopyTo)(u64 *);
    s64(*Reset)(void);
    s64(*Free)(void);
    s64(*Invoke)(u64 *);
};
SIZE_ASSERT(appDeviceHandle_vtbl, 56);
OFFSET_ASSERT(appDeviceHandle_vtbl, vf0, 0);
OFFSET_ASSERT(appDeviceHandle_vtbl, dtor_del, 8);
OFFSET_ASSERT(appDeviceHandle_vtbl, Clone, 16);
OFFSET_ASSERT(appDeviceHandle_vtbl, CopyTo, 24);
OFFSET_ASSERT(appDeviceHandle_vtbl, Reset, 32);
OFFSET_ASSERT(appDeviceHandle_vtbl, Free, 40);
OFFSET_ASSERT(appDeviceHandle_vtbl, Invoke, 48);

struct sub_1089060_ret_t
{
    u8 unk0[8];
    sub_1089060_ret_t_8_t *unk8;
};
SIZE_ASSERT(sub_1089060_ret_t, 16);
OFFSET_ASSERT(sub_1089060_ret_t, unk0, 0);
OFFSET_ASSERT(sub_1089060_ret_t, unk8, 8);

struct sub_1089060_ret_t_8_t
{
    sub_1089060_ret_t_8_t_0_t *unk0;
};
SIZE_ASSERT(sub_1089060_ret_t_8_t, 8);
OFFSET_ASSERT(sub_1089060_ret_t_8_t, unk0, 0);

struct sub_1089060_ret_t_8_t_0_t
{
    u8 unk0[24];
    s64 unk18;
    s64 unk20;
};
SIZE_ASSERT(sub_1089060_ret_t_8_t_0_t, 40);
OFFSET_ASSERT(sub_1089060_ret_t_8_t_0_t, unk0, 0);
OFFSET_ASSERT(sub_1089060_ret_t_8_t_0_t, unk18, 24);
OFFSET_ASSERT(sub_1089060_ret_t_8_t_0_t, unk20, 32);

extern "C" {
sub_1089060_ret_t *appDeviceGetInstance(s64 a1);
}
