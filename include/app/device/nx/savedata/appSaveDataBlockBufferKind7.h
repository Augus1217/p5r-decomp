#pragma once

#include "types.h"
#include "forward.h"

struct appSaveDataBlockBufferKind7_fields
{
    s64 m_pBuffer;
    s32 m_Size;
    u8 m_unk14[4];
};
SIZE_ASSERT(appSaveDataBlockBufferKind7_fields, 16);
OFFSET_ASSERT(appSaveDataBlockBufferKind7_fields, m_pBuffer, 0);
OFFSET_ASSERT(appSaveDataBlockBufferKind7_fields, m_Size, 8);
OFFSET_ASSERT(appSaveDataBlockBufferKind7_fields, m_unk14, 12);

struct appSaveDataBlockBufferKind7
{
    appSaveDataBlockBufferKind7_fields fields;
    virtual s64 SetBuffer(void*a0, unsigned long a1);
    virtual u64 GetSize();
    virtual bool IsValid();
    virtual bool IsValidAlt();
    virtual s64 Finish();
};
SIZE_ASSERT(appSaveDataBlockBufferKind7, 24);
OFFSET_ASSERT(appSaveDataBlockBufferKind7, fields, 8);

struct appSaveDataBlockBufferKind7_vtbl
{
    s64(*ResetTarget)(void);
    s64(*SetBuffer)(s64, u64);
    s64(*GetValue)(void);
    s64(*GetSize)(void);
    bool(*IsValid)(void);
    bool(*IsValidAlt)(void);
    s64(*Finish)(void);
};
SIZE_ASSERT(appSaveDataBlockBufferKind7_vtbl, 56);
OFFSET_ASSERT(appSaveDataBlockBufferKind7_vtbl, ResetTarget, 0);
OFFSET_ASSERT(appSaveDataBlockBufferKind7_vtbl, SetBuffer, 8);
OFFSET_ASSERT(appSaveDataBlockBufferKind7_vtbl, GetValue, 16);
OFFSET_ASSERT(appSaveDataBlockBufferKind7_vtbl, GetSize, 24);
OFFSET_ASSERT(appSaveDataBlockBufferKind7_vtbl, IsValid, 32);
OFFSET_ASSERT(appSaveDataBlockBufferKind7_vtbl, IsValidAlt, 40);
OFFSET_ASSERT(appSaveDataBlockBufferKind7_vtbl, Finish, 48);
