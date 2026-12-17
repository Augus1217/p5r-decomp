#pragma once

#include "types.h"
#include "forward.h"

struct appSaveFldStampTableExtra_fields
{
    s64 m_pRecord;
    s32 m_Size;
    u8 m_unk14[4];
};
SIZE_ASSERT(appSaveFldStampTableExtra_fields, 16);
OFFSET_ASSERT(appSaveFldStampTableExtra_fields, m_pRecord, 0);
OFFSET_ASSERT(appSaveFldStampTableExtra_fields, m_Size, 8);
OFFSET_ASSERT(appSaveFldStampTableExtra_fields, m_unk14, 12);

struct appSaveFldStampTableExtra
{
    appSaveFldStampTableExtra_fields fields;
    virtual s64 SetBuffer(long a0, unsigned long a1);
    virtual s64 GetSize();
    virtual bool Store();
    virtual bool Load();
    virtual s64 Prepare();
};
SIZE_ASSERT(appSaveFldStampTableExtra, 24);
OFFSET_ASSERT(appSaveFldStampTableExtra, fields, 8);

struct appSaveFldStampTableExtra_vtbl
{
    s64(*ResetTarget)(void);
    s64(*SetBuffer)(s64, u64);
    s64(*GetValue)(void);
    s64(*GetSize)(void);
    bool(*Store)(void);
    bool(*Load)(void);
    s64(*Prepare)(void);
};
SIZE_ASSERT(appSaveFldStampTableExtra_vtbl, 56);
OFFSET_ASSERT(appSaveFldStampTableExtra_vtbl, ResetTarget, 0);
OFFSET_ASSERT(appSaveFldStampTableExtra_vtbl, SetBuffer, 8);
OFFSET_ASSERT(appSaveFldStampTableExtra_vtbl, GetValue, 16);
OFFSET_ASSERT(appSaveFldStampTableExtra_vtbl, GetSize, 24);
OFFSET_ASSERT(appSaveFldStampTableExtra_vtbl, Store, 32);
OFFSET_ASSERT(appSaveFldStampTableExtra_vtbl, Load, 40);
OFFSET_ASSERT(appSaveFldStampTableExtra_vtbl, Prepare, 48);
