#pragma once

#include "types.h"
#include "forward.h"

struct appSaveSchedulerMain_fields
{
    s64 m_pBuffer;
    s32 m_Id;
    u8 m_unk14[4];
};
SIZE_ASSERT(appSaveSchedulerMain_fields, 16);
OFFSET_ASSERT(appSaveSchedulerMain_fields, m_pBuffer, 0);
OFFSET_ASSERT(appSaveSchedulerMain_fields, m_Id, 8);
OFFSET_ASSERT(appSaveSchedulerMain_fields, m_unk14, 12);

struct appSaveSchedulerMain
{
    appSaveSchedulerMain_fields fields;
    virtual s64 SetBuffer(unsigned char*a0, unsigned long a1);
    virtual u64 GetRecordSize();
    virtual bool Store();
    virtual bool Load();
    virtual bool Prepare();
};
SIZE_ASSERT(appSaveSchedulerMain, 24);
OFFSET_ASSERT(appSaveSchedulerMain, fields, 8);

struct appSaveSchedulerMain_vtbl
{
    s64(*ResetTarget)(void);
    s64(*SetBuffer)(s64, u64);
    s64(*GetValue)(void);
    s64(*GetRecordSize)(void);
    bool(*Store)(void);
    bool(*Load)(void);
    bool(*Prepare)(void);
};
SIZE_ASSERT(appSaveSchedulerMain_vtbl, 56);
OFFSET_ASSERT(appSaveSchedulerMain_vtbl, ResetTarget, 0);
OFFSET_ASSERT(appSaveSchedulerMain_vtbl, SetBuffer, 8);
OFFSET_ASSERT(appSaveSchedulerMain_vtbl, GetValue, 16);
OFFSET_ASSERT(appSaveSchedulerMain_vtbl, GetRecordSize, 24);
OFFSET_ASSERT(appSaveSchedulerMain_vtbl, Store, 32);
OFFSET_ASSERT(appSaveSchedulerMain_vtbl, Load, 40);
OFFSET_ASSERT(appSaveSchedulerMain_vtbl, Prepare, 48);
