#pragma once

#include "types.h"
#include "forward.h"

struct fldLocalCameraWork_tag
{
    u8 unk0[256];
    s64 pCameraTask;
};
SIZE_ASSERT(fldLocalCameraWork_tag, 264);
OFFSET_ASSERT(fldLocalCameraWork_tag, unk0, 0);
OFFSET_ASSERT(fldLocalCameraWork_tag, pCameraTask, 256);

struct fldPanelMemeWork_tag
{
    u8 unk0[6];
    s16 state;
    s16 prevState;
    u8 unka[198];
    f32 rndTime;
    f32 fadeInTime;
    u8 unkd8[4];
    f32 holdTime;
    f32 fadeOutTime;
    u8 unke4[4];
    f32 moveTime;
    f32 stayTime;
    u8 unkf0[4];
    f32 exitTime;
    f32 endTime;
    u8 unkfc[4];
    s64 pIdTable;
    s64 pPosTable;
    s64 pSizeTable;
    s64 pFrameTable;
    s64 pTimeTable;
    s64 pColorTable;
};
SIZE_ASSERT(fldPanelMemeWork_tag, 304);
OFFSET_ASSERT(fldPanelMemeWork_tag, unk0, 0);
OFFSET_ASSERT(fldPanelMemeWork_tag, state, 6);
OFFSET_ASSERT(fldPanelMemeWork_tag, prevState, 8);
OFFSET_ASSERT(fldPanelMemeWork_tag, unka, 10);
OFFSET_ASSERT(fldPanelMemeWork_tag, rndTime, 208);
OFFSET_ASSERT(fldPanelMemeWork_tag, fadeInTime, 212);
OFFSET_ASSERT(fldPanelMemeWork_tag, unkd8, 216);
OFFSET_ASSERT(fldPanelMemeWork_tag, holdTime, 220);
OFFSET_ASSERT(fldPanelMemeWork_tag, fadeOutTime, 224);
OFFSET_ASSERT(fldPanelMemeWork_tag, unke4, 228);
OFFSET_ASSERT(fldPanelMemeWork_tag, moveTime, 232);
OFFSET_ASSERT(fldPanelMemeWork_tag, stayTime, 236);
OFFSET_ASSERT(fldPanelMemeWork_tag, unkf0, 240);
OFFSET_ASSERT(fldPanelMemeWork_tag, exitTime, 244);
OFFSET_ASSERT(fldPanelMemeWork_tag, endTime, 248);
OFFSET_ASSERT(fldPanelMemeWork_tag, unkfc, 252);
OFFSET_ASSERT(fldPanelMemeWork_tag, pIdTable, 256);
OFFSET_ASSERT(fldPanelMemeWork_tag, pPosTable, 264);
OFFSET_ASSERT(fldPanelMemeWork_tag, pSizeTable, 272);
OFFSET_ASSERT(fldPanelMemeWork_tag, pFrameTable, 280);
OFFSET_ASSERT(fldPanelMemeWork_tag, pTimeTable, 288);
OFFSET_ASSERT(fldPanelMemeWork_tag, pColorTable, 296);

struct fldPanelSearchObjAnimGroup_tag
{
    u8 unk0[56];
    s64 pAnimMain;
    u8 unk40[64];
    s64 pAnimSub;
    u8 unk88[120];
    s64 pAnimIcon;
    s64 pAnimText;
    s64 pAnimCursor;
    s64 pAnimFrame;
    s64 pAnimGlow;
    s64 pAnimBack;
    s64 pAnimTail;
};
SIZE_ASSERT(fldPanelSearchObjAnimGroup_tag, 312);
OFFSET_ASSERT(fldPanelSearchObjAnimGroup_tag, unk0, 0);
OFFSET_ASSERT(fldPanelSearchObjAnimGroup_tag, pAnimMain, 56);
OFFSET_ASSERT(fldPanelSearchObjAnimGroup_tag, unk40, 64);
OFFSET_ASSERT(fldPanelSearchObjAnimGroup_tag, pAnimSub, 128);
OFFSET_ASSERT(fldPanelSearchObjAnimGroup_tag, unk88, 136);
OFFSET_ASSERT(fldPanelSearchObjAnimGroup_tag, pAnimIcon, 256);
OFFSET_ASSERT(fldPanelSearchObjAnimGroup_tag, pAnimText, 264);
OFFSET_ASSERT(fldPanelSearchObjAnimGroup_tag, pAnimCursor, 272);
OFFSET_ASSERT(fldPanelSearchObjAnimGroup_tag, pAnimFrame, 280);
OFFSET_ASSERT(fldPanelSearchObjAnimGroup_tag, pAnimGlow, 288);
OFFSET_ASSERT(fldPanelSearchObjAnimGroup_tag, pAnimBack, 296);
OFFSET_ASSERT(fldPanelSearchObjAnimGroup_tag, pAnimTail, 304);

struct fldPanelSearchObjOtDrawParam_tag
{
    u8 unk0[4];
    u8 flags;
    u8 unk5[43];
    s32 mode;
    s16 kind;
    u8 unk36[330];
    f32 phase;
    u8 unk184[4];
    f32 angle;
    u8 unk18c[4];
    f32 timer;
    u8 unk194[4];
};
SIZE_ASSERT(fldPanelSearchObjOtDrawParam_tag, 408);
OFFSET_ASSERT(fldPanelSearchObjOtDrawParam_tag, unk0, 0);
OFFSET_ASSERT(fldPanelSearchObjOtDrawParam_tag, flags, 4);
OFFSET_ASSERT(fldPanelSearchObjOtDrawParam_tag, unk5, 5);
OFFSET_ASSERT(fldPanelSearchObjOtDrawParam_tag, mode, 48);
OFFSET_ASSERT(fldPanelSearchObjOtDrawParam_tag, kind, 52);
OFFSET_ASSERT(fldPanelSearchObjOtDrawParam_tag, unk36, 54);
OFFSET_ASSERT(fldPanelSearchObjOtDrawParam_tag, phase, 384);
OFFSET_ASSERT(fldPanelSearchObjOtDrawParam_tag, unk184, 388);
OFFSET_ASSERT(fldPanelSearchObjOtDrawParam_tag, angle, 392);
OFFSET_ASSERT(fldPanelSearchObjOtDrawParam_tag, unk18c, 396);
OFFSET_ASSERT(fldPanelSearchObjOtDrawParam_tag, timer, 400);
OFFSET_ASSERT(fldPanelSearchObjOtDrawParam_tag, unk194, 404);

struct fldPanelSearchObjPanel_tag
{
    u8 unk0[32];
    s64 pSprite;
    s64 pRectColor;
    s32 numMode;
    u8 unk34[28];
    s32 count;
    u8 unk54[16];
    f32 posX;
    f32 posY;
    u8 unk6c[36];
    f32 delay;
    s32 shownCount;
    u8 unk98[48];
    f32 progress;
    u8 unkcc[64];
    u8 isSelected;
    u8 unk10d[35];
    f32 rot;
    u8 unk134[44];
    f32 offZ;
    f32 offW;
    u8 unk168[8];
    f32 ratio;
    u8 pad_174[4];
};
SIZE_ASSERT(fldPanelSearchObjPanel_tag, 376);
OFFSET_ASSERT(fldPanelSearchObjPanel_tag, unk0, 0);
OFFSET_ASSERT(fldPanelSearchObjPanel_tag, pSprite, 32);
OFFSET_ASSERT(fldPanelSearchObjPanel_tag, pRectColor, 40);
OFFSET_ASSERT(fldPanelSearchObjPanel_tag, numMode, 48);
OFFSET_ASSERT(fldPanelSearchObjPanel_tag, unk34, 52);
OFFSET_ASSERT(fldPanelSearchObjPanel_tag, count, 80);
OFFSET_ASSERT(fldPanelSearchObjPanel_tag, unk54, 84);
OFFSET_ASSERT(fldPanelSearchObjPanel_tag, posX, 100);
OFFSET_ASSERT(fldPanelSearchObjPanel_tag, posY, 104);
OFFSET_ASSERT(fldPanelSearchObjPanel_tag, unk6c, 108);
OFFSET_ASSERT(fldPanelSearchObjPanel_tag, delay, 144);
OFFSET_ASSERT(fldPanelSearchObjPanel_tag, shownCount, 148);
OFFSET_ASSERT(fldPanelSearchObjPanel_tag, unk98, 152);
OFFSET_ASSERT(fldPanelSearchObjPanel_tag, progress, 200);
OFFSET_ASSERT(fldPanelSearchObjPanel_tag, unkcc, 204);
OFFSET_ASSERT(fldPanelSearchObjPanel_tag, isSelected, 268);
OFFSET_ASSERT(fldPanelSearchObjPanel_tag, unk10d, 269);
OFFSET_ASSERT(fldPanelSearchObjPanel_tag, rot, 304);
OFFSET_ASSERT(fldPanelSearchObjPanel_tag, unk134, 308);
OFFSET_ASSERT(fldPanelSearchObjPanel_tag, offZ, 352);
OFFSET_ASSERT(fldPanelSearchObjPanel_tag, offW, 356);
OFFSET_ASSERT(fldPanelSearchObjPanel_tag, unk168, 360);
OFFSET_ASSERT(fldPanelSearchObjPanel_tag, ratio, 368);

struct fldPanelSearchObjState_tag
{
    u8 unk0[132];
    s32 prevState;
    s64 offsetXY;
    s64 rotSpd;
    s32 frameIdx;
    s32 frameCnt;
    s32 pauseCnt;
    s32 fadeCnt;
    s32 fadeIdx;
    s32 fadeDelay;
    s32 holdCnt;
    s32 holdDelay;
    s32 scaleStart;
    s32 scaleEnd;
    s32 scaleX;
    s32 scaleY;
    s32 alphaStart;
    s32 alphaEnd;
    s32 alphaCur;
    s32 alphaStep;
    u8 isVisible;
    u8 isActive;
    u8 isLocked;
    u8 isDone;
    s32 idleTime;
    s32 idleCnt;
    s32 moveCnt;
    s32 moveDelay;
    s32 slideStartX;
    s32 slideStartY;
    s32 slideEndX;
    s32 slideEndY;
    s32 colorStart;
    s32 colorEnd;
    s32 colorStep;
    s32 colorCur;
    u8 isFlipX;
    u8 isFlipY;
    u8 isHidden;
    u8 isFocused;
    s32 bgAlphaA;
    s32 bgAlphaB;
    s32 bgAlphaC;
    s32 bgAlphaD;
    s32 glowStart;
    s32 glowEnd;
    s32 glowStep;
    s32 glowCur;
    s32 pulseStart;
    s32 pulseEnd;
    s32 pulseStep;
    s32 pulseCur;
    s32 waitCnt;
    s32 waitDelay;
    s32 flashCnt;
    s32 flashScale;
    s32 blinkCnt;
    s32 blinkDelay;
    s32 shakeCnt;
    s32 shakeDelay;
    f32 posX;
    f32 posY;
    f32 anchorX;
    f32 anchorY;
    u8 unk170[40];
};
SIZE_ASSERT(fldPanelSearchObjState_tag, 408);
OFFSET_ASSERT(fldPanelSearchObjState_tag, unk0, 0);
OFFSET_ASSERT(fldPanelSearchObjState_tag, prevState, 132);
OFFSET_ASSERT(fldPanelSearchObjState_tag, offsetXY, 136);
OFFSET_ASSERT(fldPanelSearchObjState_tag, rotSpd, 144);
OFFSET_ASSERT(fldPanelSearchObjState_tag, frameIdx, 152);
OFFSET_ASSERT(fldPanelSearchObjState_tag, frameCnt, 156);
OFFSET_ASSERT(fldPanelSearchObjState_tag, pauseCnt, 160);
OFFSET_ASSERT(fldPanelSearchObjState_tag, fadeCnt, 164);
OFFSET_ASSERT(fldPanelSearchObjState_tag, fadeIdx, 168);
OFFSET_ASSERT(fldPanelSearchObjState_tag, fadeDelay, 172);
OFFSET_ASSERT(fldPanelSearchObjState_tag, holdCnt, 176);
OFFSET_ASSERT(fldPanelSearchObjState_tag, holdDelay, 180);
OFFSET_ASSERT(fldPanelSearchObjState_tag, scaleStart, 184);
OFFSET_ASSERT(fldPanelSearchObjState_tag, scaleEnd, 188);
OFFSET_ASSERT(fldPanelSearchObjState_tag, scaleX, 192);
OFFSET_ASSERT(fldPanelSearchObjState_tag, scaleY, 196);
OFFSET_ASSERT(fldPanelSearchObjState_tag, alphaStart, 200);
OFFSET_ASSERT(fldPanelSearchObjState_tag, alphaEnd, 204);
OFFSET_ASSERT(fldPanelSearchObjState_tag, alphaCur, 208);
OFFSET_ASSERT(fldPanelSearchObjState_tag, alphaStep, 212);
OFFSET_ASSERT(fldPanelSearchObjState_tag, isVisible, 216);
OFFSET_ASSERT(fldPanelSearchObjState_tag, isActive, 217);
OFFSET_ASSERT(fldPanelSearchObjState_tag, isLocked, 218);
OFFSET_ASSERT(fldPanelSearchObjState_tag, isDone, 219);
OFFSET_ASSERT(fldPanelSearchObjState_tag, idleTime, 220);
OFFSET_ASSERT(fldPanelSearchObjState_tag, idleCnt, 224);
OFFSET_ASSERT(fldPanelSearchObjState_tag, moveCnt, 228);
OFFSET_ASSERT(fldPanelSearchObjState_tag, moveDelay, 232);
OFFSET_ASSERT(fldPanelSearchObjState_tag, slideStartX, 236);
OFFSET_ASSERT(fldPanelSearchObjState_tag, slideStartY, 240);
OFFSET_ASSERT(fldPanelSearchObjState_tag, slideEndX, 244);
OFFSET_ASSERT(fldPanelSearchObjState_tag, slideEndY, 248);
OFFSET_ASSERT(fldPanelSearchObjState_tag, colorStart, 252);
OFFSET_ASSERT(fldPanelSearchObjState_tag, colorEnd, 256);
OFFSET_ASSERT(fldPanelSearchObjState_tag, colorStep, 260);
OFFSET_ASSERT(fldPanelSearchObjState_tag, colorCur, 264);
OFFSET_ASSERT(fldPanelSearchObjState_tag, isFlipX, 268);
OFFSET_ASSERT(fldPanelSearchObjState_tag, isFlipY, 269);
OFFSET_ASSERT(fldPanelSearchObjState_tag, isHidden, 270);
OFFSET_ASSERT(fldPanelSearchObjState_tag, isFocused, 271);
OFFSET_ASSERT(fldPanelSearchObjState_tag, bgAlphaA, 272);
OFFSET_ASSERT(fldPanelSearchObjState_tag, bgAlphaB, 276);
OFFSET_ASSERT(fldPanelSearchObjState_tag, bgAlphaC, 280);
OFFSET_ASSERT(fldPanelSearchObjState_tag, bgAlphaD, 284);
OFFSET_ASSERT(fldPanelSearchObjState_tag, glowStart, 288);
OFFSET_ASSERT(fldPanelSearchObjState_tag, glowEnd, 292);
OFFSET_ASSERT(fldPanelSearchObjState_tag, glowStep, 296);
OFFSET_ASSERT(fldPanelSearchObjState_tag, glowCur, 300);
OFFSET_ASSERT(fldPanelSearchObjState_tag, pulseStart, 304);
OFFSET_ASSERT(fldPanelSearchObjState_tag, pulseEnd, 308);
OFFSET_ASSERT(fldPanelSearchObjState_tag, pulseStep, 312);
OFFSET_ASSERT(fldPanelSearchObjState_tag, pulseCur, 316);
OFFSET_ASSERT(fldPanelSearchObjState_tag, waitCnt, 320);
OFFSET_ASSERT(fldPanelSearchObjState_tag, waitDelay, 324);
OFFSET_ASSERT(fldPanelSearchObjState_tag, flashCnt, 328);
OFFSET_ASSERT(fldPanelSearchObjState_tag, flashScale, 332);
OFFSET_ASSERT(fldPanelSearchObjState_tag, blinkCnt, 336);
OFFSET_ASSERT(fldPanelSearchObjState_tag, blinkDelay, 340);
OFFSET_ASSERT(fldPanelSearchObjState_tag, shakeCnt, 344);
OFFSET_ASSERT(fldPanelSearchObjState_tag, shakeDelay, 348);
OFFSET_ASSERT(fldPanelSearchObjState_tag, posX, 352);
OFFSET_ASSERT(fldPanelSearchObjState_tag, posY, 356);
OFFSET_ASSERT(fldPanelSearchObjState_tag, anchorX, 360);
OFFSET_ASSERT(fldPanelSearchObjState_tag, anchorY, 364);
OFFSET_ASSERT(fldPanelSearchObjState_tag, unk170, 368);

#ifdef __cplusplus
struct fldPanelSearchObject
{
    virtual ~fldPanelSearchObject();
    fldPanelSearchObject(fldAllocator_tag*a0);
};
#else
struct fldPanelSearchObject
{
    fldPanelSearchObject_vtbl *__vftable;
};
#endif
SIZE_ASSERT(fldPanelSearchObject, 8);

struct fldPanelSearchObject_vtbl
{
    u32 *(*dtor)(void);
    s64(*dtor_del)(void);
    s64(*PanelSearchObjGameDataGet)(void);
};
SIZE_ASSERT(fldPanelSearchObject_vtbl, 24);
OFFSET_ASSERT(fldPanelSearchObject_vtbl, dtor, 0);
OFFSET_ASSERT(fldPanelSearchObject_vtbl, dtor_del, 8);
OFFSET_ASSERT(fldPanelSearchObject_vtbl, PanelSearchObjGameDataGet, 16);

#ifdef __cplusplus
struct fldPanelStamp
{
    virtual ~fldPanelStamp();
};
#else
struct fldPanelStamp
{
    fldPanelStamp_vtbl *__vftable;
};
#endif
SIZE_ASSERT(fldPanelStamp, 8);

struct fldPanelStamp_vtbl
{
    u32 *(*dtor)(void);
    s64(*dtor_del)(void);
};
SIZE_ASSERT(fldPanelStamp_vtbl, 16);
OFFSET_ASSERT(fldPanelStamp_vtbl, dtor, 0);
OFFSET_ASSERT(fldPanelStamp_vtbl, dtor_del, 8);

#ifdef __cplusplus
extern "C" {
#endif
s64 fldPanelSearchObjectCustomCreate(gfdTask_tag *a1, u32 *a1_, s64 a3, s32 a4, char a5, char a6, long double a7);
s64 fldPanelSearchObjCreateFromList(void *entryList, s32 entryCount, long double scale);
void fldPanelSearchObjOpenItemWindow(s16 a0, char a1, s32 a2);
s64 fldPanelSearchObjCreateItems(s16 *a1, s32 *x1_0, s32 a3, s32 a4, long double a5);
s64 fldPanelSearchObjCreateMoney(s64 a1, s64 a1_, long double a3);
s64 fldPanelSearchObjCreatePersona(s64 a1, s64 a1_, long double a3);
void fldPanelSearchObjInit(fldPanelSearchObjState_tag *a0);
s64 searchObjUpdate(gfdTask_tag *a0, long double a1, f64 a2, long double a3);
void **searchObjShutdown(gfdTask_tag *a0);
void fldPanelSearchObjectDestroy(void);
char fldPanelSearchObjectTaskExist(void);
s64 fldIsSubTaskReady(void);
s64 fldPanelSearchObjGameDataGet(void);
void searchObjDrawOT_callback(void *data, fldPanelSearchObjOtDrawParam_tag *a1);
void fldPanelSearchObjDraw(fldPanelSearchObjPanel_tag *a0, s64 a1, long double a2);
s64 fldPanelSearchObjDataInit(void);
s64 fldPanelStampCreate(gfdTask_tag *a1, s16 a1_, s16 a3);
s64 fldPanelMemeUpdate(gfdTask_tag *a1, f32 a1_);
s64 fldPanelSearchObjTaskDestroy(gfdTask_tag *a0);
void fldPanelSearchObjTBoxSetFlag1(void);
s64 fldPanelSearchObjTBoxCountOver5(void);
void fldPanelSearchObjTBoxSetFlag2(void);
s64 fldPanelSearchObjTBoxCountOver10(void);
s64 fldPanelSearchObjTBoxIsNull(void);
s64 fldPanelSearchObjAnimSetFree(fldPanelSearchObjAnimSet_tag *animSet);
void fldPanelMemeSetState(fldPanelMemeWork_tag *a0, u8 a1);
bool fldPanelSearchObjAnimGroupIsIdle(fldPanelSearchObjAnimGroup_tag *group);
void fldPanelSearchObjUpdateDraw(__n128 a0, void *a1, fldLocalCameraWork_tag *a2);
utlListNodeWork_s *fldPanelSearchObjSetSlot(utlListNodeWork_s *node, u16 slot);
s64 fldPanelSearchObjStampClear(void);
#ifdef __cplusplus
}
#endif
