#pragma once

#include "types.h"
#include "forward.h"

struct appSaveFclArbeitTableSub_fields
{
    s64 m_pBuffer;
    s32 m_Id;
    u8 m_unk14[4];
};
SIZE_ASSERT(appSaveFclArbeitTableSub_fields, 16);
OFFSET_ASSERT(appSaveFclArbeitTableSub_fields, m_pBuffer, 0);
OFFSET_ASSERT(appSaveFclArbeitTableSub_fields, m_Id, 8);
OFFSET_ASSERT(appSaveFclArbeitTableSub_fields, m_unk14, 12);

struct appSaveFclArbeitTableSub
{
    appSaveFclArbeitTableSub_fields fields;
    virtual s64 SetBuffer(long a0, unsigned long a1);
    virtual u64 GetRecordSize();
    virtual bool Store();
    virtual bool Load();
    virtual s64 Process();
};
SIZE_ASSERT(appSaveFclArbeitTableSub, 24);
OFFSET_ASSERT(appSaveFclArbeitTableSub, fields, 8);

struct appSaveFclArbeitTableSub_vtbl
{
    s64(*ResetTarget)(void);
    s64(*SetBuffer)(s64, u64);
    s64(*GetValue)(void);
    s64(*GetRecordSize)(void);
    bool(*Store)(void);
    bool(*Load)(void);
    s64(*Process)(void);
};
SIZE_ASSERT(appSaveFclArbeitTableSub_vtbl, 56);
OFFSET_ASSERT(appSaveFclArbeitTableSub_vtbl, ResetTarget, 0);
OFFSET_ASSERT(appSaveFclArbeitTableSub_vtbl, SetBuffer, 8);
OFFSET_ASSERT(appSaveFclArbeitTableSub_vtbl, GetValue, 16);
OFFSET_ASSERT(appSaveFclArbeitTableSub_vtbl, GetRecordSize, 24);
OFFSET_ASSERT(appSaveFclArbeitTableSub_vtbl, Store, 32);
OFFSET_ASSERT(appSaveFclArbeitTableSub_vtbl, Load, 40);
OFFSET_ASSERT(appSaveFclArbeitTableSub_vtbl, Process, 48);
