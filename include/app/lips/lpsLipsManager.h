#pragma once

#include "types.h"
#include "forward.h"

struct lpsLipsInfoDataNo_tag
{
    u8 unk0[72];
    s32 dataNo;
    u8 unk4c[4];
};
SIZE_ASSERT(lpsLipsInfoDataNo_tag, 80);
OFFSET_ASSERT(lpsLipsInfoDataNo_tag, unk0, 0);
OFFSET_ASSERT(lpsLipsInfoDataNo_tag, dataNo, 72);
OFFSET_ASSERT(lpsLipsInfoDataNo_tag, unk4c, 76);

struct lpsLipsInfoFlags_tag
{
    u8 unk0[88];
    s32 flags;
    u8 unk5c[4];
};
SIZE_ASSERT(lpsLipsInfoFlags_tag, 96);
OFFSET_ASSERT(lpsLipsInfoFlags_tag, unk0, 0);
OFFSET_ASSERT(lpsLipsInfoFlags_tag, flags, 88);
OFFSET_ASSERT(lpsLipsInfoFlags_tag, unk5c, 92);

struct lpsLipsInfoPlayState_tag
{
    u8 unk0[88];
    s32 flags;
    s32 playState;
};
SIZE_ASSERT(lpsLipsInfoPlayState_tag, 96);
OFFSET_ASSERT(lpsLipsInfoPlayState_tag, unk0, 0);
OFFSET_ASSERT(lpsLipsInfoPlayState_tag, flags, 88);
OFFSET_ASSERT(lpsLipsInfoPlayState_tag, playState, 92);

struct lpsLipsInfo_t
{
    s64 pPakFile;
    s64 pBuffer;
    s32 state;
    u8 unk14[44];
    s64 pSubBuffer;
    s32 fileId;
    u8 unk4c[4];
    s64 pTask;
    u8 unk58[68];
    s32 frameTime;
};
SIZE_ASSERT(lpsLipsInfo_t, 160);
OFFSET_ASSERT(lpsLipsInfo_t, pPakFile, 0);
OFFSET_ASSERT(lpsLipsInfo_t, pBuffer, 8);
OFFSET_ASSERT(lpsLipsInfo_t, state, 16);
OFFSET_ASSERT(lpsLipsInfo_t, unk14, 20);
OFFSET_ASSERT(lpsLipsInfo_t, pSubBuffer, 64);
OFFSET_ASSERT(lpsLipsInfo_t, fileId, 72);
OFFSET_ASSERT(lpsLipsInfo_t, unk4c, 76);
OFFSET_ASSERT(lpsLipsInfo_t, pTask, 80);
OFFSET_ASSERT(lpsLipsInfo_t, unk58, 88);
OFFSET_ASSERT(lpsLipsInfo_t, frameTime, 156);

struct lpsLipsInfo_tag
{
    u8 unk0[8];
    s64 pData;
    s32 dataSize;
    u8 unk14[52];
    s32 dataNo;
    u8 unk4c[80];
    s32 frameTime;
};
SIZE_ASSERT(lpsLipsInfo_tag, 160);
OFFSET_ASSERT(lpsLipsInfo_tag, unk0, 0);
OFFSET_ASSERT(lpsLipsInfo_tag, pData, 8);
OFFSET_ASSERT(lpsLipsInfo_tag, dataSize, 16);
OFFSET_ASSERT(lpsLipsInfo_tag, unk14, 20);
OFFSET_ASSERT(lpsLipsInfo_tag, dataNo, 72);
OFFSET_ASSERT(lpsLipsInfo_tag, unk4c, 76);
OFFSET_ASSERT(lpsLipsInfo_tag, frameTime, 156);

struct lpsLipsPlayInfo_tag
{
    u8 unk0[44];
    s32 time;
    u8 unk30[4];
    s32 resId;
    u8 unk38[8];
    s64 pLipsData;
    u8 unk48[16];
    s32 flags;
    s32 state;
    u8 unk60[20];
    s32 frameNo;
    f32 level;
    s32 active;
    u8 unk80[16];
    f32 delay;
    f32 threshold;
    f32 attackTime;
    f32 releaseTime;
    s32 trackNo;
    u8 pad_a4[4];
};
SIZE_ASSERT(lpsLipsPlayInfo_tag, 168);
OFFSET_ASSERT(lpsLipsPlayInfo_tag, unk0, 0);
OFFSET_ASSERT(lpsLipsPlayInfo_tag, time, 44);
OFFSET_ASSERT(lpsLipsPlayInfo_tag, unk30, 48);
OFFSET_ASSERT(lpsLipsPlayInfo_tag, resId, 52);
OFFSET_ASSERT(lpsLipsPlayInfo_tag, unk38, 56);
OFFSET_ASSERT(lpsLipsPlayInfo_tag, pLipsData, 64);
OFFSET_ASSERT(lpsLipsPlayInfo_tag, unk48, 72);
OFFSET_ASSERT(lpsLipsPlayInfo_tag, flags, 88);
OFFSET_ASSERT(lpsLipsPlayInfo_tag, state, 92);
OFFSET_ASSERT(lpsLipsPlayInfo_tag, unk60, 96);
OFFSET_ASSERT(lpsLipsPlayInfo_tag, frameNo, 116);
OFFSET_ASSERT(lpsLipsPlayInfo_tag, level, 120);
OFFSET_ASSERT(lpsLipsPlayInfo_tag, active, 124);
OFFSET_ASSERT(lpsLipsPlayInfo_tag, unk80, 128);
OFFSET_ASSERT(lpsLipsPlayInfo_tag, delay, 144);
OFFSET_ASSERT(lpsLipsPlayInfo_tag, threshold, 148);
OFFSET_ASSERT(lpsLipsPlayInfo_tag, attackTime, 152);
OFFSET_ASSERT(lpsLipsPlayInfo_tag, releaseTime, 156);
OFFSET_ASSERT(lpsLipsPlayInfo_tag, trackNo, 160);

struct lpsLips_CE7A70_ret_t
{
    u8 unk0[88];
    u8 flags;
};
SIZE_ASSERT(lpsLips_CE7A70_ret_t, 89);
OFFSET_ASSERT(lpsLips_CE7A70_ret_t, unk0, 0);
OFFSET_ASSERT(lpsLips_CE7A70_ret_t, flags, 88);

#ifdef __cplusplus
extern "C" {
#endif
bool lpsLipsCheckDataExist(lpsLipsInfo_t *a0);
char lpsLipsLoadStart(lpsLipsInfo_t *pLipsInfo, char *pFileName);
bool lpsLipsCheckLoadEnd(lpsLipsInfo_t *a0);
s64 lpsLipsInfoInit(lpsLipsInfo_tag *a0, s64 a1, s32 a2);
lpsLipsData_t *lpsLipsCreateData(lpsLipsInfo_t *pLipsInfo, s32 DataNo, f32 SltVolume);
lpsLips_CE7A70_ret_t *lpsLipsGetCurrentInfo(void);
void lpsLipsFreeFile(lpsLipsInfo_t *pLipsInfo);
s64 lpsLipsInfoGetDataNo(lpsLipsInfoDataNo_tag *a0);
gfdMesh_tag *lpsLipsSetCallbackFunc(void *a0, s32 a1, void *a2, gfdMesh_tag *a3);
s64 lpsPlayerTask(gfdTask_tag *a1);
s64 lpsLipsCallbackFunc(s64 a1, s64 a1_);
s64 lpsLipsMeshCallbackCall(appResrcUnit_tag *a0, appResrcUnit_tag *a1);
s64 lpsLipsStop(lpsLipsInfoPlayState_tag *a0);
void ModelCallbackFunc(lpsLipsPlayInfo_tag *a0, gfdMesh_tag *a1, appResrcUnit_tag *a2);
void lpsLipsSetCurrentInfo(void *a0);
s64 lpsLipsInfoSetLoop(lpsLipsInfoFlags_tag *a0, s64 a1);
#ifdef __cplusplus
}
#endif
