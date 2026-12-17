#pragma once

#include "types.h"
#include "forward.h"

struct appSaveStampPadReversed_fields
{
    s64 m_pData;
    s32 m_Size;
    u8 m_unk14[4];
};
SIZE_ASSERT(appSaveStampPadReversed_fields, 16);
OFFSET_ASSERT(appSaveStampPadReversed_fields, m_pData, 0);
OFFSET_ASSERT(appSaveStampPadReversed_fields, m_Size, 8);
OFFSET_ASSERT(appSaveStampPadReversed_fields, m_unk14, 12);

struct appSaveStampPadReversed
{
    appSaveStampPadReversed_fields fields;
    virtual s64 SetBuffer(long a0, unsigned long a1);
    virtual s64 GetSize();
    virtual bool Load();
    virtual bool Store();
    virtual bool Prepare();
};
SIZE_ASSERT(appSaveStampPadReversed, 24);
OFFSET_ASSERT(appSaveStampPadReversed, fields, 8);

struct appSaveStampPadReversed_vtbl
{
    s64(*ResetTarget)(void);
    s64(*SetBuffer)(s64, u64);
    s64(*GetValue)(void);
    s64(*GetSize)(void);
    bool(*Load)(void);
    bool(*Store)(void);
    bool(*Prepare)(void);
};
SIZE_ASSERT(appSaveStampPadReversed_vtbl, 56);
OFFSET_ASSERT(appSaveStampPadReversed_vtbl, ResetTarget, 0);
OFFSET_ASSERT(appSaveStampPadReversed_vtbl, SetBuffer, 8);
OFFSET_ASSERT(appSaveStampPadReversed_vtbl, GetValue, 16);
OFFSET_ASSERT(appSaveStampPadReversed_vtbl, GetSize, 24);
OFFSET_ASSERT(appSaveStampPadReversed_vtbl, Load, 32);
OFFSET_ASSERT(appSaveStampPadReversed_vtbl, Store, 40);
OFFSET_ASSERT(appSaveStampPadReversed_vtbl, Prepare, 48);
