#pragma once

#include "types.h"
#include "forward.h"

struct appSaveArbeit_fields
{
    s64 m_pRecord;
    s32 m_Id;
    u8 m_unk14[4];
};
SIZE_ASSERT(appSaveArbeit_fields, 16);
OFFSET_ASSERT(appSaveArbeit_fields, m_pRecord, 0);
OFFSET_ASSERT(appSaveArbeit_fields, m_Id, 8);
OFFSET_ASSERT(appSaveArbeit_fields, m_unk14, 12);

struct appSaveArbeit
{
    appSaveArbeit_fields fields;
    virtual s64 SetBuffer(void*a0, unsigned long a1);
    virtual u64 GetRecordSize();
    virtual bool Store();
    virtual bool Load();
    virtual s64 SwapEndian();
};
SIZE_ASSERT(appSaveArbeit, 24);
OFFSET_ASSERT(appSaveArbeit, fields, 8);

struct appSaveArbeit_vtbl
{
    s64(*ResetTarget)(void);
    s64(*SetBuffer)(s64, u64);
    s64(*GetValue)(void);
    s64(*GetRecordSize)(void);
    bool(*Store)(void);
    bool(*Load)(void);
    s64(*SwapEndian)(void);
};
SIZE_ASSERT(appSaveArbeit_vtbl, 56);
OFFSET_ASSERT(appSaveArbeit_vtbl, ResetTarget, 0);
OFFSET_ASSERT(appSaveArbeit_vtbl, SetBuffer, 8);
OFFSET_ASSERT(appSaveArbeit_vtbl, GetValue, 16);
OFFSET_ASSERT(appSaveArbeit_vtbl, GetRecordSize, 24);
OFFSET_ASSERT(appSaveArbeit_vtbl, Store, 32);
OFFSET_ASSERT(appSaveArbeit_vtbl, Load, 40);
OFFSET_ASSERT(appSaveArbeit_vtbl, SwapEndian, 48);
