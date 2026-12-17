#pragma once

#include "types.h"
#include "forward.h"

struct appSaveFclArbeit_fields
{
    s64 m_pBuffer;
    s32 m_Id;
    u8 m_unk14[4];
};
SIZE_ASSERT(appSaveFclArbeit_fields, 16);
OFFSET_ASSERT(appSaveFclArbeit_fields, m_pBuffer, 0);
OFFSET_ASSERT(appSaveFclArbeit_fields, m_Id, 8);
OFFSET_ASSERT(appSaveFclArbeit_fields, m_unk14, 12);

struct appSaveFclArbeit
{
    appSaveFclArbeit_fields fields;
    virtual s64 SetBuffer(long a0, unsigned long a1);
    virtual s64 GetRecordSize();
    virtual bool Store();
    virtual bool Load();
    virtual s64 HasBuffer();
};
SIZE_ASSERT(appSaveFclArbeit, 24);
OFFSET_ASSERT(appSaveFclArbeit, fields, 8);

struct appSaveFclArbeit_vtbl
{
    s64(*ResetTarget)(void);
    s64(*SetBuffer)(s64, u64);
    s64(*GetValue)(void);
    s64(*GetRecordSize)(void);
    bool(*Store)(void);
    bool(*Load)(void);
    s64(*HasBuffer)(void);
};
SIZE_ASSERT(appSaveFclArbeit_vtbl, 56);
OFFSET_ASSERT(appSaveFclArbeit_vtbl, ResetTarget, 0);
OFFSET_ASSERT(appSaveFclArbeit_vtbl, SetBuffer, 8);
OFFSET_ASSERT(appSaveFclArbeit_vtbl, GetValue, 16);
OFFSET_ASSERT(appSaveFclArbeit_vtbl, GetRecordSize, 24);
OFFSET_ASSERT(appSaveFclArbeit_vtbl, Store, 32);
OFFSET_ASSERT(appSaveFclArbeit_vtbl, Load, 40);
OFFSET_ASSERT(appSaveFclArbeit_vtbl, HasBuffer, 48);
