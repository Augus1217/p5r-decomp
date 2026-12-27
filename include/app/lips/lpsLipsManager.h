#pragma once

#include "types.h"
#include "forward.h"

/// Size 0x50.
typedef struct lpsLipsInfoDataNo_tag
{
    u8 unk0[72]; ///< 0x0
    s32 dataNo; ///< 0x48
    u8 unk4c[4]; ///< 0x4C
} lpsLipsInfoDataNo;
SIZE_ASSERT(lpsLipsInfoDataNo, 80);
OFFSET_ASSERT(lpsLipsInfoDataNo, unk0, 0);
OFFSET_ASSERT(lpsLipsInfoDataNo, dataNo, 72);
OFFSET_ASSERT(lpsLipsInfoDataNo, unk4c, 76);

/// Size 0x60.
typedef struct lpsLipsInfoFlags_tag
{
    u8 unk0[88]; ///< 0x0
    s32 flags; ///< 0x58
    u8 unk5c[4]; ///< 0x5C
} lpsLipsInfoFlags;
SIZE_ASSERT(lpsLipsInfoFlags, 96);
OFFSET_ASSERT(lpsLipsInfoFlags, unk0, 0);
OFFSET_ASSERT(lpsLipsInfoFlags, flags, 88);
OFFSET_ASSERT(lpsLipsInfoFlags, unk5c, 92);

/// Size 0x60.
typedef struct lpsLipsInfoPlayState_tag
{
    u8 unk0[88]; ///< 0x0
    s32 flags; ///< 0x58
    s32 playState; ///< 0x5C
} lpsLipsInfoPlayState;
SIZE_ASSERT(lpsLipsInfoPlayState, 96);
OFFSET_ASSERT(lpsLipsInfoPlayState, unk0, 0);
OFFSET_ASSERT(lpsLipsInfoPlayState, flags, 88);
OFFSET_ASSERT(lpsLipsInfoPlayState, playState, 92);

/// Size 0xA8.
struct lpsLipsInfo_t
{
    soundWidgetPakFile *pPakFile; ///< 0x0
    void *pBuffer; ///< 0x8
    s32 state; ///< 0x10
    u8 unk14[44]; ///< 0x14
    void *pSubBuffer; ///< 0x40
    s32 fileId; ///< 0x48
    u8 unk4c[4]; ///< 0x4C
    gfdTask *pTask; ///< 0x50
    s32 flags; ///< 0x58
    s32 playState; ///< 0x5C
    f32 rate; ///< 0x60
    s32 dataKind; ///< 0x64
    s32 modelIdx; ///< 0x68
    u8 unk6c[20]; ///< 0x6C
    void *pCallback; ///< 0x80
    void *pCallbackArg; ///< 0x88
    u8 unk90[4]; ///< 0x90
    f32 playRate; ///< 0x94
    f32 field_98; ///< 0x98
    f32 frameTime; ///< 0x9C
    s32 trackNo; ///< 0xA0
    u8 unka4[4]; ///< 0xA4
};
SIZE_ASSERT(lpsLipsInfo_t, 168);
OFFSET_ASSERT(lpsLipsInfo_t, pPakFile, 0);
OFFSET_ASSERT(lpsLipsInfo_t, pBuffer, 8);
OFFSET_ASSERT(lpsLipsInfo_t, state, 16);
OFFSET_ASSERT(lpsLipsInfo_t, unk14, 20);
OFFSET_ASSERT(lpsLipsInfo_t, pSubBuffer, 64);
OFFSET_ASSERT(lpsLipsInfo_t, fileId, 72);
OFFSET_ASSERT(lpsLipsInfo_t, unk4c, 76);
OFFSET_ASSERT(lpsLipsInfo_t, pTask, 80);
OFFSET_ASSERT(lpsLipsInfo_t, flags, 88);
OFFSET_ASSERT(lpsLipsInfo_t, playState, 92);
OFFSET_ASSERT(lpsLipsInfo_t, rate, 96);
OFFSET_ASSERT(lpsLipsInfo_t, dataKind, 100);
OFFSET_ASSERT(lpsLipsInfo_t, modelIdx, 104);
OFFSET_ASSERT(lpsLipsInfo_t, unk6c, 108);
OFFSET_ASSERT(lpsLipsInfo_t, pCallback, 128);
OFFSET_ASSERT(lpsLipsInfo_t, pCallbackArg, 136);
OFFSET_ASSERT(lpsLipsInfo_t, unk90, 144);
OFFSET_ASSERT(lpsLipsInfo_t, playRate, 148);
OFFSET_ASSERT(lpsLipsInfo_t, field_98, 152);
OFFSET_ASSERT(lpsLipsInfo_t, frameTime, 156);
OFFSET_ASSERT(lpsLipsInfo_t, trackNo, 160);
OFFSET_ASSERT(lpsLipsInfo_t, unka4, 164);

/// Size 0xA0.
typedef struct lpsLipsInfo_tag
{
    u8 unk0[8]; ///< 0x0
    s64 pData; ///< 0x8
    s32 dataSize; ///< 0x10
    u8 unk14[52]; ///< 0x14
    s32 dataNo; ///< 0x48
    u8 unk4c[72]; ///< 0x4C
    f32 playRate; ///< 0x94
    f32 field_98; ///< 0x98
    s32 frameTime; ///< 0x9C
} lpsLipsInfo;
SIZE_ASSERT(lpsLipsInfo, 160);
OFFSET_ASSERT(lpsLipsInfo, unk0, 0);
OFFSET_ASSERT(lpsLipsInfo, pData, 8);
OFFSET_ASSERT(lpsLipsInfo, dataSize, 16);
OFFSET_ASSERT(lpsLipsInfo, unk14, 20);
OFFSET_ASSERT(lpsLipsInfo, dataNo, 72);
OFFSET_ASSERT(lpsLipsInfo, unk4c, 76);
OFFSET_ASSERT(lpsLipsInfo, playRate, 148);
OFFSET_ASSERT(lpsLipsInfo, field_98, 152);
OFFSET_ASSERT(lpsLipsInfo, frameTime, 156);

/// Size 0xA8.
typedef struct lpsLipsPlayInfo_tag
{
    u8 unk0[44]; ///< 0x0
    s32 time; ///< 0x2C
    u8 unk30[4]; ///< 0x30
    s32 resId; ///< 0x34
    u8 unk38[8]; ///< 0x38
    s64 pLipsData; ///< 0x40
    u8 unk48[16]; ///< 0x48
    s32 flags; ///< 0x58
    s32 state; ///< 0x5C
    u8 unk60[4]; ///< 0x60
    s32 dataKind; ///< 0x64
    s32 modelIdx; ///< 0x68
    s32 gain; ///< 0x6C
    f32 gainTarget; ///< 0x70
    s32 frameNo; ///< 0x74
    f32 level; ///< 0x78
    s32 active; ///< 0x7C
    u8 unk80[16]; ///< 0x80
    f32 delay; ///< 0x90
    f32 threshold; ///< 0x94
    f32 attackTime; ///< 0x98
    f32 releaseTime; ///< 0x9C
    s32 trackNo; ///< 0xA0
    u8 pad_a4[4]; ///< 0xA4
} lpsLipsPlayInfo;
SIZE_ASSERT(lpsLipsPlayInfo, 168);
OFFSET_ASSERT(lpsLipsPlayInfo, unk0, 0);
OFFSET_ASSERT(lpsLipsPlayInfo, time, 44);
OFFSET_ASSERT(lpsLipsPlayInfo, unk30, 48);
OFFSET_ASSERT(lpsLipsPlayInfo, resId, 52);
OFFSET_ASSERT(lpsLipsPlayInfo, unk38, 56);
OFFSET_ASSERT(lpsLipsPlayInfo, pLipsData, 64);
OFFSET_ASSERT(lpsLipsPlayInfo, unk48, 72);
OFFSET_ASSERT(lpsLipsPlayInfo, flags, 88);
OFFSET_ASSERT(lpsLipsPlayInfo, state, 92);
OFFSET_ASSERT(lpsLipsPlayInfo, unk60, 96);
OFFSET_ASSERT(lpsLipsPlayInfo, dataKind, 100);
OFFSET_ASSERT(lpsLipsPlayInfo, modelIdx, 104);
OFFSET_ASSERT(lpsLipsPlayInfo, gain, 108);
OFFSET_ASSERT(lpsLipsPlayInfo, gainTarget, 112);
OFFSET_ASSERT(lpsLipsPlayInfo, frameNo, 116);
OFFSET_ASSERT(lpsLipsPlayInfo, level, 120);
OFFSET_ASSERT(lpsLipsPlayInfo, active, 124);
OFFSET_ASSERT(lpsLipsPlayInfo, unk80, 128);
OFFSET_ASSERT(lpsLipsPlayInfo, delay, 144);
OFFSET_ASSERT(lpsLipsPlayInfo, threshold, 148);
OFFSET_ASSERT(lpsLipsPlayInfo, attackTime, 152);
OFFSET_ASSERT(lpsLipsPlayInfo, releaseTime, 156);
OFFSET_ASSERT(lpsLipsPlayInfo, trackNo, 160);

#ifdef __cplusplus
extern "C" {
#endif
bool lpsLipsCheckDataExist(lpsLipsInfo_t *pInfo);
char lpsLipsLoadStart(lpsLipsInfo_t *pLipsInfo, char *pFileName);
bool lpsLipsCheckLoadEnd(lpsLipsInfo_t *pInfo);
s64 lpsLipsInfoInit(lpsLipsInfo *a0, s64 a1, s32 a2);
lpsLipsData_t *lpsLipsCreateData(lpsLipsInfo_t *pLipsInfo, s32 DataNo, f32 SltVolume);
lpsLipsInfo_t *lpsLipsGetCurrentInfo(void);
void lpsLipsFreeFile(lpsLipsInfo_t *pLipsInfo);
s32 lpsLipsInfoGetDataNo(lpsLipsInfoDataNo *pInfo);
void lpsLipsSetCallbackFunc(lpsLipsInfo_t *pLipsInfo, s32 frame, void *pCallback, void *pArg);
s64 lpsPlayerTask(gfdTask *a1) HIDDEN;
s64 lpsLipsCallbackFunc(s64 a1, s64 a2);
s64 lpsLipsMeshCallbackCall(appResrcUnit *a0, appResrcUnit *a1);
s64 lpsLipsStop(lpsLipsInfoPlayState *a0);
void ModelCallbackFunc(lpsLipsPlayInfo *a0, gfdMesh *a1, appResrcUnit *a2);
void lpsLipsSetCurrentInfo(lpsLipsInfo_t *pInfo);
s64 lpsLipsInfoSetLoop(lpsLipsInfoFlags *a0, s64 a1);
extern s32 LPS_LIPS_FRAME_TABLE[6] HIDDEN;
extern void(*lpsLipsCallbackKey)(s64, gfdMesh *) HIDDEN;
extern s64(*itfResrcCompareFunc)(appResrcUnit *, appResrcUnit *) HIDDEN;
extern lpsLipsInfo_t *gpCurrentLipsInfo HIDDEN;
#ifdef __cplusplus
}
#endif
