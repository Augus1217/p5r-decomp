#pragma once

#include "types.h"
#include "forward.h"

struct appSaveMeta_fields
{
    s64 m_pBuffer;
    s32 m_Id;
    u8 m_unk14[4];
};
SIZE_ASSERT(appSaveMeta_fields, 16);
OFFSET_ASSERT(appSaveMeta_fields, m_pBuffer, 0);
OFFSET_ASSERT(appSaveMeta_fields, m_Id, 8);
OFFSET_ASSERT(appSaveMeta_fields, m_unk14, 12);

struct appSaveMeta
{
    appSaveMeta_fields fields;
    virtual s64 SetBuffer(long a0, unsigned long a1);
    virtual s64 GetMaxSize();
    virtual bool Load();
    virtual bool Save();
    virtual u32 *SwapEndian();
};
SIZE_ASSERT(appSaveMeta, 24);
OFFSET_ASSERT(appSaveMeta, fields, 8);

struct appSaveMeta_vtbl
{
    s64(*ResetTarget)(void);
    s64(*SetBuffer)(s64, u64);
    s64(*GetValue)(void);
    s64(*GetMaxSize)(void);
    bool(*Load)(void);
    bool(*Save)(void);
    u32 *(*SwapEndian)(void);
};
SIZE_ASSERT(appSaveMeta_vtbl, 56);
OFFSET_ASSERT(appSaveMeta_vtbl, ResetTarget, 0);
OFFSET_ASSERT(appSaveMeta_vtbl, SetBuffer, 8);
OFFSET_ASSERT(appSaveMeta_vtbl, GetValue, 16);
OFFSET_ASSERT(appSaveMeta_vtbl, GetMaxSize, 24);
OFFSET_ASSERT(appSaveMeta_vtbl, Load, 32);
OFFSET_ASSERT(appSaveMeta_vtbl, Save, 40);
OFFSET_ASSERT(appSaveMeta_vtbl, SwapEndian, 48);
