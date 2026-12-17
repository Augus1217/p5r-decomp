#pragma once

#include "types.h"
#include "forward.h"

struct fldAreaWork_tag
{
    u8 unk0[24];
    s64 unk18;
    u8 unk20[4];
    s32 unk24;
    u8 unk28[32];
    s64 pCtrl;
};
SIZE_ASSERT(fldAreaWork_tag, 80);
OFFSET_ASSERT(fldAreaWork_tag, unk0, 0);
OFFSET_ASSERT(fldAreaWork_tag, unk18, 24);
OFFSET_ASSERT(fldAreaWork_tag, unk20, 32);
OFFSET_ASSERT(fldAreaWork_tag, unk24, 36);
OFFSET_ASSERT(fldAreaWork_tag, unk28, 40);
OFFSET_ASSERT(fldAreaWork_tag, pCtrl, 72);

struct fldHoldWork_tag
{
    u8 unk0[72];
    s64 pState;
};
SIZE_ASSERT(fldHoldWork_tag, 80);
OFFSET_ASSERT(fldHoldWork_tag, unk0, 0);
OFFSET_ASSERT(fldHoldWork_tag, pState, 72);

struct fldLightContext_tag
{
    u8 unk0[72];
    s64 pWork;
};
SIZE_ASSERT(fldLightContext_tag, 80);
OFFSET_ASSERT(fldLightContext_tag, unk0, 0);
OFFSET_ASSERT(fldLightContext_tag, pWork, 72);

struct fldMenuEnableWork_tag
{
    u8 unk0[72];
    s64 pFlags;
};
SIZE_ASSERT(fldMenuEnableWork_tag, 80);
OFFSET_ASSERT(fldMenuEnableWork_tag, unk0, 0);
OFFSET_ASSERT(fldMenuEnableWork_tag, pFlags, 72);

struct fldMenuSubWork_tag
{
    u8 unk0[72];
    s64 pWork;
};
SIZE_ASSERT(fldMenuSubWork_tag, 80);
OFFSET_ASSERT(fldMenuSubWork_tag, unk0, 0);
OFFSET_ASSERT(fldMenuSubWork_tag, pWork, 72);

struct fldNpcList_t
{
    s32 id;
    u8 unk4[4];
};
SIZE_ASSERT(fldNpcList_t, 8);
OFFSET_ASSERT(fldNpcList_t, id, 0);
OFFSET_ASSERT(fldNpcList_t, unk4, 4);

struct fldProcRainWork_tag
{
    u8 unk0[72];
    s64 pRainTask;
};
SIZE_ASSERT(fldProcRainWork_tag, 80);
OFFSET_ASSERT(fldProcRainWork_tag, unk0, 0);
OFFSET_ASSERT(fldProcRainWork_tag, pRainTask, 72);

struct fldRainParticleTask_tag
{
    u8 unk0[16];
    s64 pBounds;
};
SIZE_ASSERT(fldRainParticleTask_tag, 24);
OFFSET_ASSERT(fldRainParticleTask_tag, unk0, 0);
OFFSET_ASSERT(fldRainParticleTask_tag, pBounds, 16);

struct fldSaveHoldWork_tag
{
    u8 unk0[72];
    s64 pState;
};
SIZE_ASSERT(fldSaveHoldWork_tag, 80);
OFFSET_ASSERT(fldSaveHoldWork_tag, unk0, 0);
OFFSET_ASSERT(fldSaveHoldWork_tag, pState, 72);

struct fldSnowTask_tag
{
    u8 unk0[72];
    s64 pWork;
};
SIZE_ASSERT(fldSnowTask_tag, 80);
OFFSET_ASSERT(fldSnowTask_tag, unk0, 0);
OFFSET_ASSERT(fldSnowTask_tag, pWork, 72);

struct fldSyncData_tag
{
    u8 unk0[128];
    s32 angleA;
    s32 angleB;
    s32 angleC;
    s32 angleD;
    f32 time;
    s32 mode;
    s64 uid;
    s32 seq;
    s32 kind;
    s16 indexA;
    s16 indexB;
    u8 enabled;
    u8 active;
    u8 unkae[2];
    s32 paramA;
    s32 paramB;
    s32 paramC;
    s32 paramD;
    s32 paramE;
    s32 paramF;
    s32 paramG;
    u8 pad_cc[4];
};
SIZE_ASSERT(fldSyncData_tag, 208);
OFFSET_ASSERT(fldSyncData_tag, unk0, 0);
OFFSET_ASSERT(fldSyncData_tag, angleA, 128);
OFFSET_ASSERT(fldSyncData_tag, angleB, 132);
OFFSET_ASSERT(fldSyncData_tag, angleC, 136);
OFFSET_ASSERT(fldSyncData_tag, angleD, 140);
OFFSET_ASSERT(fldSyncData_tag, time, 144);
OFFSET_ASSERT(fldSyncData_tag, mode, 148);
OFFSET_ASSERT(fldSyncData_tag, uid, 152);
OFFSET_ASSERT(fldSyncData_tag, seq, 160);
OFFSET_ASSERT(fldSyncData_tag, kind, 164);
OFFSET_ASSERT(fldSyncData_tag, indexA, 168);
OFFSET_ASSERT(fldSyncData_tag, indexB, 170);
OFFSET_ASSERT(fldSyncData_tag, enabled, 172);
OFFSET_ASSERT(fldSyncData_tag, active, 173);
OFFSET_ASSERT(fldSyncData_tag, unkae, 174);
OFFSET_ASSERT(fldSyncData_tag, paramA, 176);
OFFSET_ASSERT(fldSyncData_tag, paramB, 180);
OFFSET_ASSERT(fldSyncData_tag, paramC, 184);
OFFSET_ASSERT(fldSyncData_tag, paramD, 188);
OFFSET_ASSERT(fldSyncData_tag, paramE, 192);
OFFSET_ASSERT(fldSyncData_tag, paramF, 196);
OFFSET_ASSERT(fldSyncData_tag, paramG, 200);

struct fldWeatherCheckTask_tag
{
    u8 unk0[72];
    s64 pState;
};
SIZE_ASSERT(fldWeatherCheckTask_tag, 80);
OFFSET_ASSERT(fldWeatherCheckTask_tag, unk0, 0);
OFFSET_ASSERT(fldWeatherCheckTask_tag, pState, 72);

#ifdef __cplusplus
extern "C" {
#endif
s64 fldProcSetSaveLock(fldHoldWork_tag *a0, char a1);
s64 fldProcSetMenuEnable(fldMenuEnableWork_tag *a0, char a1);
void fldProcUpdateRain(fldProcRainWork_tag *a0);
void fldRainUpdate(fldRainParticleTask_tag *a0);
s64 fldProcParsePakEntries(gfdTask_tag *a1);
s64 fldSnowTaskCreate(gfdTask_tag *a1, fldNpcList_t *a1_);
s64 fldEnvTaskUpdate(gfdTask_tag *a1, f32 a1_);
s64 fldRainDrawBatch(fldLightContext_tag *a0);
s64 fldProcFreeWork(gfdTask_tag *a0);
void fldProcSetSyncSlot(gfdTask_tag *a0, s32 a1, fldSyncData_tag *a2);
bool fldWeatherCheckSkip(fldWeatherCheckTask_tag *a0);
s64 fldProcSetSaveHold(fldSaveHoldWork_tag *a0, char a1);
s64 fldProcSetMenuFlag(fldMenuSubWork_tag *a0, char a1);
void fldSnowUpdateTask(fldSnowTask_tag *a0);
s64 fldSnowUpdate(s64 a1);
s64 fldHeatIslandTaskCreate(gfdTask_tag *a1, fldNpcList_t *a1_);
s64 fldWeatherEffectTaskUpdate(gfdTask_tag *a1);
s64 fldHeatIslandTaskDestroy(gfdTask_tag *a0);
bool fldProcCheckNotHeatIsland(fldAreaWork_tag *a0);
s64 fldStubReturnZero(void);
s64 fldHeatIslandSetFlag(fldLightContext_tag *pArg, char a1);
s64 fldHeatIslandSetColor(gfdTask_tag *result, f32 a1, f32 a2, f32 a3, f32 a4);
#ifdef __cplusplus
}
#endif
