#pragma once

#include "types.h"
#include "forward.h"

struct appSaveWordView_fields
{
    s64 m_pData;
    s32 m_Size;
    u8 m_unk14[4];
};
SIZE_ASSERT(appSaveWordView_fields, 16);
OFFSET_ASSERT(appSaveWordView_fields, m_pData, 0);
OFFSET_ASSERT(appSaveWordView_fields, m_Size, 8);
OFFSET_ASSERT(appSaveWordView_fields, m_unk14, 12);

struct appSaveWordView
{
    appSaveWordView_fields fields;
    virtual s64 SetBuffer(void*a0, unsigned long a1);
    virtual s64 GetSize();
    virtual bool IsLoaded();
    virtual bool IsValid();
    virtual s64 ByteSwap();
};
SIZE_ASSERT(appSaveWordView, 24);
OFFSET_ASSERT(appSaveWordView, fields, 8);

struct appSaveWordView_vtbl
{
    s64(*ResetTarget)(void);
    s64(*SetBuffer)(s64, u64);
    s64(*GetValue)(void);
    s64(*GetSize)(void);
    bool(*IsLoaded)(void);
    bool(*IsValid)(void);
    s64(*ByteSwap)(void);
};
SIZE_ASSERT(appSaveWordView_vtbl, 56);
OFFSET_ASSERT(appSaveWordView_vtbl, ResetTarget, 0);
OFFSET_ASSERT(appSaveWordView_vtbl, SetBuffer, 8);
OFFSET_ASSERT(appSaveWordView_vtbl, GetValue, 16);
OFFSET_ASSERT(appSaveWordView_vtbl, GetSize, 24);
OFFSET_ASSERT(appSaveWordView_vtbl, IsLoaded, 32);
OFFSET_ASSERT(appSaveWordView_vtbl, IsValid, 40);
OFFSET_ASSERT(appSaveWordView_vtbl, ByteSwap, 48);
