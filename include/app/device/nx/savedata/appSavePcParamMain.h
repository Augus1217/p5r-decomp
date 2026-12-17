#pragma once

#include "types.h"
#include "forward.h"

struct appSavePcParamMain_fields
{
    s64 m_pData;
    s32 m_Size;
    u8 m_unk14[4];
};
SIZE_ASSERT(appSavePcParamMain_fields, 16);
OFFSET_ASSERT(appSavePcParamMain_fields, m_pData, 0);
OFFSET_ASSERT(appSavePcParamMain_fields, m_Size, 8);
OFFSET_ASSERT(appSavePcParamMain_fields, m_unk14, 12);

struct appSavePcParamMain
{
    appSavePcParamMain_fields fields;
    virtual s64 Bind(long a0, unsigned long a1);
    virtual u64 GetSize();
    virtual bool Store();
    virtual bool Load();
    virtual s64 SwapEndian();
};
SIZE_ASSERT(appSavePcParamMain, 24);
OFFSET_ASSERT(appSavePcParamMain, fields, 8);

struct appSavePcParamMain_vtbl
{
    s64(*ResetTarget)(void);
    s64(*Bind)(s64, u64);
    s64(*GetValue)(void);
    s64(*GetSize)(void);
    bool(*Store)(void);
    bool(*Load)(void);
    s64(*SwapEndian)(void);
};
SIZE_ASSERT(appSavePcParamMain_vtbl, 56);
OFFSET_ASSERT(appSavePcParamMain_vtbl, ResetTarget, 0);
OFFSET_ASSERT(appSavePcParamMain_vtbl, Bind, 8);
OFFSET_ASSERT(appSavePcParamMain_vtbl, GetValue, 16);
OFFSET_ASSERT(appSavePcParamMain_vtbl, GetSize, 24);
OFFSET_ASSERT(appSavePcParamMain_vtbl, Store, 32);
OFFSET_ASSERT(appSavePcParamMain_vtbl, Load, 40);
OFFSET_ASSERT(appSavePcParamMain_vtbl, SwapEndian, 48);
