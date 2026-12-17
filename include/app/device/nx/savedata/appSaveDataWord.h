#pragma once

#include "types.h"
#include "forward.h"

struct appSaveDataWord_fields
{
    s64 m_pData;
    s32 m_Size;
    u8 m_unk14[4];
};
SIZE_ASSERT(appSaveDataWord_fields, 16);
OFFSET_ASSERT(appSaveDataWord_fields, m_pData, 0);
OFFSET_ASSERT(appSaveDataWord_fields, m_Size, 8);
OFFSET_ASSERT(appSaveDataWord_fields, m_unk14, 12);

struct appSaveDataWord
{
    appSaveDataWord_fields fields;
    virtual s64 SetData(long a0, unsigned long a1);
    virtual s64 GetSize();
    virtual bool Save();
    virtual bool Load();
    virtual s64 SwapEndian();
};
SIZE_ASSERT(appSaveDataWord, 24);
OFFSET_ASSERT(appSaveDataWord, fields, 8);

struct appSaveDataWord_vtbl
{
    s64(*ResetTarget)(void);
    s64(*SetData)(s64, u64);
    s64(*GetValue)(void);
    s64(*GetSize)(void);
    bool(*Save)(void);
    bool(*Load)(void);
    s64(*SwapEndian)(void);
};
SIZE_ASSERT(appSaveDataWord_vtbl, 56);
OFFSET_ASSERT(appSaveDataWord_vtbl, ResetTarget, 0);
OFFSET_ASSERT(appSaveDataWord_vtbl, SetData, 8);
OFFSET_ASSERT(appSaveDataWord_vtbl, GetValue, 16);
OFFSET_ASSERT(appSaveDataWord_vtbl, GetSize, 24);
OFFSET_ASSERT(appSaveDataWord_vtbl, Save, 32);
OFFSET_ASSERT(appSaveDataWord_vtbl, Load, 40);
OFFSET_ASSERT(appSaveDataWord_vtbl, SwapEndian, 48);
