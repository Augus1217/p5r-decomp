#pragma once

#include "types.h"
#include "forward.h"

struct appCallParamSave_fields
{
    s64 m_pData;
    s32 m_Num;
    u8 m_unk14[4];
};
SIZE_ASSERT(appCallParamSave_fields, 16);
OFFSET_ASSERT(appCallParamSave_fields, m_pData, 0);
OFFSET_ASSERT(appCallParamSave_fields, m_Num, 8);
OFFSET_ASSERT(appCallParamSave_fields, m_unk14, 12);

struct appCallParamSave
{
    appCallParamSave_fields fields;
    virtual s64 Init(long a0, unsigned long a1);
    virtual s64 GetSize();
    virtual bool Save();
    virtual bool Load();
    virtual s64 ByteSwap();
};
SIZE_ASSERT(appCallParamSave, 24);
OFFSET_ASSERT(appCallParamSave, fields, 8);

struct appCallParamSave_vtbl
{
    s64(*ResetTarget)(void);
    s64(*Init)(s64, u64);
    s64(*GetValue)(void);
    s64(*GetSize)(void);
    bool(*Save)(void);
    bool(*Load)(void);
    s64(*ByteSwap)(void);
};
SIZE_ASSERT(appCallParamSave_vtbl, 56);
OFFSET_ASSERT(appCallParamSave_vtbl, ResetTarget, 0);
OFFSET_ASSERT(appCallParamSave_vtbl, Init, 8);
OFFSET_ASSERT(appCallParamSave_vtbl, GetValue, 16);
OFFSET_ASSERT(appCallParamSave_vtbl, GetSize, 24);
OFFSET_ASSERT(appCallParamSave_vtbl, Save, 32);
OFFSET_ASSERT(appCallParamSave_vtbl, Load, 40);
OFFSET_ASSERT(appCallParamSave_vtbl, ByteSwap, 48);
