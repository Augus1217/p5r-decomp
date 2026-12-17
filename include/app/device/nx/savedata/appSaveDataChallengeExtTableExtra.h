#pragma once

#include "types.h"
#include "forward.h"

struct appSaveDataChallengeExtTableExtra_fields
{
    s64 m_pBuffer;
    s32 m_Id;
    u8 m_unk14[4];
};
SIZE_ASSERT(appSaveDataChallengeExtTableExtra_fields, 16);
OFFSET_ASSERT(appSaveDataChallengeExtTableExtra_fields, m_pBuffer, 0);
OFFSET_ASSERT(appSaveDataChallengeExtTableExtra_fields, m_Id, 8);
OFFSET_ASSERT(appSaveDataChallengeExtTableExtra_fields, m_unk14, 12);

struct appSaveDataChallengeExtTableExtra
{
    appSaveDataChallengeExtTableExtra_fields fields;
    virtual s64 SetBuffer(long a0, unsigned long a1);
    virtual s64 GetSize();
    virtual bool Store();
    virtual bool Load();
    virtual s64 ByteSwap();
};
SIZE_ASSERT(appSaveDataChallengeExtTableExtra, 24);
OFFSET_ASSERT(appSaveDataChallengeExtTableExtra, fields, 8);

struct appSaveDataChallengeExtTableExtra_vtbl
{
    s64(*ResetTarget)(void);
    s64(*SetBuffer)(s64, u64);
    s64(*GetValue)(void);
    s64(*GetSize)(void);
    bool(*Store)(void);
    bool(*Load)(void);
    s64(*ByteSwap)(void);
};
SIZE_ASSERT(appSaveDataChallengeExtTableExtra_vtbl, 56);
OFFSET_ASSERT(appSaveDataChallengeExtTableExtra_vtbl, ResetTarget, 0);
OFFSET_ASSERT(appSaveDataChallengeExtTableExtra_vtbl, SetBuffer, 8);
OFFSET_ASSERT(appSaveDataChallengeExtTableExtra_vtbl, GetValue, 16);
OFFSET_ASSERT(appSaveDataChallengeExtTableExtra_vtbl, GetSize, 24);
OFFSET_ASSERT(appSaveDataChallengeExtTableExtra_vtbl, Store, 32);
OFFSET_ASSERT(appSaveDataChallengeExtTableExtra_vtbl, Load, 40);
OFFSET_ASSERT(appSaveDataChallengeExtTableExtra_vtbl, ByteSwap, 48);
