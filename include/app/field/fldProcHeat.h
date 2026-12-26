#pragma once

#include "types.h"
#include "forward.h"
#include "target/core/src/utility/gfdName.h"

/// Size 0x50.
typedef struct fldAreaWork_tag
{
    u8 unk0[24]; ///< 0x0
    s64 unk18; ///< 0x18
    u8 unk20[4]; ///< 0x20
    s32 unk24; ///< 0x24
    u8 unk28[32]; ///< 0x28
    s64 pCtrl; ///< 0x48
} fldAreaWork;
SIZE_ASSERT(fldAreaWork, 80);
OFFSET_ASSERT(fldAreaWork, unk0, 0);
OFFSET_ASSERT(fldAreaWork, unk18, 24);
OFFSET_ASSERT(fldAreaWork, unk20, 32);
OFFSET_ASSERT(fldAreaWork, unk24, 36);
OFFSET_ASSERT(fldAreaWork, unk28, 40);
OFFSET_ASSERT(fldAreaWork, pCtrl, 72);

/// Size 0x50.
typedef struct fldHoldWork_tag
{
    u8 unk0[72]; ///< 0x0
    s64 pState; ///< 0x48
} fldHoldWork;
SIZE_ASSERT(fldHoldWork, 80);
OFFSET_ASSERT(fldHoldWork, unk0, 0);
OFFSET_ASSERT(fldHoldWork, pState, 72);

/// Size 0x50.
typedef struct fldLightContext_tag
{
    s64 pWorkSaved; ///< 0x0
    u8 unk8[8]; ///< 0x8
    gfdName name; ///< 0x10
    u8 unk28[32]; ///< 0x28
    s64 pWork; ///< 0x48
} fldLightContext;
SIZE_ASSERT(fldLightContext, 80);
OFFSET_ASSERT(fldLightContext, pWorkSaved, 0);
OFFSET_ASSERT(fldLightContext, unk8, 8);
OFFSET_ASSERT(fldLightContext, name, 16);
OFFSET_ASSERT(fldLightContext, unk28, 40);
OFFSET_ASSERT(fldLightContext, pWork, 72);

/// Size 0x50.
typedef struct fldMenuEnableWork_tag
{
    u8 unk0[72]; ///< 0x0
    s64 pFlags; ///< 0x48
} fldMenuEnableWork;
SIZE_ASSERT(fldMenuEnableWork, 80);
OFFSET_ASSERT(fldMenuEnableWork, unk0, 0);
OFFSET_ASSERT(fldMenuEnableWork, pFlags, 72);

/// Size 0x50.
typedef struct fldMenuSubWork_tag
{
    u8 unk0[72]; ///< 0x0
    s64 pWork; ///< 0x48
} fldMenuSubWork;
SIZE_ASSERT(fldMenuSubWork, 80);
OFFSET_ASSERT(fldMenuSubWork, unk0, 0);
OFFSET_ASSERT(fldMenuSubWork, pWork, 72);

/// Size 0x8.
struct fldNpcList_t
{
    s32 id; ///< 0x0
    u8 unk4[4]; ///< 0x4
};
SIZE_ASSERT(fldNpcList_t, 8);
OFFSET_ASSERT(fldNpcList_t, id, 0);
OFFSET_ASSERT(fldNpcList_t, unk4, 4);

/// Size 0x50.
typedef struct fldProcRainWork_tag
{
    u8 unk0[72]; ///< 0x0
    fldRainParticleTask *pRainTask; ///< 0x48
} fldProcRainWork;
SIZE_ASSERT(fldProcRainWork, 80);
OFFSET_ASSERT(fldProcRainWork, unk0, 0);
OFFSET_ASSERT(fldProcRainWork, pRainTask, 72);

/// Size 0x18.
typedef struct fldRainParticleTask_tag
{
    u32 gridX; ///< 0x0
    u32 gridY; ///< 0x4
    s32 flags; ///< 0x8
    u8 unkc[4]; ///< 0xC
    s64 pBounds; ///< 0x10
} fldRainParticleTask;
SIZE_ASSERT(fldRainParticleTask, 24);
OFFSET_ASSERT(fldRainParticleTask, gridX, 0);
OFFSET_ASSERT(fldRainParticleTask, gridY, 4);
OFFSET_ASSERT(fldRainParticleTask, flags, 8);
OFFSET_ASSERT(fldRainParticleTask, unkc, 12);
OFFSET_ASSERT(fldRainParticleTask, pBounds, 16);

/// Size 0x50.
typedef struct fldSaveHoldWork_tag
{
    u8 unk0[72]; ///< 0x0
    s64 pState; ///< 0x48
} fldSaveHoldWork;
SIZE_ASSERT(fldSaveHoldWork, 80);
OFFSET_ASSERT(fldSaveHoldWork, unk0, 0);
OFFSET_ASSERT(fldSaveHoldWork, pState, 72);

/// Size 0x50.
typedef struct fldSnowTask_tag
{
    u8 unk0[72]; ///< 0x0
    s64 pWork; ///< 0x48
} fldSnowTask;
SIZE_ASSERT(fldSnowTask, 80);
OFFSET_ASSERT(fldSnowTask, unk0, 0);
OFFSET_ASSERT(fldSnowTask, pWork, 72);

/// Size 0xD0.
typedef struct fldSyncData_tag
{
    u8 unk0[128]; ///< 0x0
    s32 angleA; ///< 0x80
    s32 angleB; ///< 0x84
    s32 angleC; ///< 0x88
    s32 angleD; ///< 0x8C
    f32 time; ///< 0x90
    s32 mode; ///< 0x94
    s64 uid; ///< 0x98
    s32 seq; ///< 0xA0
    s32 kind; ///< 0xA4
    s16 indexA; ///< 0xA8
    s16 indexB; ///< 0xAA
    u8 enabled; ///< 0xAC
    u8 active; ///< 0xAD
    u8 unkae[2]; ///< 0xAE
    s32 paramA; ///< 0xB0
    s32 paramB; ///< 0xB4
    s32 paramC; ///< 0xB8
    s32 paramD; ///< 0xBC
    s32 paramE; ///< 0xC0
    s32 paramF; ///< 0xC4
    s32 paramG; ///< 0xC8
    u8 pad_cc[4]; ///< 0xCC
} fldSyncData;
SIZE_ASSERT(fldSyncData, 208);
OFFSET_ASSERT(fldSyncData, unk0, 0);
OFFSET_ASSERT(fldSyncData, angleA, 128);
OFFSET_ASSERT(fldSyncData, angleB, 132);
OFFSET_ASSERT(fldSyncData, angleC, 136);
OFFSET_ASSERT(fldSyncData, angleD, 140);
OFFSET_ASSERT(fldSyncData, time, 144);
OFFSET_ASSERT(fldSyncData, mode, 148);
OFFSET_ASSERT(fldSyncData, uid, 152);
OFFSET_ASSERT(fldSyncData, seq, 160);
OFFSET_ASSERT(fldSyncData, kind, 164);
OFFSET_ASSERT(fldSyncData, indexA, 168);
OFFSET_ASSERT(fldSyncData, indexB, 170);
OFFSET_ASSERT(fldSyncData, enabled, 172);
OFFSET_ASSERT(fldSyncData, active, 173);
OFFSET_ASSERT(fldSyncData, unkae, 174);
OFFSET_ASSERT(fldSyncData, paramA, 176);
OFFSET_ASSERT(fldSyncData, paramB, 180);
OFFSET_ASSERT(fldSyncData, paramC, 184);
OFFSET_ASSERT(fldSyncData, paramD, 188);
OFFSET_ASSERT(fldSyncData, paramE, 192);
OFFSET_ASSERT(fldSyncData, paramF, 196);
OFFSET_ASSERT(fldSyncData, paramG, 200);

/// Size 0x20.
typedef struct fldWeatherCheckState_tag
{
    s32 mode; ///< 0x0
    u8 unk4[4]; ///< 0x4
    u8 skipFlag; ///< 0x8
    u8 unk9[15]; ///< 0x9
    s32 fieldX; ///< 0x18
    s32 fieldY; ///< 0x1C
} fldWeatherCheckState;
SIZE_ASSERT(fldWeatherCheckState, 32);
OFFSET_ASSERT(fldWeatherCheckState, mode, 0);
OFFSET_ASSERT(fldWeatherCheckState, unk4, 4);
OFFSET_ASSERT(fldWeatherCheckState, skipFlag, 8);
OFFSET_ASSERT(fldWeatherCheckState, unk9, 9);
OFFSET_ASSERT(fldWeatherCheckState, fieldX, 24);
OFFSET_ASSERT(fldWeatherCheckState, fieldY, 28);

/// Size 0x50.
typedef struct fldWeatherCheckTask_tag
{
    u8 unk0[72]; ///< 0x0
    fldWeatherCheckState *pState; ///< 0x48
} fldWeatherCheckTask;
SIZE_ASSERT(fldWeatherCheckTask, 80);
OFFSET_ASSERT(fldWeatherCheckTask, unk0, 0);
OFFSET_ASSERT(fldWeatherCheckTask, pState, 72);

#ifdef __cplusplus
extern "C" {
#endif
s64 fldProcSetSaveLock(fldHoldWork *a0, bool a1);
s64 fldProcSetMenuEnable(fldMenuEnableWork *a0, bool a1);
void fldProcUpdateRain(fldProcRainWork *a0);
void fldRainUpdate(fldRainParticleTask *a0);
s32 fldProcParsePakEntries(gfdTask *a1);
s64 fldSnowTaskCreate(gfdTask *a1, fldNpcList_t *a2);
s64 fldEnvTaskUpdate(gfdTask *a1, f32 a2) HIDDEN;
s64 fldRainDrawBatch(fldLightContext *a0) HIDDEN;
s64 fldProcFreeWork(gfdTask *a0) HIDDEN;
void fldProcSetSyncSlot(gfdTask *a0, s32 a1, fldSyncData *a2);
bool fldWeatherCheckSkip(fldWeatherCheckTask *pTask);
s64 fldProcSetSaveHold(fldSaveHoldWork *a0, bool a1);
s64 fldProcSetMenuFlag(fldMenuSubWork *a0, bool a1);
void fldSnowUpdateTask(fldSnowTask *a0);
s64 fldSnowUpdate(s64 a1);
s64 fldHeatIslandTaskCreate(gfdTask *a1, fldNpcList_t *a2);
s64 fldWeatherEffectTaskUpdate(gfdTask *a1) HIDDEN;
s64 fldHeatIslandTaskDestroy(gfdTask *a0) HIDDEN;
bool fldProcCheckNotHeatIsland(fldAreaWork *pArea);
s64 fldStubReturnZero(void);
s64 fldHeatIslandSetFlag(fldLightContext *pArg, char a1);
s64 fldHeatIslandSetColor(gfdTask *result, f32 a1, f32 a2, f32 a3, f32 a4);
#ifdef __cplusplus
}
#endif
