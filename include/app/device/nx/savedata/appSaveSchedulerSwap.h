#pragma once

#include "types.h"
#include "forward.h"

struct appSaveSchedulerSwap_fields
{
    s64 m_pBuffer;
    s32 m_Id;
    u8 m_unk14[4];
};
SIZE_ASSERT(appSaveSchedulerSwap_fields, 16);
OFFSET_ASSERT(appSaveSchedulerSwap_fields, m_pBuffer, 0);
OFFSET_ASSERT(appSaveSchedulerSwap_fields, m_Id, 8);
OFFSET_ASSERT(appSaveSchedulerSwap_fields, m_unk14, 12);

struct appSaveSchedulerSwap
{
    appSaveSchedulerSwap_fields fields;
    virtual s64 SetBuffer(unsigned char*a0, unsigned long a1);
    virtual u64 GetRecordSize();
    virtual bool Store();
    virtual bool Load();
    virtual s64 Prepare();
};
SIZE_ASSERT(appSaveSchedulerSwap, 24);
OFFSET_ASSERT(appSaveSchedulerSwap, fields, 8);

struct appSaveSchedulerSwap_vtbl
{
    s64(*ResetTarget)(void);
    s64(*SetBuffer)(s64, u64);
    s64(*GetValue)(void);
    s64(*GetRecordSize)(void);
    bool(*Store)(void);
    bool(*Load)(void);
    s64(*Prepare)(void);
};
SIZE_ASSERT(appSaveSchedulerSwap_vtbl, 56);
OFFSET_ASSERT(appSaveSchedulerSwap_vtbl, ResetTarget, 0);
OFFSET_ASSERT(appSaveSchedulerSwap_vtbl, SetBuffer, 8);
OFFSET_ASSERT(appSaveSchedulerSwap_vtbl, GetValue, 16);
OFFSET_ASSERT(appSaveSchedulerSwap_vtbl, GetRecordSize, 24);
OFFSET_ASSERT(appSaveSchedulerSwap_vtbl, Store, 32);
OFFSET_ASSERT(appSaveSchedulerSwap_vtbl, Load, 40);
OFFSET_ASSERT(appSaveSchedulerSwap_vtbl, Prepare, 48);
