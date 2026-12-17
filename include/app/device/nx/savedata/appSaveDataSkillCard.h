#pragma once

#include "types.h"
#include "forward.h"

struct appSaveDataSkillCard_fields
{
    s64 m_pBuffer;
    s32 m_Size;
    u8 m_unk14[4];
};
SIZE_ASSERT(appSaveDataSkillCard_fields, 16);
OFFSET_ASSERT(appSaveDataSkillCard_fields, m_pBuffer, 0);
OFFSET_ASSERT(appSaveDataSkillCard_fields, m_Size, 8);
OFFSET_ASSERT(appSaveDataSkillCard_fields, m_unk14, 12);

struct appSaveDataSkillCard
{
    appSaveDataSkillCard_fields fields;
    virtual s64 SetBuffer(void*a0, unsigned long a1);
    virtual s64 GetSize();
    virtual bool Store();
    virtual bool Load();
    virtual u32 *SwapBytes();
};
SIZE_ASSERT(appSaveDataSkillCard, 24);
OFFSET_ASSERT(appSaveDataSkillCard, fields, 8);

struct appSaveDataSkillCard_vtbl
{
    s64(*ResetTarget)(void);
    s64(*SetBuffer)(s64, u64);
    s64(*GetValue)(void);
    s64(*GetSize)(void);
    bool(*Store)(void);
    bool(*Load)(void);
    u32 *(*SwapBytes)(void);
};
SIZE_ASSERT(appSaveDataSkillCard_vtbl, 56);
OFFSET_ASSERT(appSaveDataSkillCard_vtbl, ResetTarget, 0);
OFFSET_ASSERT(appSaveDataSkillCard_vtbl, SetBuffer, 8);
OFFSET_ASSERT(appSaveDataSkillCard_vtbl, GetValue, 16);
OFFSET_ASSERT(appSaveDataSkillCard_vtbl, GetSize, 24);
OFFSET_ASSERT(appSaveDataSkillCard_vtbl, Store, 32);
OFFSET_ASSERT(appSaveDataSkillCard_vtbl, Load, 40);
OFFSET_ASSERT(appSaveDataSkillCard_vtbl, SwapBytes, 48);
