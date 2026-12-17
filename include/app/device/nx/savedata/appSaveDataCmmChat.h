#pragma once

#include "types.h"
#include "forward.h"

struct appSaveDataCmmChat_fields
{
    s64 m_pBuffer;
    s32 m_Id;
    u8 m_unk14[4];
};
SIZE_ASSERT(appSaveDataCmmChat_fields, 16);
OFFSET_ASSERT(appSaveDataCmmChat_fields, m_pBuffer, 0);
OFFSET_ASSERT(appSaveDataCmmChat_fields, m_Id, 8);
OFFSET_ASSERT(appSaveDataCmmChat_fields, m_unk14, 12);

struct appSaveDataCmmChat
{
    appSaveDataCmmChat_fields fields;
    virtual s64 SetBuffer(long a0, unsigned long a1);
    virtual s64 GetSize();
    virtual bool Store();
    virtual bool Load();
    virtual s64 SwapByteOrder();
};
SIZE_ASSERT(appSaveDataCmmChat, 24);
OFFSET_ASSERT(appSaveDataCmmChat, fields, 8);

struct appSaveDataCmmChat_vtbl
{
    s64(*ResetTarget)(void);
    s64(*SetBuffer)(s64, u64);
    s64(*GetValue)(void);
    s64(*GetSize)(void);
    bool(*Store)(void);
    bool(*Load)(void);
    s64(*SwapByteOrder)(long double);
};
SIZE_ASSERT(appSaveDataCmmChat_vtbl, 56);
OFFSET_ASSERT(appSaveDataCmmChat_vtbl, ResetTarget, 0);
OFFSET_ASSERT(appSaveDataCmmChat_vtbl, SetBuffer, 8);
OFFSET_ASSERT(appSaveDataCmmChat_vtbl, GetValue, 16);
OFFSET_ASSERT(appSaveDataCmmChat_vtbl, GetSize, 24);
OFFSET_ASSERT(appSaveDataCmmChat_vtbl, Store, 32);
OFFSET_ASSERT(appSaveDataCmmChat_vtbl, Load, 40);
OFFSET_ASSERT(appSaveDataCmmChat_vtbl, SwapByteOrder, 48);
