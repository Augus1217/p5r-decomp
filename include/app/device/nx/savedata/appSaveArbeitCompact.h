#pragma once

#include "types.h"
#include "forward.h"

struct appSaveArbeitCompact_fields
{
    s64 m_pRecord;
    s32 m_Num;
    u8 m_unk14[4];
};
SIZE_ASSERT(appSaveArbeitCompact_fields, 16);
OFFSET_ASSERT(appSaveArbeitCompact_fields, m_pRecord, 0);
OFFSET_ASSERT(appSaveArbeitCompact_fields, m_Num, 8);
OFFSET_ASSERT(appSaveArbeitCompact_fields, m_unk14, 12);

struct appSaveArbeitCompact
{
    appSaveArbeitCompact_fields fields;
    virtual s64 SetBuffer(void*a0, unsigned long a1);
    virtual s64 GetSize();
    virtual bool Store();
    virtual bool Load();
    virtual s64 SwapEndian();
};
SIZE_ASSERT(appSaveArbeitCompact, 24);
OFFSET_ASSERT(appSaveArbeitCompact, fields, 8);

struct appSaveArbeitCompact_vtbl
{
    s64(*ResetTarget)(void);
    s64(*SetBuffer)(s64, u64);
    s64(*GetValue)(void);
    s64(*GetSize)(void);
    bool(*Store)(void);
    bool(*Load)(void);
    s64(*SwapEndian)(void);
};
SIZE_ASSERT(appSaveArbeitCompact_vtbl, 56);
OFFSET_ASSERT(appSaveArbeitCompact_vtbl, ResetTarget, 0);
OFFSET_ASSERT(appSaveArbeitCompact_vtbl, SetBuffer, 8);
OFFSET_ASSERT(appSaveArbeitCompact_vtbl, GetValue, 16);
OFFSET_ASSERT(appSaveArbeitCompact_vtbl, GetSize, 24);
OFFSET_ASSERT(appSaveArbeitCompact_vtbl, Store, 32);
OFFSET_ASSERT(appSaveArbeitCompact_vtbl, Load, 40);
OFFSET_ASSERT(appSaveArbeitCompact_vtbl, SwapEndian, 48);
