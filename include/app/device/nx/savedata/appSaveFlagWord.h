#pragma once

#include "types.h"
#include "forward.h"

struct appSaveFlagWord_fields
{
    s64 m_pBuffer;
    s32 m_Size;
    u8 m_unk14[4];
};
SIZE_ASSERT(appSaveFlagWord_fields, 16);
OFFSET_ASSERT(appSaveFlagWord_fields, m_pBuffer, 0);
OFFSET_ASSERT(appSaveFlagWord_fields, m_Size, 8);
OFFSET_ASSERT(appSaveFlagWord_fields, m_unk14, 12);

struct appSaveFlagWord
{
    appSaveFlagWord_fields fields;
    virtual s64 SetBuffer(long a0, unsigned long a1);
    virtual s64 GetSize();
    virtual bool ReadBlock();
    virtual bool LoadBlock();
    virtual s64 Finish();
};
SIZE_ASSERT(appSaveFlagWord, 24);
OFFSET_ASSERT(appSaveFlagWord, fields, 8);

struct appSaveFlagWord_vtbl
{
    s64(*ResetTarget)(void);
    s64(*SetBuffer)(s64, u64);
    s64(*GetValue)(void);
    s64(*GetSize)(void);
    bool(*ReadBlock)(void);
    bool(*LoadBlock)(void);
    s64(*Finish)(void);
};
SIZE_ASSERT(appSaveFlagWord_vtbl, 56);
OFFSET_ASSERT(appSaveFlagWord_vtbl, ResetTarget, 0);
OFFSET_ASSERT(appSaveFlagWord_vtbl, SetBuffer, 8);
OFFSET_ASSERT(appSaveFlagWord_vtbl, GetValue, 16);
OFFSET_ASSERT(appSaveFlagWord_vtbl, GetSize, 24);
OFFSET_ASSERT(appSaveFlagWord_vtbl, ReadBlock, 32);
OFFSET_ASSERT(appSaveFlagWord_vtbl, LoadBlock, 40);
OFFSET_ASSERT(appSaveFlagWord_vtbl, Finish, 48);
