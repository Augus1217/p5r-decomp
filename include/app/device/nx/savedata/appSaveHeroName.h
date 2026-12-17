#pragma once

#include "types.h"
#include "forward.h"

struct appSaveHeroName_fields
{
    s64 m_pBuffer;
    s32 m_Size;
    u8 m_unk14[4];
};
SIZE_ASSERT(appSaveHeroName_fields, 16);
OFFSET_ASSERT(appSaveHeroName_fields, m_pBuffer, 0);
OFFSET_ASSERT(appSaveHeroName_fields, m_Size, 8);
OFFSET_ASSERT(appSaveHeroName_fields, m_unk14, 12);

struct appSaveHeroName
{
    appSaveHeroName_fields fields;
    virtual s64 Bind(long a0, unsigned long a1);
    virtual u64 GetSize();
    virtual bool Store();
    virtual bool Load();
    virtual bool IsSet();
};
SIZE_ASSERT(appSaveHeroName, 24);
OFFSET_ASSERT(appSaveHeroName, fields, 8);

struct appSaveHeroName_vtbl
{
    s64(*ResetTarget)(void);
    s64(*Bind)(s64, u64);
    s64(*GetValue)(void);
    s64(*GetSize)(void);
    bool(*Store)(void);
    bool(*Load)(void);
    bool(*IsSet)(void);
};
SIZE_ASSERT(appSaveHeroName_vtbl, 56);
OFFSET_ASSERT(appSaveHeroName_vtbl, ResetTarget, 0);
OFFSET_ASSERT(appSaveHeroName_vtbl, Bind, 8);
OFFSET_ASSERT(appSaveHeroName_vtbl, GetValue, 16);
OFFSET_ASSERT(appSaveHeroName_vtbl, GetSize, 24);
OFFSET_ASSERT(appSaveHeroName_vtbl, Store, 32);
OFFSET_ASSERT(appSaveHeroName_vtbl, Load, 40);
OFFSET_ASSERT(appSaveHeroName_vtbl, IsSet, 48);
