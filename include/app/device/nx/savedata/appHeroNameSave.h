#pragma once

#include "types.h"
#include "forward.h"

struct appHeroNameSave_fields
{
    s64 m_pBuffer;
    s32 m_Id;
    u8 m_unk14[4];
};
SIZE_ASSERT(appHeroNameSave_fields, 16);
OFFSET_ASSERT(appHeroNameSave_fields, m_pBuffer, 0);
OFFSET_ASSERT(appHeroNameSave_fields, m_Id, 8);
OFFSET_ASSERT(appHeroNameSave_fields, m_unk14, 12);

struct appHeroNameSave
{
    appHeroNameSave_fields fields;
    virtual s64 SetBuffer(void*a0, unsigned long a1);
    virtual s64 GetSize();
    virtual bool Store();
    virtual bool Load();
    virtual bool HasBuffer();
};
SIZE_ASSERT(appHeroNameSave, 24);
OFFSET_ASSERT(appHeroNameSave, fields, 8);

struct appHeroNameSave_vtbl
{
    s64(*ResetTarget)(void);
    s64(*SetBuffer)(s64, u64);
    s64(*GetValue)(void);
    s64(*GetSize)(void);
    bool(*Store)(void);
    bool(*Load)(void);
    bool(*HasBuffer)(void);
};
SIZE_ASSERT(appHeroNameSave_vtbl, 56);
OFFSET_ASSERT(appHeroNameSave_vtbl, ResetTarget, 0);
OFFSET_ASSERT(appHeroNameSave_vtbl, SetBuffer, 8);
OFFSET_ASSERT(appHeroNameSave_vtbl, GetValue, 16);
OFFSET_ASSERT(appHeroNameSave_vtbl, GetSize, 24);
OFFSET_ASSERT(appHeroNameSave_vtbl, Store, 32);
OFFSET_ASSERT(appHeroNameSave_vtbl, Load, 40);
OFFSET_ASSERT(appHeroNameSave_vtbl, HasBuffer, 48);
