#pragma once

#include "types.h"
#include "forward.h"

struct fldRiskMeterCmnHeader_tag
{
    u8 unk0[8];
    s32 scriptId;
};
SIZE_ASSERT(fldRiskMeterCmnHeader_tag, 12);
OFFSET_ASSERT(fldRiskMeterCmnHeader_tag, unk0, 0);
OFFSET_ASSERT(fldRiskMeterCmnHeader_tag, scriptId, 8);

struct fldRiskMeterMenu_tag
{
    u8 unk0[8];
    s32 itemNum;
};
SIZE_ASSERT(fldRiskMeterMenu_tag, 12);
OFFSET_ASSERT(fldRiskMeterMenu_tag, unk0, 0);
OFFSET_ASSERT(fldRiskMeterMenu_tag, itemNum, 8);

struct fldRiskMeterTvEntry_tag
{
    u8 unk0[8];
    u8 unk8;
    u8 unk9;
};
SIZE_ASSERT(fldRiskMeterTvEntry_tag, 10);
OFFSET_ASSERT(fldRiskMeterTvEntry_tag, unk0, 0);
OFFSET_ASSERT(fldRiskMeterTvEntry_tag, unk8, 8);
OFFSET_ASSERT(fldRiskMeterTvEntry_tag, unk9, 9);

struct fldRiskMeterTvSchedule_tag
{
    fldRiskMeterTvEntry_tag *pEntry;
    s32 entryBits;
    u8 pad_c[4];
};
SIZE_ASSERT(fldRiskMeterTvSchedule_tag, 16);
OFFSET_ASSERT(fldRiskMeterTvSchedule_tag, pEntry, 0);
OFFSET_ASSERT(fldRiskMeterTvSchedule_tag, entryBits, 8);

#ifdef __cplusplus
extern "C" {
#endif
void *fldRiskMeterGetEntry(u16 index);
void *fldRiskMeterGetScrName(u16 index);
s64 fldRiskMeterSearchEntry(s64 a1, s64 a1_, s64 a3);
u16 fldRiskMeterFindFlagEntry(u16 kind, u16 id);
fldRiskMeterMenu_tag *fldRiskMeterGetMenuTable(void);
fldRiskMeterCmnHeader_tag *fldRiskMeterGetCmnBlock(void);
fldRiskMeterTvSchedule_tag *fldRiskMeterGetTvSchedule(void);
void *fldRiskMeterGetCmnIndexEntry(u16 index);
s64 fldRiskMeterGetCmnValue(void);
#ifdef __cplusplus
}
#endif
