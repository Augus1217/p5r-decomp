#pragma once

#include "types.h"
#include "forward.h"

struct appSaveCommonBlock_fields
{
    s64 m_pBuffer;
    s32 m_Size;
    u8 m_unk14[4];
};
SIZE_ASSERT(appSaveCommonBlock_fields, 16);
OFFSET_ASSERT(appSaveCommonBlock_fields, m_pBuffer, 0);
OFFSET_ASSERT(appSaveCommonBlock_fields, m_Size, 8);
OFFSET_ASSERT(appSaveCommonBlock_fields, m_unk14, 12);

struct appSaveCommonBlock
{
    appSaveCommonBlock_fields fields;
    virtual s64 SetBuffer(long a0, unsigned long a1);
    virtual s64 GetSize();
    virtual bool Load();
    virtual bool Save();
    virtual u32 *Convert();
};
SIZE_ASSERT(appSaveCommonBlock, 24);
OFFSET_ASSERT(appSaveCommonBlock, fields, 8);

struct appSaveCommonBlock_vtbl
{
    s64(*ResetTarget)(void);
    s64(*SetBuffer)(s64, u64);
    s64(*GetValue)(void);
    s64(*GetSize)(void);
    bool(*Load)(void);
    bool(*Save)(void);
    u32 *(*Convert)(void);
};
SIZE_ASSERT(appSaveCommonBlock_vtbl, 56);
OFFSET_ASSERT(appSaveCommonBlock_vtbl, ResetTarget, 0);
OFFSET_ASSERT(appSaveCommonBlock_vtbl, SetBuffer, 8);
OFFSET_ASSERT(appSaveCommonBlock_vtbl, GetValue, 16);
OFFSET_ASSERT(appSaveCommonBlock_vtbl, GetSize, 24);
OFFSET_ASSERT(appSaveCommonBlock_vtbl, Load, 32);
OFFSET_ASSERT(appSaveCommonBlock_vtbl, Save, 40);
OFFSET_ASSERT(appSaveCommonBlock_vtbl, Convert, 48);
