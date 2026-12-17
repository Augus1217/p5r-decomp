#pragma once

#include "types.h"
#include "forward.h"

struct appSaveDataFclSkillCard_fields
{
    s64 m_pBuffer;
    s32 m_Id;
    u8 m_unk14[4];
};
SIZE_ASSERT(appSaveDataFclSkillCard_fields, 16);
OFFSET_ASSERT(appSaveDataFclSkillCard_fields, m_pBuffer, 0);
OFFSET_ASSERT(appSaveDataFclSkillCard_fields, m_Id, 8);
OFFSET_ASSERT(appSaveDataFclSkillCard_fields, m_unk14, 12);

struct appSaveDataFclSkillCard
{
    appSaveDataFclSkillCard_fields fields;
    virtual s64 SetBuffer(long a0, unsigned long a1);
    virtual s64 GetSize();
    virtual bool Store();
    virtual bool Load();
    virtual u32 *SwapByteOrder();
};
SIZE_ASSERT(appSaveDataFclSkillCard, 24);
OFFSET_ASSERT(appSaveDataFclSkillCard, fields, 8);

struct appSaveDataFclSkillCard_vtbl
{
    s64(*ResetTarget)(void);
    s64(*SetBuffer)(s64, u64);
    s64(*GetValue)(void);
    s64(*GetSize)(void);
    bool(*Store)(void);
    bool(*Load)(void);
    u32 *(*SwapByteOrder)(void);
};
SIZE_ASSERT(appSaveDataFclSkillCard_vtbl, 56);
OFFSET_ASSERT(appSaveDataFclSkillCard_vtbl, ResetTarget, 0);
OFFSET_ASSERT(appSaveDataFclSkillCard_vtbl, SetBuffer, 8);
OFFSET_ASSERT(appSaveDataFclSkillCard_vtbl, GetValue, 16);
OFFSET_ASSERT(appSaveDataFclSkillCard_vtbl, GetSize, 24);
OFFSET_ASSERT(appSaveDataFclSkillCard_vtbl, Store, 32);
OFFSET_ASSERT(appSaveDataFclSkillCard_vtbl, Load, 40);
OFFSET_ASSERT(appSaveDataFclSkillCard_vtbl, SwapByteOrder, 48);
