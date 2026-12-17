#pragma once

#include "types.h"
#include "forward.h"

struct appSaveHeader_fields
{
    s64 m_pBuffer;
    s32 m_Id;
    u8 m_unk14[4];
};
SIZE_ASSERT(appSaveHeader_fields, 16);
OFFSET_ASSERT(appSaveHeader_fields, m_pBuffer, 0);
OFFSET_ASSERT(appSaveHeader_fields, m_Id, 8);
OFFSET_ASSERT(appSaveHeader_fields, m_unk14, 12);

struct appSaveHeader
{
    appSaveHeader_fields fields;
    virtual s64 SetBuffer(long a0, unsigned long a1);
    virtual s64 GetMaxSize();
    virtual bool Load();
    virtual bool Save();
    virtual s64 SwapEndian();
    bool LoadBlock();
    s64 Finish();
};
SIZE_ASSERT(appSaveHeader, 24);
OFFSET_ASSERT(appSaveHeader, fields, 8);

struct appSaveHeader_vtbl
{
    s64(*ResetTarget)(void);
    s64(*SetBuffer)(s64, u64);
    s64(*GetValue)(void);
    s64(*GetMaxSize)(void);
    bool(*Load)(void);
    bool(*Save)(void);
    s64(*SwapEndian)(void);
};
SIZE_ASSERT(appSaveHeader_vtbl, 56);
OFFSET_ASSERT(appSaveHeader_vtbl, ResetTarget, 0);
OFFSET_ASSERT(appSaveHeader_vtbl, SetBuffer, 8);
OFFSET_ASSERT(appSaveHeader_vtbl, GetValue, 16);
OFFSET_ASSERT(appSaveHeader_vtbl, GetMaxSize, 24);
OFFSET_ASSERT(appSaveHeader_vtbl, Load, 32);
OFFSET_ASSERT(appSaveHeader_vtbl, Save, 40);
OFFSET_ASSERT(appSaveHeader_vtbl, SwapEndian, 48);
