#pragma once

#include "types.h"
#include "forward.h"

struct appSavePcParam_fields
{
    s64 m_pData;
    s32 m_Size;
    u8 m_unk14[4];
};
SIZE_ASSERT(appSavePcParam_fields, 16);
OFFSET_ASSERT(appSavePcParam_fields, m_pData, 0);
OFFSET_ASSERT(appSavePcParam_fields, m_Size, 8);
OFFSET_ASSERT(appSavePcParam_fields, m_unk14, 12);

struct appSavePcParam
{
    appSavePcParam_fields fields;
    virtual s64 SetBuffer(void*a0, unsigned long a1);
    virtual u64 GetSize();
    virtual bool Store();
    virtual bool Load();
    virtual s64 SwapBytes();
};
SIZE_ASSERT(appSavePcParam, 24);
OFFSET_ASSERT(appSavePcParam, fields, 8);

struct appSavePcParam_vtbl
{
    s64(*ResetTarget)(void);
    s64(*SetBuffer)(s64, u64);
    s64(*GetValue)(void);
    s64(*GetSize)(void);
    bool(*Store)(void);
    bool(*Load)(void);
    s64(*SwapBytes)(void);
};
SIZE_ASSERT(appSavePcParam_vtbl, 56);
OFFSET_ASSERT(appSavePcParam_vtbl, ResetTarget, 0);
OFFSET_ASSERT(appSavePcParam_vtbl, SetBuffer, 8);
OFFSET_ASSERT(appSavePcParam_vtbl, GetValue, 16);
OFFSET_ASSERT(appSavePcParam_vtbl, GetSize, 24);
OFFSET_ASSERT(appSavePcParam_vtbl, Store, 32);
OFFSET_ASSERT(appSavePcParam_vtbl, Load, 40);
OFFSET_ASSERT(appSavePcParam_vtbl, SwapBytes, 48);
