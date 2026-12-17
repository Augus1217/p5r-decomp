#pragma once

#include "types.h"
#include "forward.h"

struct appSaveCmmChatMain_fields
{
    s64 m_pBuffer;
    s32 m_Size;
    u8 m_unk14[4];
};
SIZE_ASSERT(appSaveCmmChatMain_fields, 16);
OFFSET_ASSERT(appSaveCmmChatMain_fields, m_pBuffer, 0);
OFFSET_ASSERT(appSaveCmmChatMain_fields, m_Size, 8);
OFFSET_ASSERT(appSaveCmmChatMain_fields, m_unk14, 12);

struct appSaveCmmChatMain
{
    appSaveCmmChatMain_fields fields;
    virtual s64 SetBuffer(void*a0, unsigned long a1);
    virtual s64 GetMaxSize();
    virtual bool Save();
    virtual bool Load();
    virtual s64 SwapRecords(long double a0);
};
SIZE_ASSERT(appSaveCmmChatMain, 24);
OFFSET_ASSERT(appSaveCmmChatMain, fields, 8);

struct appSaveCmmChatMain_vtbl
{
    s64(*ResetTarget)(void);
    s64(*SetBuffer)(s64, u64);
    s64(*GetValue)(void);
    s64(*GetMaxSize)(void);
    bool(*Save)(void);
    bool(*Load)(void);
    s64(*SwapRecords)(long double);
};
SIZE_ASSERT(appSaveCmmChatMain_vtbl, 56);
OFFSET_ASSERT(appSaveCmmChatMain_vtbl, ResetTarget, 0);
OFFSET_ASSERT(appSaveCmmChatMain_vtbl, SetBuffer, 8);
OFFSET_ASSERT(appSaveCmmChatMain_vtbl, GetValue, 16);
OFFSET_ASSERT(appSaveCmmChatMain_vtbl, GetMaxSize, 24);
OFFSET_ASSERT(appSaveCmmChatMain_vtbl, Save, 32);
OFFSET_ASSERT(appSaveCmmChatMain_vtbl, Load, 40);
OFFSET_ASSERT(appSaveCmmChatMain_vtbl, SwapRecords, 48);
