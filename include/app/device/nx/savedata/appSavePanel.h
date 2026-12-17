#pragma once

#include "types.h"
#include "forward.h"

struct appSavePanel_fields
{
    s64 m_pData;
    s32 m_Size;
    u8 m_unk14[4];
};
SIZE_ASSERT(appSavePanel_fields, 16);
OFFSET_ASSERT(appSavePanel_fields, m_pData, 0);
OFFSET_ASSERT(appSavePanel_fields, m_Size, 8);
OFFSET_ASSERT(appSavePanel_fields, m_unk14, 12);

struct appSavePanel
{
    appSavePanel_fields fields;
    virtual s64 SetBuffer(long a0, unsigned long a1);
    virtual u64 GetSaveSize();
    virtual bool Store();
    virtual bool Load();
    virtual u32 *SwapEndian();
};
SIZE_ASSERT(appSavePanel, 24);
OFFSET_ASSERT(appSavePanel, fields, 8);

struct appSavePanel_vtbl
{
    s64(*ResetTarget)(void);
    s64(*SetBuffer)(s64, u64);
    s64(*GetValue)(void);
    s64(*GetSaveSize)(void);
    bool(*Store)(void);
    bool(*Load)(void);
    u32 *(*SwapEndian)(void);
};
SIZE_ASSERT(appSavePanel_vtbl, 56);
OFFSET_ASSERT(appSavePanel_vtbl, ResetTarget, 0);
OFFSET_ASSERT(appSavePanel_vtbl, SetBuffer, 8);
OFFSET_ASSERT(appSavePanel_vtbl, GetValue, 16);
OFFSET_ASSERT(appSavePanel_vtbl, GetSaveSize, 24);
OFFSET_ASSERT(appSavePanel_vtbl, Store, 32);
OFFSET_ASSERT(appSavePanel_vtbl, Load, 40);
OFFSET_ASSERT(appSavePanel_vtbl, SwapEndian, 48);

extern "C" {
void appSaveSwapWordPairs(u32 *a0);
}
