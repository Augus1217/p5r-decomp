#pragma once

#include "types.h"
#include "forward.h"

struct appSaveData_fields
{
    s64 m_pBuffer;
    s32 m_Id;
    u8 m_unk14[4];
};
SIZE_ASSERT(appSaveData_fields, 16);
OFFSET_ASSERT(appSaveData_fields, m_pBuffer, 0);
OFFSET_ASSERT(appSaveData_fields, m_Id, 8);
OFFSET_ASSERT(appSaveData_fields, m_unk14, 12);

struct appSaveData
{
    appSaveData_fields fields;
    virtual s64 SetBuffer(long a0, unsigned long a1);
    virtual s64 GetMaxSize();
    virtual bool Load();
    virtual bool Save();
    virtual u32 *SwapEndian();
};
SIZE_ASSERT(appSaveData, 24);
OFFSET_ASSERT(appSaveData, fields, 8);

struct appSaveData_vtbl
{
    s64(*ResetTarget)(void);
    s64(*SetBuffer)(s64, u64);
    s64(*GetValue)(void);
    s64(*GetMaxSize)(void);
    bool(*Load)(void);
    bool(*Save)(void);
    u32 *(*SwapEndian)(void);
};
SIZE_ASSERT(appSaveData_vtbl, 56);
OFFSET_ASSERT(appSaveData_vtbl, ResetTarget, 0);
OFFSET_ASSERT(appSaveData_vtbl, SetBuffer, 8);
OFFSET_ASSERT(appSaveData_vtbl, GetValue, 16);
OFFSET_ASSERT(appSaveData_vtbl, GetMaxSize, 24);
OFFSET_ASSERT(appSaveData_vtbl, Load, 32);
OFFSET_ASSERT(appSaveData_vtbl, Save, 40);
OFFSET_ASSERT(appSaveData_vtbl, SwapEndian, 48);
