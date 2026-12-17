#pragma once

#include "types.h"
#include "forward.h"

struct appChallengeSave_fields
{
    s64 m_pBuf;
    s32 m_Num;
    u8 m_unk14[4];
};
SIZE_ASSERT(appChallengeSave_fields, 16);
OFFSET_ASSERT(appChallengeSave_fields, m_pBuf, 0);
OFFSET_ASSERT(appChallengeSave_fields, m_Num, 8);
OFFSET_ASSERT(appChallengeSave_fields, m_unk14, 12);

struct appChallengeSave
{
    appChallengeSave_fields fields;
    virtual s64 SetBuffer(long a0, unsigned long a1);
    virtual u64 GetSize();
    virtual bool Store();
    virtual bool Load();
    virtual s64 ByteSwap(long double a0);
};
SIZE_ASSERT(appChallengeSave, 24);
OFFSET_ASSERT(appChallengeSave, fields, 8);

struct appChallengeSave_vtbl
{
    s64(*ResetTarget)(void);
    s64(*SetBuffer)(s64, u64);
    s64(*GetValue)(void);
    s64(*GetSize)(void);
    bool(*Store)(void);
    bool(*Load)(void);
    s64(*ByteSwap)(long double);
};
SIZE_ASSERT(appChallengeSave_vtbl, 56);
OFFSET_ASSERT(appChallengeSave_vtbl, ResetTarget, 0);
OFFSET_ASSERT(appChallengeSave_vtbl, SetBuffer, 8);
OFFSET_ASSERT(appChallengeSave_vtbl, GetValue, 16);
OFFSET_ASSERT(appChallengeSave_vtbl, GetSize, 24);
OFFSET_ASSERT(appChallengeSave_vtbl, Store, 32);
OFFSET_ASSERT(appChallengeSave_vtbl, Load, 40);
OFFSET_ASSERT(appChallengeSave_vtbl, ByteSwap, 48);
