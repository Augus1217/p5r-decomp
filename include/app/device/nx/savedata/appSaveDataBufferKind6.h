#pragma once

#include "types.h"
#include "forward.h"

struct appSaveDataBufferKind6_fields
{
    s64 m_pData;
    s32 m_Size;
    u8 m_unk14[4];
};
SIZE_ASSERT(appSaveDataBufferKind6_fields, 16);
OFFSET_ASSERT(appSaveDataBufferKind6_fields, m_pData, 0);
OFFSET_ASSERT(appSaveDataBufferKind6_fields, m_Size, 8);
OFFSET_ASSERT(appSaveDataBufferKind6_fields, m_unk14, 12);

struct appSaveDataBufferKind6
{
    appSaveDataBufferKind6_fields fields;
    virtual s64 SetData(long a0, unsigned long a1);
    virtual s64 GetSize();
    virtual bool Save();
    virtual bool Load();
    virtual s64 SwapEndian();
};
SIZE_ASSERT(appSaveDataBufferKind6, 24);
OFFSET_ASSERT(appSaveDataBufferKind6, fields, 8);

struct appSaveDataBufferKind6_vtbl
{
    s64(*ResetTarget)(void);
    s64(*SetData)(s64, u64);
    s64(*GetValue)(void);
    s64(*GetSize)(void);
    bool(*Save)(void);
    bool(*Load)(void);
    s64(*SwapEndian)(void);
};
SIZE_ASSERT(appSaveDataBufferKind6_vtbl, 56);
OFFSET_ASSERT(appSaveDataBufferKind6_vtbl, ResetTarget, 0);
OFFSET_ASSERT(appSaveDataBufferKind6_vtbl, SetData, 8);
OFFSET_ASSERT(appSaveDataBufferKind6_vtbl, GetValue, 16);
OFFSET_ASSERT(appSaveDataBufferKind6_vtbl, GetSize, 24);
OFFSET_ASSERT(appSaveDataBufferKind6_vtbl, Save, 32);
OFFSET_ASSERT(appSaveDataBufferKind6_vtbl, Load, 40);
OFFSET_ASSERT(appSaveDataBufferKind6_vtbl, SwapEndian, 48);
