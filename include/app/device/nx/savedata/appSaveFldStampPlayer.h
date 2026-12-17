#pragma once

#include "types.h"
#include "forward.h"

struct appSaveFldStampPlayer_fields
{
    s64 m_pRecord;
    s32 m_Size;
    u8 m_unk14[4];
};
SIZE_ASSERT(appSaveFldStampPlayer_fields, 16);
OFFSET_ASSERT(appSaveFldStampPlayer_fields, m_pRecord, 0);
OFFSET_ASSERT(appSaveFldStampPlayer_fields, m_Size, 8);
OFFSET_ASSERT(appSaveFldStampPlayer_fields, m_unk14, 12);

struct appSaveFldStampPlayer
{
    appSaveFldStampPlayer_fields fields;
    virtual s64 SetBuffer(long a0, unsigned long a1);
    virtual s64 GetSize();
    virtual bool Store();
    virtual bool Load();
    virtual s64 Apply();
};
SIZE_ASSERT(appSaveFldStampPlayer, 24);
OFFSET_ASSERT(appSaveFldStampPlayer, fields, 8);

struct appSaveFldStampPlayer_vtbl
{
    s64(*ResetTarget)(void);
    s64(*SetBuffer)(s64, u64);
    s64(*GetValue)(void);
    s64(*GetSize)(void);
    bool(*Store)(void);
    bool(*Load)(void);
    s64(*Apply)(void);
};
SIZE_ASSERT(appSaveFldStampPlayer_vtbl, 56);
OFFSET_ASSERT(appSaveFldStampPlayer_vtbl, ResetTarget, 0);
OFFSET_ASSERT(appSaveFldStampPlayer_vtbl, SetBuffer, 8);
OFFSET_ASSERT(appSaveFldStampPlayer_vtbl, GetValue, 16);
OFFSET_ASSERT(appSaveFldStampPlayer_vtbl, GetSize, 24);
OFFSET_ASSERT(appSaveFldStampPlayer_vtbl, Store, 32);
OFFSET_ASSERT(appSaveFldStampPlayer_vtbl, Load, 40);
OFFSET_ASSERT(appSaveFldStampPlayer_vtbl, Apply, 48);
