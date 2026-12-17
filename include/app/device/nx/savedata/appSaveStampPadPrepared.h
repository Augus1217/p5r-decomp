#pragma once

#include "types.h"
#include "forward.h"

struct appSaveStampPadPrepared_fields
{
    s64 m_pBuffer;
    s32 m_Id;
    u8 m_unk14[4];
};
SIZE_ASSERT(appSaveStampPadPrepared_fields, 16);
OFFSET_ASSERT(appSaveStampPadPrepared_fields, m_pBuffer, 0);
OFFSET_ASSERT(appSaveStampPadPrepared_fields, m_Id, 8);
OFFSET_ASSERT(appSaveStampPadPrepared_fields, m_unk14, 12);

struct appSaveStampPadPrepared
{
    appSaveStampPadPrepared_fields fields;
    virtual s64 SetBuffer(unsigned char*a0, unsigned long a1);
    virtual u64 GetRecordSize();
    virtual bool Store();
    virtual bool Load();
    virtual bool Prepare();
};
SIZE_ASSERT(appSaveStampPadPrepared, 24);
OFFSET_ASSERT(appSaveStampPadPrepared, fields, 8);

struct appSaveStampPadPrepared_vtbl
{
    s64(*ResetTarget)(void);
    s64(*SetBuffer)(s64, u64);
    s64(*GetValue)(void);
    s64(*GetRecordSize)(void);
    bool(*Store)(void);
    bool(*Load)(void);
    bool(*Prepare)(void);
};
SIZE_ASSERT(appSaveStampPadPrepared_vtbl, 56);
OFFSET_ASSERT(appSaveStampPadPrepared_vtbl, ResetTarget, 0);
OFFSET_ASSERT(appSaveStampPadPrepared_vtbl, SetBuffer, 8);
OFFSET_ASSERT(appSaveStampPadPrepared_vtbl, GetValue, 16);
OFFSET_ASSERT(appSaveStampPadPrepared_vtbl, GetRecordSize, 24);
OFFSET_ASSERT(appSaveStampPadPrepared_vtbl, Store, 32);
OFFSET_ASSERT(appSaveStampPadPrepared_vtbl, Load, 40);
OFFSET_ASSERT(appSaveStampPadPrepared_vtbl, Prepare, 48);
