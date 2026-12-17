#pragma once

#include "types.h"
#include "forward.h"

struct appSaveDataVerifiedHeader_fields
{
    s64 m_pBuffer;
    s32 m_Id;
    u8 m_unk14[4];
};
SIZE_ASSERT(appSaveDataVerifiedHeader_fields, 16);
OFFSET_ASSERT(appSaveDataVerifiedHeader_fields, m_pBuffer, 0);
OFFSET_ASSERT(appSaveDataVerifiedHeader_fields, m_Id, 8);
OFFSET_ASSERT(appSaveDataVerifiedHeader_fields, m_unk14, 12);

struct appSaveDataVerifiedHeader
{
    appSaveDataVerifiedHeader_fields fields;
    virtual s64 SetBuffer(void*a0, unsigned long a1);
    virtual s64 GetSize();
    virtual bool Verify();
    virtual bool VerifyDigest();
    virtual s64 Finalize();
};
SIZE_ASSERT(appSaveDataVerifiedHeader, 24);
OFFSET_ASSERT(appSaveDataVerifiedHeader, fields, 8);

struct appSaveDataVerifiedHeader_vtbl
{
    s64(*ResetTarget)(void);
    s64(*SetBuffer)(s64, u64);
    s64(*GetValue)(void);
    s64(*GetSize)(void);
    bool(*Verify)(void);
    bool(*VerifyDigest)(void);
    s64(*Finalize)(void);
};
SIZE_ASSERT(appSaveDataVerifiedHeader_vtbl, 56);
OFFSET_ASSERT(appSaveDataVerifiedHeader_vtbl, ResetTarget, 0);
OFFSET_ASSERT(appSaveDataVerifiedHeader_vtbl, SetBuffer, 8);
OFFSET_ASSERT(appSaveDataVerifiedHeader_vtbl, GetValue, 16);
OFFSET_ASSERT(appSaveDataVerifiedHeader_vtbl, GetSize, 24);
OFFSET_ASSERT(appSaveDataVerifiedHeader_vtbl, Verify, 32);
OFFSET_ASSERT(appSaveDataVerifiedHeader_vtbl, VerifyDigest, 40);
OFFSET_ASSERT(appSaveDataVerifiedHeader_vtbl, Finalize, 48);
