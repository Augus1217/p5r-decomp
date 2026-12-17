#pragma once

#include "types.h"
#include "forward.h"

struct fldAnimalHandle_tag
{
    u8 unk0[72];
    sub_A3B650_ret_t_48_t *pTaskState;
};
SIZE_ASSERT(fldAnimalHandle_tag, 80);
OFFSET_ASSERT(fldAnimalHandle_tag, unk0, 0);
OFFSET_ASSERT(fldAnimalHandle_tag, pTaskState, 72);

struct fldCarObjectBase_tag
{
    u8 unk0[72];
    fldCarObjectExtra_tag *pParam;
};
SIZE_ASSERT(fldCarObjectBase_tag, 80);
OFFSET_ASSERT(fldCarObjectBase_tag, unk0, 0);
OFFSET_ASSERT(fldCarObjectBase_tag, pParam, 72);

struct fldCarObjectExtra_tag
{
    u8 unk0[12];
    s32 level;
};
SIZE_ASSERT(fldCarObjectExtra_tag, 16);
OFFSET_ASSERT(fldCarObjectExtra_tag, unk0, 0);
OFFSET_ASSERT(fldCarObjectExtra_tag, level, 12);

struct fldUnitParam_tag
{
    u8 unk0[16];
    s32 flags;
    u8 unk14[8];
    s32 count;
    u8 unk20[8];
    s32 mode;
    u8 unk2c[84];
    s64 pItemsA;
    s64 pItemsB;
    s64 pListA;
    s64 pListB;
    s64 pOwner;
    s64 pParent;
    s32 keyA;
    s32 tableA;
    s32 resA;
    u8 unkbc[4];
    s32 valB;
    s32 tableB;
    s32 resB;
    u8 unkcc[4];
    s32 valC;
    s32 tableC;
    s32 resC;
    u8 unkdc[4];
    s32 valD;
    s32 tableD;
    s32 resD;
    u8 unkec[4];
    s32 valE;
    s32 tableE;
    s32 resE;
    u8 unkfc[4];
    s32 valF;
    s32 tableF;
    s32 resF;
    u8 unk10c[4];
    s32 valG;
    s32 tableG;
    s32 resG;
    u8 unk11c[4];
    s32 valH;
    s32 tableH;
    s32 resH;
    u8 unk12c[4];
    s32 valI;
    s32 tableI;
    s32 resI;
    u8 unk13c[4];
    s32 valJ;
    s32 tableJ;
    s32 resJ;
    u8 unk14c[4];
    s32 valK;
    s32 tableK;
    s32 resK;
    u8 unk15c[4];
    s32 valL;
    s32 tableL;
    s32 resL;
    u8 unk16c[4];
    s32 limit;
    s32 limitB;
    s32 scale;
    u8 unk17c[36];
};
SIZE_ASSERT(fldUnitParam_tag, 416);
OFFSET_ASSERT(fldUnitParam_tag, unk0, 0);
OFFSET_ASSERT(fldUnitParam_tag, flags, 16);
OFFSET_ASSERT(fldUnitParam_tag, unk14, 20);
OFFSET_ASSERT(fldUnitParam_tag, count, 28);
OFFSET_ASSERT(fldUnitParam_tag, unk20, 32);
OFFSET_ASSERT(fldUnitParam_tag, mode, 40);
OFFSET_ASSERT(fldUnitParam_tag, unk2c, 44);
OFFSET_ASSERT(fldUnitParam_tag, pItemsA, 128);
OFFSET_ASSERT(fldUnitParam_tag, pItemsB, 136);
OFFSET_ASSERT(fldUnitParam_tag, pListA, 144);
OFFSET_ASSERT(fldUnitParam_tag, pListB, 152);
OFFSET_ASSERT(fldUnitParam_tag, pOwner, 160);
OFFSET_ASSERT(fldUnitParam_tag, pParent, 168);
OFFSET_ASSERT(fldUnitParam_tag, keyA, 176);
OFFSET_ASSERT(fldUnitParam_tag, tableA, 180);
OFFSET_ASSERT(fldUnitParam_tag, resA, 184);
OFFSET_ASSERT(fldUnitParam_tag, unkbc, 188);
OFFSET_ASSERT(fldUnitParam_tag, valB, 192);
OFFSET_ASSERT(fldUnitParam_tag, tableB, 196);
OFFSET_ASSERT(fldUnitParam_tag, resB, 200);
OFFSET_ASSERT(fldUnitParam_tag, unkcc, 204);
OFFSET_ASSERT(fldUnitParam_tag, valC, 208);
OFFSET_ASSERT(fldUnitParam_tag, tableC, 212);
OFFSET_ASSERT(fldUnitParam_tag, resC, 216);
OFFSET_ASSERT(fldUnitParam_tag, unkdc, 220);
OFFSET_ASSERT(fldUnitParam_tag, valD, 224);
OFFSET_ASSERT(fldUnitParam_tag, tableD, 228);
OFFSET_ASSERT(fldUnitParam_tag, resD, 232);
OFFSET_ASSERT(fldUnitParam_tag, unkec, 236);
OFFSET_ASSERT(fldUnitParam_tag, valE, 240);
OFFSET_ASSERT(fldUnitParam_tag, tableE, 244);
OFFSET_ASSERT(fldUnitParam_tag, resE, 248);
OFFSET_ASSERT(fldUnitParam_tag, unkfc, 252);
OFFSET_ASSERT(fldUnitParam_tag, valF, 256);
OFFSET_ASSERT(fldUnitParam_tag, tableF, 260);
OFFSET_ASSERT(fldUnitParam_tag, resF, 264);
OFFSET_ASSERT(fldUnitParam_tag, unk10c, 268);
OFFSET_ASSERT(fldUnitParam_tag, valG, 272);
OFFSET_ASSERT(fldUnitParam_tag, tableG, 276);
OFFSET_ASSERT(fldUnitParam_tag, resG, 280);
OFFSET_ASSERT(fldUnitParam_tag, unk11c, 284);
OFFSET_ASSERT(fldUnitParam_tag, valH, 288);
OFFSET_ASSERT(fldUnitParam_tag, tableH, 292);
OFFSET_ASSERT(fldUnitParam_tag, resH, 296);
OFFSET_ASSERT(fldUnitParam_tag, unk12c, 300);
OFFSET_ASSERT(fldUnitParam_tag, valI, 304);
OFFSET_ASSERT(fldUnitParam_tag, tableI, 308);
OFFSET_ASSERT(fldUnitParam_tag, resI, 312);
OFFSET_ASSERT(fldUnitParam_tag, unk13c, 316);
OFFSET_ASSERT(fldUnitParam_tag, valJ, 320);
OFFSET_ASSERT(fldUnitParam_tag, tableJ, 324);
OFFSET_ASSERT(fldUnitParam_tag, resJ, 328);
OFFSET_ASSERT(fldUnitParam_tag, unk14c, 332);
OFFSET_ASSERT(fldUnitParam_tag, valK, 336);
OFFSET_ASSERT(fldUnitParam_tag, tableK, 340);
OFFSET_ASSERT(fldUnitParam_tag, resK, 344);
OFFSET_ASSERT(fldUnitParam_tag, unk15c, 348);
OFFSET_ASSERT(fldUnitParam_tag, valL, 352);
OFFSET_ASSERT(fldUnitParam_tag, tableL, 356);
OFFSET_ASSERT(fldUnitParam_tag, resL, 360);
OFFSET_ASSERT(fldUnitParam_tag, unk16c, 364);
OFFSET_ASSERT(fldUnitParam_tag, limit, 368);
OFFSET_ASSERT(fldUnitParam_tag, limitB, 372);
OFFSET_ASSERT(fldUnitParam_tag, scale, 376);
OFFSET_ASSERT(fldUnitParam_tag, unk17c, 380);

struct sub_A3B650_ret_t_48_t
{
    u8 unk0[72];
    s64 unk48;
};
SIZE_ASSERT(sub_A3B650_ret_t_48_t, 80);
OFFSET_ASSERT(sub_A3B650_ret_t_48_t, unk0, 0);
OFFSET_ASSERT(sub_A3B650_ret_t_48_t, unk48, 72);

#ifdef __cplusplus
extern "C" {
#endif
s64 fldUnitGetPosition(s64 a1);
s64 fldUnitGetTargetPos(s64 a1);
s64 fldAnimCtrlSetFlush(fldAnimCtrl_tag *a0);
s64 fldAnimCtrlClearBlendTime(fldAnimCtrl_tag *a0);
s64 fldResrcCreate(gfdTask_tag *a1, u64 *a1_);
fldAnimalHandle_tag *fldUnitAnimalCreate(gfdTask_tag *a0, u64 a1, u64 a2, u64 a3, u64 a4);
void fldUnitParamInit(fldUnitParam_tag *a0);
s64 fldUnitAnimalUpdate(gfdTask_tag *a1, f32 a1_);
s64 fldUnitAnimalTaskDestroy(gfdTask_tag *a0);
void fldUnitAnimalSetPause(fldCarObjectBase_tag *a0, char a1);
bool fldCarObjectIsActive(fldCarObjectBase_tag *a0);
void fldUnitAnimalSetEnable(fldCarObjectBase_tag *a0, char a1);
void fldCrowdUnitPlayReset(fldCarObjectBase_tag *a0);
#ifdef __cplusplus
}
#endif
