#pragma once

#include "types.h"
#include "forward.h"

struct appSaveDataVisitState_fields
{
    s64 m_pBuffer;
    s32 m_Kind;
    u8 m_unk14[4];
};
SIZE_ASSERT(appSaveDataVisitState_fields, 16);
OFFSET_ASSERT(appSaveDataVisitState_fields, m_pBuffer, 0);
OFFSET_ASSERT(appSaveDataVisitState_fields, m_Kind, 8);
OFFSET_ASSERT(appSaveDataVisitState_fields, m_unk14, 12);

struct appSaveDataVisitState
{
    appSaveDataVisitState_fields fields;
    virtual s64 SetBuffer(void*a0, unsigned long a1);
    virtual s64 GetSize();
    virtual bool Store();
    virtual bool Load();
    virtual u32 *ByteSwap();
};
SIZE_ASSERT(appSaveDataVisitState, 24);
OFFSET_ASSERT(appSaveDataVisitState, fields, 8);

struct appSaveDataVisitState_vtbl
{
    s64(*ResetTarget)(void);
    s64(*SetBuffer)(s64, u64);
    s64(*GetValue)(void);
    s64(*GetSize)(void);
    bool(*Store)(void);
    bool(*Load)(void);
    u32 *(*ByteSwap)(void);
};
SIZE_ASSERT(appSaveDataVisitState_vtbl, 56);
OFFSET_ASSERT(appSaveDataVisitState_vtbl, ResetTarget, 0);
OFFSET_ASSERT(appSaveDataVisitState_vtbl, SetBuffer, 8);
OFFSET_ASSERT(appSaveDataVisitState_vtbl, GetValue, 16);
OFFSET_ASSERT(appSaveDataVisitState_vtbl, GetSize, 24);
OFFSET_ASSERT(appSaveDataVisitState_vtbl, Store, 32);
OFFSET_ASSERT(appSaveDataVisitState_vtbl, Load, 40);
OFFSET_ASSERT(appSaveDataVisitState_vtbl, ByteSwap, 48);
