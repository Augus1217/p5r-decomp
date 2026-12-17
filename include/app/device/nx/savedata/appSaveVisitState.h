#pragma once

#include "types.h"
#include "forward.h"

struct appSaveVisitState_fields
{
    s64 m_pData;
    s32 m_Size;
    u8 m_unk14[4];
};
SIZE_ASSERT(appSaveVisitState_fields, 16);
OFFSET_ASSERT(appSaveVisitState_fields, m_pData, 0);
OFFSET_ASSERT(appSaveVisitState_fields, m_Size, 8);
OFFSET_ASSERT(appSaveVisitState_fields, m_unk14, 12);

struct appSaveVisitState
{
    appSaveVisitState_fields fields;
    virtual s64 SetBuffer(long a0, unsigned long a1);
    virtual s64 GetSize();
    virtual bool Save();
    virtual bool Load();
    virtual u32 *ByteSwap();
};
SIZE_ASSERT(appSaveVisitState, 24);
OFFSET_ASSERT(appSaveVisitState, fields, 8);

struct appSaveVisitState_vtbl
{
    s64(*ResetTarget)(void);
    s64(*SetBuffer)(s64, u64);
    s64(*GetValue)(void);
    s64(*GetSize)(void);
    bool(*Save)(void);
    bool(*Load)(void);
    u32 *(*ByteSwap)(void);
};
SIZE_ASSERT(appSaveVisitState_vtbl, 56);
OFFSET_ASSERT(appSaveVisitState_vtbl, ResetTarget, 0);
OFFSET_ASSERT(appSaveVisitState_vtbl, SetBuffer, 8);
OFFSET_ASSERT(appSaveVisitState_vtbl, GetValue, 16);
OFFSET_ASSERT(appSaveVisitState_vtbl, GetSize, 24);
OFFSET_ASSERT(appSaveVisitState_vtbl, Save, 32);
OFFSET_ASSERT(appSaveVisitState_vtbl, Load, 40);
OFFSET_ASSERT(appSaveVisitState_vtbl, ByteSwap, 48);
