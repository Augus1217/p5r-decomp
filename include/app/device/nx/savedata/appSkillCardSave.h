#pragma once

#include "types.h"
#include "forward.h"

struct appSkillCardSave_fields
{
    s64 m_pData;
    s32 m_Size;
    u8 m_unk14[4];
};
SIZE_ASSERT(appSkillCardSave_fields, 16);
OFFSET_ASSERT(appSkillCardSave_fields, m_pData, 0);
OFFSET_ASSERT(appSkillCardSave_fields, m_Size, 8);
OFFSET_ASSERT(appSkillCardSave_fields, m_unk14, 12);

struct appSkillCardSave
{
    appSkillCardSave_fields fields;
    virtual s64 SetBuffer(long a0, unsigned long a1);
    virtual u64 GetSize();
    virtual bool Store();
    virtual bool Load();
    virtual u32 *GetBuffer();
};
SIZE_ASSERT(appSkillCardSave, 24);
OFFSET_ASSERT(appSkillCardSave, fields, 8);

struct appSkillCardSave_vtbl
{
    s64(*ResetTarget)(void);
    s64(*SetBuffer)(s64, u64);
    s64(*GetValue)(void);
    s64(*GetSize)(void);
    bool(*Store)(void);
    bool(*Load)(void);
    u32 *(*GetBuffer)(void);
};
SIZE_ASSERT(appSkillCardSave_vtbl, 56);
OFFSET_ASSERT(appSkillCardSave_vtbl, ResetTarget, 0);
OFFSET_ASSERT(appSkillCardSave_vtbl, SetBuffer, 8);
OFFSET_ASSERT(appSkillCardSave_vtbl, GetValue, 16);
OFFSET_ASSERT(appSkillCardSave_vtbl, GetSize, 24);
OFFSET_ASSERT(appSkillCardSave_vtbl, Store, 32);
OFFSET_ASSERT(appSkillCardSave_vtbl, Load, 40);
OFFSET_ASSERT(appSkillCardSave_vtbl, GetBuffer, 48);
