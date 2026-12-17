#pragma once

#include "types.h"
#include "forward.h"

struct appInputSensitivityLoad_tag
{
    u8 unk0[16];
    s32 loadState;
    u8 unk14[4];
    s64 pMouseParamFile;
    s64 pPadParamFile;
};
SIZE_ASSERT(appInputSensitivityLoad_tag, 40);
OFFSET_ASSERT(appInputSensitivityLoad_tag, unk0, 0);
OFFSET_ASSERT(appInputSensitivityLoad_tag, loadState, 16);
OFFSET_ASSERT(appInputSensitivityLoad_tag, unk14, 20);
OFFSET_ASSERT(appInputSensitivityLoad_tag, pMouseParamFile, 24);
OFFSET_ASSERT(appInputSensitivityLoad_tag, pPadParamFile, 32);

struct appInputSensitivity_tag
{
    u8 unk0[24];
    s64 pMouseParamFile;
    s64 pPadParamFile;
    u8 unk28[8];
    s32 sensParamA;
    s32 sensParamB;
    s32 sensParamC;
    s32 sensParamD;
    s32 sensParamE;
    s32 sensParamF;
    s32 sensParamG;
    s32 sensParamH;
    s32 sensParamI;
    s32 sensParamJ;
    s32 sensParamK;
    s32 sensParamL;
    s32 sensParamM;
    s32 sensParamN;
    s32 sensParamO;
    s32 sensParamP;
    s32 sensParamQ;
    s32 sensParamR;
    s32 sensParamS;
    s32 sensParamT;
    s32 sensParamU;
    s32 sensParamV;
    s32 sensParamW;
    s32 sensParamX;
    s32 sensParamY;
    s32 sensParamZ;
    s32 sensParamAA;
    s32 sensParamAB;
    s32 sensParamAC;
    s32 sensParamAD;
    s32 sensParamAE;
    s32 sensParamAF;
    s32 sensParamAG;
    s32 sensParamAH;
    s32 sensParamAI;
    s32 sensParamAJ;
    s32 sensParamAK;
    s32 sensParamAL;
    s32 sensParamAM;
    s32 sensParamAN;
};
SIZE_ASSERT(appInputSensitivity_tag, 208);
OFFSET_ASSERT(appInputSensitivity_tag, unk0, 0);
OFFSET_ASSERT(appInputSensitivity_tag, pMouseParamFile, 24);
OFFSET_ASSERT(appInputSensitivity_tag, pPadParamFile, 32);
OFFSET_ASSERT(appInputSensitivity_tag, unk28, 40);
OFFSET_ASSERT(appInputSensitivity_tag, sensParamA, 48);
OFFSET_ASSERT(appInputSensitivity_tag, sensParamB, 52);
OFFSET_ASSERT(appInputSensitivity_tag, sensParamC, 56);
OFFSET_ASSERT(appInputSensitivity_tag, sensParamD, 60);
OFFSET_ASSERT(appInputSensitivity_tag, sensParamE, 64);
OFFSET_ASSERT(appInputSensitivity_tag, sensParamF, 68);
OFFSET_ASSERT(appInputSensitivity_tag, sensParamG, 72);
OFFSET_ASSERT(appInputSensitivity_tag, sensParamH, 76);
OFFSET_ASSERT(appInputSensitivity_tag, sensParamI, 80);
OFFSET_ASSERT(appInputSensitivity_tag, sensParamJ, 84);
OFFSET_ASSERT(appInputSensitivity_tag, sensParamK, 88);
OFFSET_ASSERT(appInputSensitivity_tag, sensParamL, 92);
OFFSET_ASSERT(appInputSensitivity_tag, sensParamM, 96);
OFFSET_ASSERT(appInputSensitivity_tag, sensParamN, 100);
OFFSET_ASSERT(appInputSensitivity_tag, sensParamO, 104);
OFFSET_ASSERT(appInputSensitivity_tag, sensParamP, 108);
OFFSET_ASSERT(appInputSensitivity_tag, sensParamQ, 112);
OFFSET_ASSERT(appInputSensitivity_tag, sensParamR, 116);
OFFSET_ASSERT(appInputSensitivity_tag, sensParamS, 120);
OFFSET_ASSERT(appInputSensitivity_tag, sensParamT, 124);
OFFSET_ASSERT(appInputSensitivity_tag, sensParamU, 128);
OFFSET_ASSERT(appInputSensitivity_tag, sensParamV, 132);
OFFSET_ASSERT(appInputSensitivity_tag, sensParamW, 136);
OFFSET_ASSERT(appInputSensitivity_tag, sensParamX, 140);
OFFSET_ASSERT(appInputSensitivity_tag, sensParamY, 144);
OFFSET_ASSERT(appInputSensitivity_tag, sensParamZ, 148);
OFFSET_ASSERT(appInputSensitivity_tag, sensParamAA, 152);
OFFSET_ASSERT(appInputSensitivity_tag, sensParamAB, 156);
OFFSET_ASSERT(appInputSensitivity_tag, sensParamAC, 160);
OFFSET_ASSERT(appInputSensitivity_tag, sensParamAD, 164);
OFFSET_ASSERT(appInputSensitivity_tag, sensParamAE, 168);
OFFSET_ASSERT(appInputSensitivity_tag, sensParamAF, 172);
OFFSET_ASSERT(appInputSensitivity_tag, sensParamAG, 176);
OFFSET_ASSERT(appInputSensitivity_tag, sensParamAH, 180);
OFFSET_ASSERT(appInputSensitivity_tag, sensParamAI, 184);
OFFSET_ASSERT(appInputSensitivity_tag, sensParamAJ, 188);
OFFSET_ASSERT(appInputSensitivity_tag, sensParamAK, 192);
OFFSET_ASSERT(appInputSensitivity_tag, sensParamAL, 196);
OFFSET_ASSERT(appInputSensitivity_tag, sensParamAM, 200);
OFFSET_ASSERT(appInputSensitivity_tag, sensParamAN, 204);

#ifdef __cplusplus
struct gamePeripheralAllocator_tag
{
    virtual ~gamePeripheralAllocator_tag();
};
#else
struct gamePeripheralAllocator_tag
{
    gamePeripheralAllocator_tag_vtbl *__vftable;
};
#endif
SIZE_ASSERT(gamePeripheralAllocator_tag, 8);

struct gamePeripheralAllocator_tag_vtbl
{
    void *vf0;
    void *vf1;
    s64(*vf2)(gamePeripheralAllocator_tag *, s64, s64);
};
SIZE_ASSERT(gamePeripheralAllocator_tag_vtbl, 24);
OFFSET_ASSERT(gamePeripheralAllocator_tag_vtbl, vf0, 0);
OFFSET_ASSERT(gamePeripheralAllocator_tag_vtbl, vf1, 8);
OFFSET_ASSERT(gamePeripheralAllocator_tag_vtbl, vf2, 16);

#ifdef __cplusplus
struct gameScaleTable
{
    virtual ~gameScaleTable();
    gameScaleTable(gameScaleTable *a0, s64 a1);
};
#else
struct gameScaleTable
{
    gameScaleTable_vtbl *__vftable;
};
#endif
SIZE_ASSERT(gameScaleTable, 8);

struct gameScaleTable_vtbl
{
    gfdTask_tag *(*dtor)(void);
    s64(*dtor_del)(void);
};
SIZE_ASSERT(gameScaleTable_vtbl, 16);
OFFSET_ASSERT(gameScaleTable_vtbl, dtor, 0);
OFFSET_ASSERT(gameScaleTable_vtbl, dtor_del, 8);

#ifdef __cplusplus
struct gameSlotPool
{
    virtual ~gameSlotPool();
    gameSlotPool(gamePeripheralAllocator_tag*alloc);
};
#else
struct gameSlotPool
{
    gameSlotPool_vtbl *__vftable;
};
#endif
SIZE_ASSERT(gameSlotPool, 8);

struct gameSlotPool_vtbl
{
    s64(*dtor)(void);
    s64(*dtor_del)(void);
};
SIZE_ASSERT(gameSlotPool_vtbl, 16);
OFFSET_ASSERT(gameSlotPool_vtbl, dtor, 0);
OFFSET_ASSERT(gameSlotPool_vtbl, dtor_del, 8);

struct sub_CDE5CC_ret_t
{
    u8 unk0[8];
    s64 pEntry;
};
SIZE_ASSERT(sub_CDE5CC_ret_t, 16);
OFFSET_ASSERT(sub_CDE5CC_ret_t, unk0, 0);
OFFSET_ASSERT(sub_CDE5CC_ret_t, pEntry, 8);

struct sub_CDEAB8_ret_t
{
    u8 unk0[8];
    s64 pEntry;
};
SIZE_ASSERT(sub_CDEAB8_ret_t, 16);
OFFSET_ASSERT(sub_CDEAB8_ret_t, unk0, 0);
OFFSET_ASSERT(sub_CDEAB8_ret_t, pEntry, 8);

#ifdef __cplusplus
extern "C" {
#endif
s64 appInputSensitivityGetLoadTask(void);
f32 appOptionGetSmallScale(s64 a1);
f32 appOptionGetLargeScale(s64 a1);
void appInputSensitivityCreate(void);
s64 appInputSensitivityDestroy(void);
void appInputSensitivityUpdateLoad(appInputSensitivityLoad_tag *a0);
void appInputSensitivityApplyParam(appInputSensitivity_tag *a0, long double a1);
s64 appInputSensitivityLoadTaskUpdate(void);
void appInputSensitivityLoadTaskEnd(void);
void appKeyMapInit(s64 a1);
s64 appInputGetBinding(s64 a1, s64 a1_);
void appInputSetBinding(s64 a0, s32 a1, s16 a2);
s64 appInputGetSlotFirstLink(s64 a1, s64 a1_);
sub_CDE5CC_ret_t *appInputGetSlot(s64 a1, s64 a1_);
s64 appInputAddSlotLink(s64 a1, s64 a1_, s64 a3);
sub_CDEAB8_ret_t *appGetEntryByIndex(s64 a1, s64 a1_);
#ifdef __cplusplus
}
#endif
