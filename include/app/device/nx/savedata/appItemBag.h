#pragma once

#include "types.h"
#include "forward.h"

struct appItemBag_fields
{
    s64 m_pData;
    s32 m_Count;
    u8 m_unk14[4];
};
SIZE_ASSERT(appItemBag_fields, 16);
OFFSET_ASSERT(appItemBag_fields, m_pData, 0);
OFFSET_ASSERT(appItemBag_fields, m_Count, 8);
OFFSET_ASSERT(appItemBag_fields, m_unk14, 12);

struct appItemBag
{
    appItemBag_fields fields;
    virtual s64 SetBuffer(long a0, unsigned long a1);
    virtual s64 GetSize();
    virtual bool Store();
    virtual bool Load();
    virtual u32 *GetBuffer();
};
SIZE_ASSERT(appItemBag, 24);
OFFSET_ASSERT(appItemBag, fields, 8);

struct appItemBag_vtbl
{
    s64(*ResetTarget)(void);
    s64(*SetBuffer)(s64, u64);
    s64(*GetValue)(void);
    s64(*GetSize)(void);
    bool(*Store)(void);
    bool(*Load)(void);
    u32 *(*GetBuffer)(void);
};
SIZE_ASSERT(appItemBag_vtbl, 56);
OFFSET_ASSERT(appItemBag_vtbl, ResetTarget, 0);
OFFSET_ASSERT(appItemBag_vtbl, SetBuffer, 8);
OFFSET_ASSERT(appItemBag_vtbl, GetValue, 16);
OFFSET_ASSERT(appItemBag_vtbl, GetSize, 24);
OFFSET_ASSERT(appItemBag_vtbl, Store, 32);
OFFSET_ASSERT(appItemBag_vtbl, Load, 40);
OFFSET_ASSERT(appItemBag_vtbl, GetBuffer, 48);

extern "C" {
void appSaveSwapTailWords(u32 *a0);
}
