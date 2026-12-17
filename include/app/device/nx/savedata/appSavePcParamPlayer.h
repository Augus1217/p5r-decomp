#pragma once

#include "types.h"
#include "forward.h"

struct appSavePcParamPlayer_fields
{
    s64 m_pBuffer;
    s32 m_Id;
    u8 m_unk14[4];
};
SIZE_ASSERT(appSavePcParamPlayer_fields, 16);
OFFSET_ASSERT(appSavePcParamPlayer_fields, m_pBuffer, 0);
OFFSET_ASSERT(appSavePcParamPlayer_fields, m_Id, 8);
OFFSET_ASSERT(appSavePcParamPlayer_fields, m_unk14, 12);

struct appSavePcParamPlayer
{
    appSavePcParamPlayer_fields fields;
    virtual s64 SetBuffer(long a0, unsigned long a1);
    virtual s64 GetSize();
    virtual bool Save();
    virtual bool Load();
    virtual s64 ByteSwap();
};
SIZE_ASSERT(appSavePcParamPlayer, 24);
OFFSET_ASSERT(appSavePcParamPlayer, fields, 8);

struct appSavePcParamPlayer_vtbl
{
    s64(*ResetTarget)(void);
    s64(*SetBuffer)(s64, u64);
    s64(*GetValue)(void);
    s64(*GetSize)(void);
    bool(*Save)(void);
    bool(*Load)(void);
    s64(*ByteSwap)(void);
};
SIZE_ASSERT(appSavePcParamPlayer_vtbl, 56);
OFFSET_ASSERT(appSavePcParamPlayer_vtbl, ResetTarget, 0);
OFFSET_ASSERT(appSavePcParamPlayer_vtbl, SetBuffer, 8);
OFFSET_ASSERT(appSavePcParamPlayer_vtbl, GetValue, 16);
OFFSET_ASSERT(appSavePcParamPlayer_vtbl, GetSize, 24);
OFFSET_ASSERT(appSavePcParamPlayer_vtbl, Save, 32);
OFFSET_ASSERT(appSavePcParamPlayer_vtbl, Load, 40);
OFFSET_ASSERT(appSavePcParamPlayer_vtbl, ByteSwap, 48);
