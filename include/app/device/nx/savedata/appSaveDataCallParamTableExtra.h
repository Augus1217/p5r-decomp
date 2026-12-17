#pragma once

#include "types.h"
#include "forward.h"

struct appSaveDataCallParamTableExtra_fields
{
    s64 m_pBuffer;
    s32 m_Mode;
    u8 m_unk14[4];
};
SIZE_ASSERT(appSaveDataCallParamTableExtra_fields, 16);
OFFSET_ASSERT(appSaveDataCallParamTableExtra_fields, m_pBuffer, 0);
OFFSET_ASSERT(appSaveDataCallParamTableExtra_fields, m_Mode, 8);
OFFSET_ASSERT(appSaveDataCallParamTableExtra_fields, m_unk14, 12);

struct appSaveDataCallParamTableExtra
{
    appSaveDataCallParamTableExtra_fields fields;
    virtual s64 SetBuffer(long a0, unsigned long a1);
    virtual s64 GetSize();
    virtual bool Store();
    virtual bool Load();
    virtual s64 ByteSwap();
};
SIZE_ASSERT(appSaveDataCallParamTableExtra, 24);
OFFSET_ASSERT(appSaveDataCallParamTableExtra, fields, 8);

struct appSaveDataCallParamTableExtra_vtbl
{
    s64(*ResetTarget)(void);
    s64(*SetBuffer)(s64, u64);
    s64(*GetValue)(void);
    s64(*GetSize)(void);
    bool(*Store)(void);
    bool(*Load)(void);
    s64(*ByteSwap)(void);
};
SIZE_ASSERT(appSaveDataCallParamTableExtra_vtbl, 56);
OFFSET_ASSERT(appSaveDataCallParamTableExtra_vtbl, ResetTarget, 0);
OFFSET_ASSERT(appSaveDataCallParamTableExtra_vtbl, SetBuffer, 8);
OFFSET_ASSERT(appSaveDataCallParamTableExtra_vtbl, GetValue, 16);
OFFSET_ASSERT(appSaveDataCallParamTableExtra_vtbl, GetSize, 24);
OFFSET_ASSERT(appSaveDataCallParamTableExtra_vtbl, Store, 32);
OFFSET_ASSERT(appSaveDataCallParamTableExtra_vtbl, Load, 40);
OFFSET_ASSERT(appSaveDataCallParamTableExtra_vtbl, ByteSwap, 48);
