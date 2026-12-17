#pragma once

#include "types.h"
#include "forward.h"

struct appSaveCmmChatTableExtra_fields
{
    s64 m_pBuffer;
    s32 m_Size;
    u8 m_unk14[4];
};
SIZE_ASSERT(appSaveCmmChatTableExtra_fields, 16);
OFFSET_ASSERT(appSaveCmmChatTableExtra_fields, m_pBuffer, 0);
OFFSET_ASSERT(appSaveCmmChatTableExtra_fields, m_Size, 8);
OFFSET_ASSERT(appSaveCmmChatTableExtra_fields, m_unk14, 12);

struct appSaveCmmChatTableExtra
{
    appSaveCmmChatTableExtra_fields fields;
    virtual s64 SetBuffer(long a0, unsigned long a1);
    virtual s64 GetSize();
    virtual bool Store();
    virtual bool Load();
    virtual s64 Swap(long double a0);
};
SIZE_ASSERT(appSaveCmmChatTableExtra, 24);
OFFSET_ASSERT(appSaveCmmChatTableExtra, fields, 8);

struct appSaveCmmChatTableExtra_vtbl
{
    s64(*ResetTarget)(void);
    s64(*SetBuffer)(s64, u64);
    s64(*GetValue)(void);
    s64(*GetSize)(void);
    bool(*Store)(void);
    bool(*Load)(void);
    s64(*Swap)(long double);
};
SIZE_ASSERT(appSaveCmmChatTableExtra_vtbl, 56);
OFFSET_ASSERT(appSaveCmmChatTableExtra_vtbl, ResetTarget, 0);
OFFSET_ASSERT(appSaveCmmChatTableExtra_vtbl, SetBuffer, 8);
OFFSET_ASSERT(appSaveCmmChatTableExtra_vtbl, GetValue, 16);
OFFSET_ASSERT(appSaveCmmChatTableExtra_vtbl, GetSize, 24);
OFFSET_ASSERT(appSaveCmmChatTableExtra_vtbl, Store, 32);
OFFSET_ASSERT(appSaveCmmChatTableExtra_vtbl, Load, 40);
OFFSET_ASSERT(appSaveCmmChatTableExtra_vtbl, Swap, 48);
