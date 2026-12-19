#pragma once

#include "types.h"
#include "forward.h"

/// Size 0x18.
class appDeviceHandle
{
public:
    void *m_pFunc; ///< 0x8
    s64 m_Arg; ///< 0x10

    virtual ~appDeviceHandle();
    virtual appDeviceHandle *Clone();
    virtual s64 CopyTo(appDeviceParam *a0);
    virtual void Reset();
    virtual s64 Free();
    virtual s64 Invoke(u64 *a0);
};
SIZE_ASSERT(appDeviceHandle, 24);
OFFSET_ASSERT(appDeviceHandle, m_pFunc, 8);
OFFSET_ASSERT(appDeviceHandle, m_Arg, 16);

/// Size 0x10.
struct sub_1089060_ret_t
{
    u8 unk0[8]; ///< 0x0
    sub_1089060_ret_t_8_t *unk8; ///< 0x8
};
SIZE_ASSERT(sub_1089060_ret_t, 16);
OFFSET_ASSERT(sub_1089060_ret_t, unk0, 0);
OFFSET_ASSERT(sub_1089060_ret_t, unk8, 8);

/// Size 0x8.
struct sub_1089060_ret_t_8_t
{
    sub_1089060_ret_t_8_t_0_t *unk0; ///< 0x0
};
SIZE_ASSERT(sub_1089060_ret_t_8_t, 8);
OFFSET_ASSERT(sub_1089060_ret_t_8_t, unk0, 0);

/// Size 0x28.
struct sub_1089060_ret_t_8_t_0_t
{
    u8 unk0[24]; ///< 0x0
    s64 unk18; ///< 0x18
    s64 unk20; ///< 0x20
};
SIZE_ASSERT(sub_1089060_ret_t_8_t_0_t, 40);
OFFSET_ASSERT(sub_1089060_ret_t_8_t_0_t, unk0, 0);
OFFSET_ASSERT(sub_1089060_ret_t_8_t_0_t, unk18, 24);
OFFSET_ASSERT(sub_1089060_ret_t_8_t_0_t, unk20, 32);

extern "C" {
sub_1089060_ret_t *appDeviceGetInstance(s64 a1);
}
