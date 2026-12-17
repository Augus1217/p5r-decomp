#pragma once

#include "types.h"
#include "forward.h"

struct appSaveDataPersonaBook_fields
{
    s64 m_pBuffer;
    s32 m_SlotId;
    u8 m_unk14[4];
};
SIZE_ASSERT(appSaveDataPersonaBook_fields, 16);
OFFSET_ASSERT(appSaveDataPersonaBook_fields, m_pBuffer, 0);
OFFSET_ASSERT(appSaveDataPersonaBook_fields, m_SlotId, 8);
OFFSET_ASSERT(appSaveDataPersonaBook_fields, m_unk14, 12);

struct appSaveDataPersonaBook
{
    appSaveDataPersonaBook_fields fields;
    virtual s64 SetBuffer(long a0, unsigned long a1);
    virtual s64 GetSize();
    virtual bool Store();
    virtual bool Load();
    virtual s64 Process();
};
SIZE_ASSERT(appSaveDataPersonaBook, 24);
OFFSET_ASSERT(appSaveDataPersonaBook, fields, 8);

struct appSaveDataPersonaBook_vtbl
{
    s64(*ResetTarget)(void);
    s64(*SetBuffer)(s64, u64);
    s64(*GetValue)(void);
    s64(*GetSize)(void);
    bool(*Store)(void);
    bool(*Load)(void);
    s64(*Process)(void);
};
SIZE_ASSERT(appSaveDataPersonaBook_vtbl, 56);
OFFSET_ASSERT(appSaveDataPersonaBook_vtbl, ResetTarget, 0);
OFFSET_ASSERT(appSaveDataPersonaBook_vtbl, SetBuffer, 8);
OFFSET_ASSERT(appSaveDataPersonaBook_vtbl, GetValue, 16);
OFFSET_ASSERT(appSaveDataPersonaBook_vtbl, GetSize, 24);
OFFSET_ASSERT(appSaveDataPersonaBook_vtbl, Store, 32);
OFFSET_ASSERT(appSaveDataPersonaBook_vtbl, Load, 40);
OFFSET_ASSERT(appSaveDataPersonaBook_vtbl, Process, 48);
