#pragma once

#include "types.h"
#include "forward.h"

struct appSaveAnalyze_fields
{
    s64 m_pBuffer;
    s32 m_Id;
    u8 m_unk14[4];
};
SIZE_ASSERT(appSaveAnalyze_fields, 16);
OFFSET_ASSERT(appSaveAnalyze_fields, m_pBuffer, 0);
OFFSET_ASSERT(appSaveAnalyze_fields, m_Id, 8);
OFFSET_ASSERT(appSaveAnalyze_fields, m_unk14, 12);

struct appSaveAnalyze
{
    appSaveAnalyze_fields fields;
    virtual s64 SetBuffer(void*a0, unsigned long a1);
    virtual s64 GetSize();
    virtual bool Store();
    virtual bool Load();
    virtual u32 *SwapEndian();
};
SIZE_ASSERT(appSaveAnalyze, 24);
OFFSET_ASSERT(appSaveAnalyze, fields, 8);

struct appSaveAnalyze_vtbl
{
    s64(*ResetTarget)(void);
    s64(*SetBuffer)(s64, u64);
    s64(*GetValue)(void);
    s64(*GetSize)(void);
    bool(*Store)(void);
    bool(*Load)(void);
    u32 *(*SwapEndian)(void);
};
SIZE_ASSERT(appSaveAnalyze_vtbl, 56);
OFFSET_ASSERT(appSaveAnalyze_vtbl, ResetTarget, 0);
OFFSET_ASSERT(appSaveAnalyze_vtbl, SetBuffer, 8);
OFFSET_ASSERT(appSaveAnalyze_vtbl, GetValue, 16);
OFFSET_ASSERT(appSaveAnalyze_vtbl, GetSize, 24);
OFFSET_ASSERT(appSaveAnalyze_vtbl, Store, 32);
OFFSET_ASSERT(appSaveAnalyze_vtbl, Load, 40);
OFFSET_ASSERT(appSaveAnalyze_vtbl, SwapEndian, 48);

extern "C" {
void appSaveSwapTripleTables(u32 *a0);
}
