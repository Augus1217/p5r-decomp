#pragma once

#include "types.h"
#include "forward.h"

struct appSaveDataChallengeExtTableSub_fields
{
    s64 m_pBuffer;
    s32 m_Kind;
    u8 m_unk14[4];
};
SIZE_ASSERT(appSaveDataChallengeExtTableSub_fields, 16);
OFFSET_ASSERT(appSaveDataChallengeExtTableSub_fields, m_pBuffer, 0);
OFFSET_ASSERT(appSaveDataChallengeExtTableSub_fields, m_Kind, 8);
OFFSET_ASSERT(appSaveDataChallengeExtTableSub_fields, m_unk14, 12);

struct appSaveDataChallengeExtTableSub
{
    appSaveDataChallengeExtTableSub_fields fields;
    virtual s64 SetBuffer(void*a0, unsigned long a1);
    virtual s64 GetSize();
    virtual bool Store();
    virtual bool Load();
    virtual s64 ByteSwap();
};
SIZE_ASSERT(appSaveDataChallengeExtTableSub, 24);
OFFSET_ASSERT(appSaveDataChallengeExtTableSub, fields, 8);

struct appSaveDataChallengeExtTableSub_vtbl
{
    s64(*ResetTarget)(void);
    s64(*SetBuffer)(s64, u64);
    s64(*GetValue)(void);
    s64(*GetSize)(void);
    bool(*Store)(void);
    bool(*Load)(void);
    s64(*ByteSwap)(void);
};
SIZE_ASSERT(appSaveDataChallengeExtTableSub_vtbl, 56);
OFFSET_ASSERT(appSaveDataChallengeExtTableSub_vtbl, ResetTarget, 0);
OFFSET_ASSERT(appSaveDataChallengeExtTableSub_vtbl, SetBuffer, 8);
OFFSET_ASSERT(appSaveDataChallengeExtTableSub_vtbl, GetValue, 16);
OFFSET_ASSERT(appSaveDataChallengeExtTableSub_vtbl, GetSize, 24);
OFFSET_ASSERT(appSaveDataChallengeExtTableSub_vtbl, Store, 32);
OFFSET_ASSERT(appSaveDataChallengeExtTableSub_vtbl, Load, 40);
OFFSET_ASSERT(appSaveDataChallengeExtTableSub_vtbl, ByteSwap, 48);
