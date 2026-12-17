#pragma once

#include "types.h"
#include "forward.h"

struct appSaveDataWordPairHeader_fields
{
    s64 m_pData;
    s32 m_Size;
    u8 m_unk14[4];
};
SIZE_ASSERT(appSaveDataWordPairHeader_fields, 16);
OFFSET_ASSERT(appSaveDataWordPairHeader_fields, m_pData, 0);
OFFSET_ASSERT(appSaveDataWordPairHeader_fields, m_Size, 8);
OFFSET_ASSERT(appSaveDataWordPairHeader_fields, m_unk14, 12);

struct appSaveDataWordPairHeader
{
    appSaveDataWordPairHeader_fields fields;
    virtual s64 SetData(long a0, unsigned long a1);
    virtual s64 GetSize();
    virtual bool Save();
    virtual bool Load();
    virtual s64 SwapEndian();
};
SIZE_ASSERT(appSaveDataWordPairHeader, 24);
OFFSET_ASSERT(appSaveDataWordPairHeader, fields, 8);

struct appSaveDataWordPairHeader_vtbl
{
    s64(*ResetTarget)(void);
    s64(*SetData)(s64, u64);
    s64(*GetValue)(void);
    s64(*GetSize)(void);
    bool(*Save)(void);
    bool(*Load)(void);
    s64(*SwapEndian)(void);
};
SIZE_ASSERT(appSaveDataWordPairHeader_vtbl, 56);
OFFSET_ASSERT(appSaveDataWordPairHeader_vtbl, ResetTarget, 0);
OFFSET_ASSERT(appSaveDataWordPairHeader_vtbl, SetData, 8);
OFFSET_ASSERT(appSaveDataWordPairHeader_vtbl, GetValue, 16);
OFFSET_ASSERT(appSaveDataWordPairHeader_vtbl, GetSize, 24);
OFFSET_ASSERT(appSaveDataWordPairHeader_vtbl, Save, 32);
OFFSET_ASSERT(appSaveDataWordPairHeader_vtbl, Load, 40);
OFFSET_ASSERT(appSaveDataWordPairHeader_vtbl, SwapEndian, 48);
