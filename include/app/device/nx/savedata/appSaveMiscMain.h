#pragma once

#include "types.h"
#include "forward.h"

struct appSaveMiscMain_fields
{
    s64 m_pData;
    s32 m_Id;
    u8 m_unk14[4];
};
SIZE_ASSERT(appSaveMiscMain_fields, 16);
OFFSET_ASSERT(appSaveMiscMain_fields, m_pData, 0);
OFFSET_ASSERT(appSaveMiscMain_fields, m_Id, 8);
OFFSET_ASSERT(appSaveMiscMain_fields, m_unk14, 12);

struct appSaveMiscMain
{
    appSaveMiscMain_fields fields;
    virtual s64 SetBuffer(long a0, unsigned long a1);
    virtual s64 GetSize();
    virtual bool Store();
    virtual bool Load();
    virtual u16 *SwapEndian();
};
SIZE_ASSERT(appSaveMiscMain, 24);
OFFSET_ASSERT(appSaveMiscMain, fields, 8);

struct appSaveMiscMain_vtbl
{
    s64(*ResetTarget)(void);
    s64(*SetBuffer)(s64, u64);
    s64(*GetValue)(void);
    s64(*GetSize)(void);
    bool(*Store)(void);
    bool(*Load)(void);
    u16 *(*SwapEndian)(void);
};
SIZE_ASSERT(appSaveMiscMain_vtbl, 56);
OFFSET_ASSERT(appSaveMiscMain_vtbl, ResetTarget, 0);
OFFSET_ASSERT(appSaveMiscMain_vtbl, SetBuffer, 8);
OFFSET_ASSERT(appSaveMiscMain_vtbl, GetValue, 16);
OFFSET_ASSERT(appSaveMiscMain_vtbl, GetSize, 24);
OFFSET_ASSERT(appSaveMiscMain_vtbl, Store, 32);
OFFSET_ASSERT(appSaveMiscMain_vtbl, Load, 40);
OFFSET_ASSERT(appSaveMiscMain_vtbl, SwapEndian, 48);
