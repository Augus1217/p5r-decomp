#pragma once

#include "types.h"
#include "forward.h"

struct appSaveDataSlot_fields
{
    s64 m_pBuffer;
    s32 m_Id;
    u8 m_unk14[4];
};
SIZE_ASSERT(appSaveDataSlot_fields, 16);
OFFSET_ASSERT(appSaveDataSlot_fields, m_pBuffer, 0);
OFFSET_ASSERT(appSaveDataSlot_fields, m_Id, 8);
OFFSET_ASSERT(appSaveDataSlot_fields, m_unk14, 12);

struct appSaveDataSlot
{
    appSaveDataSlot_fields fields;
    virtual s64 SetBuffer(void*a0, unsigned long a1);
    virtual s64 GetSize();
    virtual bool Verify();
    virtual bool VerifyDigest();
    virtual u32 *Finalize();
};
SIZE_ASSERT(appSaveDataSlot, 24);
OFFSET_ASSERT(appSaveDataSlot, fields, 8);

struct appSaveDataSlot_vtbl
{
    s64(*ResetTarget)(void);
    s64(*SetBuffer)(s64, u64);
    s64(*GetValue)(void);
    s64(*GetSize)(void);
    bool(*Verify)(void);
    bool(*VerifyDigest)(void);
    u32 *(*Finalize)(void);
};
SIZE_ASSERT(appSaveDataSlot_vtbl, 56);
OFFSET_ASSERT(appSaveDataSlot_vtbl, ResetTarget, 0);
OFFSET_ASSERT(appSaveDataSlot_vtbl, SetBuffer, 8);
OFFSET_ASSERT(appSaveDataSlot_vtbl, GetValue, 16);
OFFSET_ASSERT(appSaveDataSlot_vtbl, GetSize, 24);
OFFSET_ASSERT(appSaveDataSlot_vtbl, Verify, 32);
OFFSET_ASSERT(appSaveDataSlot_vtbl, VerifyDigest, 40);
OFFSET_ASSERT(appSaveDataSlot_vtbl, Finalize, 48);
