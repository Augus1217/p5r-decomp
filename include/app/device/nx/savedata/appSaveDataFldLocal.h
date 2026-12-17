#pragma once

#include "types.h"
#include "forward.h"

struct appSaveDataFldLocal_fields
{
    s64 m_pBuffer;
    s32 m_Id;
    u8 m_unk14[4];
};
SIZE_ASSERT(appSaveDataFldLocal_fields, 16);
OFFSET_ASSERT(appSaveDataFldLocal_fields, m_pBuffer, 0);
OFFSET_ASSERT(appSaveDataFldLocal_fields, m_Id, 8);
OFFSET_ASSERT(appSaveDataFldLocal_fields, m_unk14, 12);

struct appSaveDataFldLocal
{
    appSaveDataFldLocal_fields fields;
    virtual s64 SetBuffer(void*a0, unsigned long a1);
    virtual u64 GetSize();
    virtual bool Store();
    virtual bool Load();
    virtual s64 SwapEndian();
};
SIZE_ASSERT(appSaveDataFldLocal, 24);
OFFSET_ASSERT(appSaveDataFldLocal, fields, 8);

struct appSaveDataFldLocal_vtbl
{
    s64(*ResetTarget)(void);
    s64(*SetBuffer)(s64, u64);
    s64(*GetValue)(void);
    s64(*GetSize)(void);
    bool(*Store)(void);
    bool(*Load)(void);
    s64(*SwapEndian)(void);
};
SIZE_ASSERT(appSaveDataFldLocal_vtbl, 56);
OFFSET_ASSERT(appSaveDataFldLocal_vtbl, ResetTarget, 0);
OFFSET_ASSERT(appSaveDataFldLocal_vtbl, SetBuffer, 8);
OFFSET_ASSERT(appSaveDataFldLocal_vtbl, GetValue, 16);
OFFSET_ASSERT(appSaveDataFldLocal_vtbl, GetSize, 24);
OFFSET_ASSERT(appSaveDataFldLocal_vtbl, Store, 32);
OFFSET_ASSERT(appSaveDataFldLocal_vtbl, Load, 40);
OFFSET_ASSERT(appSaveDataFldLocal_vtbl, SwapEndian, 48);
