#pragma once

#include "types.h"
#include "forward.h"

struct appSaveHeroNameTableSub_fields
{
    s64 m_pBuffer;
    s32 m_Index;
    u8 m_unk14[4];
};
SIZE_ASSERT(appSaveHeroNameTableSub_fields, 16);
OFFSET_ASSERT(appSaveHeroNameTableSub_fields, m_pBuffer, 0);
OFFSET_ASSERT(appSaveHeroNameTableSub_fields, m_Index, 8);
OFFSET_ASSERT(appSaveHeroNameTableSub_fields, m_unk14, 12);

struct appSaveHeroNameTableSub
{
    appSaveHeroNameTableSub_fields fields;
    virtual s64 SetBuffer(void*a0, unsigned long a1);
    virtual u64 GetDataSize();
    virtual bool Store();
    virtual bool Load();
    virtual bool HasBuffer();
};
SIZE_ASSERT(appSaveHeroNameTableSub, 24);
OFFSET_ASSERT(appSaveHeroNameTableSub, fields, 8);

struct appSaveHeroNameTableSub_vtbl
{
    s64(*ResetTarget)(void);
    s64(*SetBuffer)(s64, u64);
    s64(*GetValue)(void);
    s64(*GetDataSize)(void);
    bool(*Store)(void);
    bool(*Load)(void);
    bool(*HasBuffer)(void);
};
SIZE_ASSERT(appSaveHeroNameTableSub_vtbl, 56);
OFFSET_ASSERT(appSaveHeroNameTableSub_vtbl, ResetTarget, 0);
OFFSET_ASSERT(appSaveHeroNameTableSub_vtbl, SetBuffer, 8);
OFFSET_ASSERT(appSaveHeroNameTableSub_vtbl, GetValue, 16);
OFFSET_ASSERT(appSaveHeroNameTableSub_vtbl, GetDataSize, 24);
OFFSET_ASSERT(appSaveHeroNameTableSub_vtbl, Store, 32);
OFFSET_ASSERT(appSaveHeroNameTableSub_vtbl, Load, 40);
OFFSET_ASSERT(appSaveHeroNameTableSub_vtbl, HasBuffer, 48);
