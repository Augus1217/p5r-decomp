#pragma once

#include "types.h"
#include "forward.h"

struct appSaveSchedulerStamp_fields
{
    s64 m_pData;
    s32 m_Size;
    u8 m_unk14[4];
};
SIZE_ASSERT(appSaveSchedulerStamp_fields, 16);
OFFSET_ASSERT(appSaveSchedulerStamp_fields, m_pData, 0);
OFFSET_ASSERT(appSaveSchedulerStamp_fields, m_Size, 8);
OFFSET_ASSERT(appSaveSchedulerStamp_fields, m_unk14, 12);

struct appSaveSchedulerStamp
{
    appSaveSchedulerStamp_fields fields;
    virtual s64 SetBuffer(long a0, unsigned long a1);
    virtual s64 GetSize();
    virtual bool Store();
    virtual bool Load();
    virtual bool Prepare();
};
SIZE_ASSERT(appSaveSchedulerStamp, 24);
OFFSET_ASSERT(appSaveSchedulerStamp, fields, 8);

struct appSaveSchedulerStamp_vtbl
{
    s64(*ResetTarget)(void);
    s64(*SetBuffer)(s64, u64);
    s64(*GetValue)(void);
    s64(*GetSize)(void);
    bool(*Store)(void);
    bool(*Load)(void);
    bool(*Prepare)(void);
};
SIZE_ASSERT(appSaveSchedulerStamp_vtbl, 56);
OFFSET_ASSERT(appSaveSchedulerStamp_vtbl, ResetTarget, 0);
OFFSET_ASSERT(appSaveSchedulerStamp_vtbl, SetBuffer, 8);
OFFSET_ASSERT(appSaveSchedulerStamp_vtbl, GetValue, 16);
OFFSET_ASSERT(appSaveSchedulerStamp_vtbl, GetSize, 24);
OFFSET_ASSERT(appSaveSchedulerStamp_vtbl, Store, 32);
OFFSET_ASSERT(appSaveSchedulerStamp_vtbl, Load, 40);
OFFSET_ASSERT(appSaveSchedulerStamp_vtbl, Prepare, 48);
