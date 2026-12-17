#pragma once

#include "types.h"
#include "forward.h"

struct appSaveHeroNamePlayer_fields
{
    s64 m_pBuffer;
    s32 m_Id;
    u8 m_unk14[4];
};
SIZE_ASSERT(appSaveHeroNamePlayer_fields, 16);
OFFSET_ASSERT(appSaveHeroNamePlayer_fields, m_pBuffer, 0);
OFFSET_ASSERT(appSaveHeroNamePlayer_fields, m_Id, 8);
OFFSET_ASSERT(appSaveHeroNamePlayer_fields, m_unk14, 12);

struct appSaveHeroNamePlayer
{
    appSaveHeroNamePlayer_fields fields;
    virtual s64 SetBuffer(void*a0, unsigned long a1);
    virtual s64 GetSize();
    virtual bool Save();
    virtual bool Load();
    virtual bool IsBuffered();
};
SIZE_ASSERT(appSaveHeroNamePlayer, 24);
OFFSET_ASSERT(appSaveHeroNamePlayer, fields, 8);

struct appSaveHeroNamePlayer_vtbl
{
    s64(*ResetTarget)(void);
    s64(*SetBuffer)(s64, u64);
    s64(*GetValue)(void);
    s64(*GetSize)(void);
    bool(*Save)(void);
    bool(*Load)(void);
    bool(*IsBuffered)(void);
};
SIZE_ASSERT(appSaveHeroNamePlayer_vtbl, 56);
OFFSET_ASSERT(appSaveHeroNamePlayer_vtbl, ResetTarget, 0);
OFFSET_ASSERT(appSaveHeroNamePlayer_vtbl, SetBuffer, 8);
OFFSET_ASSERT(appSaveHeroNamePlayer_vtbl, GetValue, 16);
OFFSET_ASSERT(appSaveHeroNamePlayer_vtbl, GetSize, 24);
OFFSET_ASSERT(appSaveHeroNamePlayer_vtbl, Save, 32);
OFFSET_ASSERT(appSaveHeroNamePlayer_vtbl, Load, 40);
OFFSET_ASSERT(appSaveHeroNamePlayer_vtbl, IsBuffered, 48);
