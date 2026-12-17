#pragma once

#include "types.h"
#include "forward.h"

struct appChallengeExtSave_fields
{
    s64 m_pData;
    s32 m_Num;
    u8 m_unk14[4];
};
SIZE_ASSERT(appChallengeExtSave_fields, 16);
OFFSET_ASSERT(appChallengeExtSave_fields, m_pData, 0);
OFFSET_ASSERT(appChallengeExtSave_fields, m_Num, 8);
OFFSET_ASSERT(appChallengeExtSave_fields, m_unk14, 12);

struct appChallengeExtSave
{
    appChallengeExtSave_fields fields;
    virtual s64 Init(long a0, unsigned long a1);
    virtual s64 GetSize();
    virtual bool Save();
    virtual bool Load();
    virtual s64 ByteSwap();
};
SIZE_ASSERT(appChallengeExtSave, 24);
OFFSET_ASSERT(appChallengeExtSave, fields, 8);

struct appChallengeExtSave_vtbl
{
    s64(*ResetTarget)(void);
    s64(*Init)(s64, u64);
    s64(*GetValue)(void);
    s64(*GetSize)(void);
    bool(*Save)(void);
    bool(*Load)(void);
    s64(*ByteSwap)(void);
};
SIZE_ASSERT(appChallengeExtSave_vtbl, 56);
OFFSET_ASSERT(appChallengeExtSave_vtbl, ResetTarget, 0);
OFFSET_ASSERT(appChallengeExtSave_vtbl, Init, 8);
OFFSET_ASSERT(appChallengeExtSave_vtbl, GetValue, 16);
OFFSET_ASSERT(appChallengeExtSave_vtbl, GetSize, 24);
OFFSET_ASSERT(appChallengeExtSave_vtbl, Save, 32);
OFFSET_ASSERT(appChallengeExtSave_vtbl, Load, 40);
OFFSET_ASSERT(appChallengeExtSave_vtbl, ByteSwap, 48);
