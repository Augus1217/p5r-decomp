#pragma once

#include "types.h"
#include "forward.h"

struct fldEffectDataWork_tag
{
    u8 unk0[16];
    s64 pBuf;
    s64 pTemp;
    u8 unk20[4320];
    s64 pTask;
};
SIZE_ASSERT(fldEffectDataWork_tag, 4360);
OFFSET_ASSERT(fldEffectDataWork_tag, unk0, 0);
OFFSET_ASSERT(fldEffectDataWork_tag, pBuf, 16);
OFFSET_ASSERT(fldEffectDataWork_tag, pTemp, 24);
OFFSET_ASSERT(fldEffectDataWork_tag, unk20, 32);
OFFSET_ASSERT(fldEffectDataWork_tag, pTask, 4352);

struct fldMobObjectExtWork_tag
{
    u8 unk0[72];
    s64 pCrowdPartList;
};
SIZE_ASSERT(fldMobObjectExtWork_tag, 80);
OFFSET_ASSERT(fldMobObjectExtWork_tag, unk0, 0);
OFFSET_ASSERT(fldMobObjectExtWork_tag, pCrowdPartList, 72);

struct fldMobObjectWork_tag
{
    u8 unk0[72];
    s64 pFilterInfo;
};
SIZE_ASSERT(fldMobObjectWork_tag, 80);
OFFSET_ASSERT(fldMobObjectWork_tag, unk0, 0);
OFFSET_ASSERT(fldMobObjectWork_tag, pFilterInfo, 72);

#ifdef __cplusplus
extern "C" {
#endif
s64 fldDngFilterCheck(fldMobObjectWork_tag *a0);
gfdTask_tag *fldWeatherSet(gfdTask_tag *a1, fldMobObjectExtWork_tag *a1_, s64 a3);
s64 fldWeatherSetPause(gfdTask_tag *a0, char a1);
void fldDngFilterSetVisible(gfdTask_tag *id, char flag);
void fldEffectDataRelease(fldEffectDataWork_tag *a0);
s64 fldLocalKfevtLoad(void);
#ifdef __cplusplus
}
#endif
