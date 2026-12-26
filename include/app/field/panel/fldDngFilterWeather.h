#pragma once

#include "types.h"
#include "forward.h"

/// Size 0x1108.
typedef struct fldEffectDataWork_tag
{
    u8 unk0[16]; ///< 0x0
    void *pBuf; ///< 0x10
    void *pTemp; ///< 0x18
    u8 unk20[4320]; ///< 0x20
    gfdTask *pTask; ///< 0x1100
} fldEffectDataWork;
SIZE_ASSERT(fldEffectDataWork, 4360);
OFFSET_ASSERT(fldEffectDataWork, unk0, 0);
OFFSET_ASSERT(fldEffectDataWork, pBuf, 16);
OFFSET_ASSERT(fldEffectDataWork, pTemp, 24);
OFFSET_ASSERT(fldEffectDataWork, unk20, 32);
OFFSET_ASSERT(fldEffectDataWork, pTask, 4352);

/// Size 0x18.
typedef struct fldMobFilterInfo_tag
{
    s64 filterParam; ///< 0x0
    u8 unk8[8]; ///< 0x8
    u8 filterType; ///< 0x10
    u8 unk11[7]; ///< 0x11
} fldMobFilterInfo;
SIZE_ASSERT(fldMobFilterInfo, 24);
OFFSET_ASSERT(fldMobFilterInfo, filterParam, 0);
OFFSET_ASSERT(fldMobFilterInfo, unk8, 8);
OFFSET_ASSERT(fldMobFilterInfo, filterType, 16);
OFFSET_ASSERT(fldMobFilterInfo, unk11, 17);

/// Size 0x50.
typedef struct fldMobObjectExtWork_tag
{
    u8 unk0[72]; ///< 0x0
    s64 pCrowdPartList; ///< 0x48
} fldMobObjectExtWork;
SIZE_ASSERT(fldMobObjectExtWork, 80);
OFFSET_ASSERT(fldMobObjectExtWork, unk0, 0);
OFFSET_ASSERT(fldMobObjectExtWork, pCrowdPartList, 72);

/// Size 0x50.
typedef struct fldMobObjectWork_tag
{
    u8 unk0[72]; ///< 0x0
    fldMobFilterInfo *pFilterInfo; ///< 0x48
} fldMobObjectWork;
SIZE_ASSERT(fldMobObjectWork, 80);
OFFSET_ASSERT(fldMobObjectWork, unk0, 0);
OFFSET_ASSERT(fldMobObjectWork, pFilterInfo, 72);

#ifdef __cplusplus
extern "C" {
#endif
s32 fldDngFilterCheck(fldMobObjectWork *pWork);
gfdTask *fldWeatherSet(gfdTask *a1, fldMobObjectExtWork *a2, s64 a3);
s64 fldWeatherSetPause(gfdTask *a0, char a1);
void fldDngFilterSetVisible(gfdTask *id, char flag);
void fldEffectDataRelease(fldEffectDataWork *pWork);
s32 fldLocalKfevtLoad(void);
extern u64 FLD_WEATHER_FILTER_INDEX[12] HIDDEN;
extern s64(*fldDngFilterFuncTable[5])(u64, u64) HIDDEN;
#ifdef __cplusplus
}
#endif
