#pragma once

#include "types.h"
#include "forward.h"

struct appSaveCalendarTableSub_fields
{
    s64 m_pBuffer;
    s32 m_Index;
    u8 m_unk14[4];
};
SIZE_ASSERT(appSaveCalendarTableSub_fields, 16);
OFFSET_ASSERT(appSaveCalendarTableSub_fields, m_pBuffer, 0);
OFFSET_ASSERT(appSaveCalendarTableSub_fields, m_Index, 8);
OFFSET_ASSERT(appSaveCalendarTableSub_fields, m_unk14, 12);

struct appSaveCalendarTableSub
{
    appSaveCalendarTableSub_fields fields;
    virtual s64 SetBuffer(void*a0, unsigned long a1);
    virtual u64 GetDataSize();
    virtual bool Store();
    virtual bool Load();
    virtual s64 SwapEndian();
};
SIZE_ASSERT(appSaveCalendarTableSub, 24);
OFFSET_ASSERT(appSaveCalendarTableSub, fields, 8);

struct appSaveCalendarTableSub_vtbl
{
    s64(*ResetTarget)(void);
    s64(*SetBuffer)(s64, u64);
    s64(*GetValue)(void);
    s64(*GetDataSize)(void);
    bool(*Store)(void);
    bool(*Load)(void);
    s64(*SwapEndian)(void);
};
SIZE_ASSERT(appSaveCalendarTableSub_vtbl, 56);
OFFSET_ASSERT(appSaveCalendarTableSub_vtbl, ResetTarget, 0);
OFFSET_ASSERT(appSaveCalendarTableSub_vtbl, SetBuffer, 8);
OFFSET_ASSERT(appSaveCalendarTableSub_vtbl, GetValue, 16);
OFFSET_ASSERT(appSaveCalendarTableSub_vtbl, GetDataSize, 24);
OFFSET_ASSERT(appSaveCalendarTableSub_vtbl, Store, 32);
OFFSET_ASSERT(appSaveCalendarTableSub_vtbl, Load, 40);
OFFSET_ASSERT(appSaveCalendarTableSub_vtbl, SwapEndian, 48);
