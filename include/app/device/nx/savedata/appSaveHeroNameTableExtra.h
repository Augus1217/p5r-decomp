#pragma once

#include "types.h"
#include "forward.h"

struct appSaveHeroNameTableExtra_fields
{
    s64 m_pBuffer;
    s32 m_Size;
    u8 m_unk14[4];
};
SIZE_ASSERT(appSaveHeroNameTableExtra_fields, 16);
OFFSET_ASSERT(appSaveHeroNameTableExtra_fields, m_pBuffer, 0);
OFFSET_ASSERT(appSaveHeroNameTableExtra_fields, m_Size, 8);
OFFSET_ASSERT(appSaveHeroNameTableExtra_fields, m_unk14, 12);

struct appSaveHeroNameTableExtra
{
    appSaveHeroNameTableExtra_fields fields;
    virtual s64 SetBuffer(long a0, unsigned long a1);
    virtual s64 GetSize();
    virtual bool Store();
    virtual bool Load();
    virtual bool HasBuffer();
};
SIZE_ASSERT(appSaveHeroNameTableExtra, 24);
OFFSET_ASSERT(appSaveHeroNameTableExtra, fields, 8);

struct appSaveHeroNameTableExtra_vtbl
{
    s64(*ResetTarget)(void);
    s64(*SetBuffer)(s64, u64);
    s64(*GetValue)(void);
    s64(*GetSize)(void);
    bool(*Store)(void);
    bool(*Load)(void);
    bool(*HasBuffer)(void);
};
SIZE_ASSERT(appSaveHeroNameTableExtra_vtbl, 56);
OFFSET_ASSERT(appSaveHeroNameTableExtra_vtbl, ResetTarget, 0);
OFFSET_ASSERT(appSaveHeroNameTableExtra_vtbl, SetBuffer, 8);
OFFSET_ASSERT(appSaveHeroNameTableExtra_vtbl, GetValue, 16);
OFFSET_ASSERT(appSaveHeroNameTableExtra_vtbl, GetSize, 24);
OFFSET_ASSERT(appSaveHeroNameTableExtra_vtbl, Store, 32);
OFFSET_ASSERT(appSaveHeroNameTableExtra_vtbl, Load, 40);
OFFSET_ASSERT(appSaveHeroNameTableExtra_vtbl, HasBuffer, 48);
