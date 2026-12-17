#pragma once

#include "types.h"
#include "forward.h"

struct appSaveDataChallengeExt_fields
{
    s64 m_pBuffer;
    s32 m_Size;
    u8 m_unk14[4];
};
SIZE_ASSERT(appSaveDataChallengeExt_fields, 16);
OFFSET_ASSERT(appSaveDataChallengeExt_fields, m_pBuffer, 0);
OFFSET_ASSERT(appSaveDataChallengeExt_fields, m_Size, 8);
OFFSET_ASSERT(appSaveDataChallengeExt_fields, m_unk14, 12);

struct appSaveDataChallengeExt
{
    appSaveDataChallengeExt_fields fields;
    virtual s64 SetBuffer(void*a0, unsigned long a1);
    virtual s64 GetSize();
    virtual bool Store();
    virtual bool Load();
    virtual s64 SwapBytes();
};
SIZE_ASSERT(appSaveDataChallengeExt, 24);
OFFSET_ASSERT(appSaveDataChallengeExt, fields, 8);

struct appSaveDataChallengeExt_vtbl
{
    s64(*ResetTarget)(void);
    s64(*SetBuffer)(s64, u64);
    s64(*GetValue)(void);
    s64(*GetSize)(void);
    bool(*Store)(void);
    bool(*Load)(void);
    s64(*SwapBytes)(void);
};
SIZE_ASSERT(appSaveDataChallengeExt_vtbl, 56);
OFFSET_ASSERT(appSaveDataChallengeExt_vtbl, ResetTarget, 0);
OFFSET_ASSERT(appSaveDataChallengeExt_vtbl, SetBuffer, 8);
OFFSET_ASSERT(appSaveDataChallengeExt_vtbl, GetValue, 16);
OFFSET_ASSERT(appSaveDataChallengeExt_vtbl, GetSize, 24);
OFFSET_ASSERT(appSaveDataChallengeExt_vtbl, Store, 32);
OFFSET_ASSERT(appSaveDataChallengeExt_vtbl, Load, 40);
OFFSET_ASSERT(appSaveDataChallengeExt_vtbl, SwapBytes, 48);
