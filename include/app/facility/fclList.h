#pragma once

#include "types.h"
#include "forward.h"

struct fclCmbWipeWork_tag
{
    s64 state;
    f32 progress;
    u8 unkc[4];
    s64 pMover;
    u8 unk18[8];
    f32 offsetX;
    f32 offsetY;
    s64 isActive;
    s32 frameCount;
    u8 unk34[4];
    s64 pMoverMain;
    s64 scaleVec;
    s64 speedVec;
    u8 unk50[16];
    s64 pMoverSub;
    u8 unk68[16];
    s64 mode;
    s32 alpha;
    u8 unk84[4];
    s64 pMoverAlpha;
    s32 fadeScale;
    u8 unk94[4];
    s32 fadeSpeed;
    u8 unk9c[4];
    s64 kind;
    f32 timer;
    u8 unkac[4];
    s64 pMoverAux;
    s32 stepSize;
    u8 unkbc[4];
    s32 rate;
    u8 unkc4[52];
};
SIZE_ASSERT(fclCmbWipeWork_tag, 248);
OFFSET_ASSERT(fclCmbWipeWork_tag, state, 0);
OFFSET_ASSERT(fclCmbWipeWork_tag, progress, 8);
OFFSET_ASSERT(fclCmbWipeWork_tag, unkc, 12);
OFFSET_ASSERT(fclCmbWipeWork_tag, pMover, 16);
OFFSET_ASSERT(fclCmbWipeWork_tag, unk18, 24);
OFFSET_ASSERT(fclCmbWipeWork_tag, offsetX, 32);
OFFSET_ASSERT(fclCmbWipeWork_tag, offsetY, 36);
OFFSET_ASSERT(fclCmbWipeWork_tag, isActive, 40);
OFFSET_ASSERT(fclCmbWipeWork_tag, frameCount, 48);
OFFSET_ASSERT(fclCmbWipeWork_tag, unk34, 52);
OFFSET_ASSERT(fclCmbWipeWork_tag, pMoverMain, 56);
OFFSET_ASSERT(fclCmbWipeWork_tag, scaleVec, 64);
OFFSET_ASSERT(fclCmbWipeWork_tag, speedVec, 72);
OFFSET_ASSERT(fclCmbWipeWork_tag, unk50, 80);
OFFSET_ASSERT(fclCmbWipeWork_tag, pMoverSub, 96);
OFFSET_ASSERT(fclCmbWipeWork_tag, unk68, 104);
OFFSET_ASSERT(fclCmbWipeWork_tag, mode, 120);
OFFSET_ASSERT(fclCmbWipeWork_tag, alpha, 128);
OFFSET_ASSERT(fclCmbWipeWork_tag, unk84, 132);
OFFSET_ASSERT(fclCmbWipeWork_tag, pMoverAlpha, 136);
OFFSET_ASSERT(fclCmbWipeWork_tag, fadeScale, 144);
OFFSET_ASSERT(fclCmbWipeWork_tag, unk94, 148);
OFFSET_ASSERT(fclCmbWipeWork_tag, fadeSpeed, 152);
OFFSET_ASSERT(fclCmbWipeWork_tag, unk9c, 156);
OFFSET_ASSERT(fclCmbWipeWork_tag, kind, 160);
OFFSET_ASSERT(fclCmbWipeWork_tag, timer, 168);
OFFSET_ASSERT(fclCmbWipeWork_tag, unkac, 172);
OFFSET_ASSERT(fclCmbWipeWork_tag, pMoverAux, 176);
OFFSET_ASSERT(fclCmbWipeWork_tag, stepSize, 184);
OFFSET_ASSERT(fclCmbWipeWork_tag, unkbc, 188);
OFFSET_ASSERT(fclCmbWipeWork_tag, rate, 192);
OFFSET_ASSERT(fclCmbWipeWork_tag, unkc4, 196);

struct fclListCtrlSound_tag
{
    s32 unk0;
    u8 unk4[28];
    s32 seId;
    s32 scrollPos;
    s32 prevSeId;
    u8 unk2c[108];
    f32 unk98;
    f32 unk9c;
    u8 unka0[24];
    f32 unkb8;
    f32 unkbc;
    u8 unkc0[24];
    f32 unkd8;
    f32 unkdc;
    u8 unke0[24];
    f32 unkf8;
    f32 unkfc;
};
SIZE_ASSERT(fclListCtrlSound_tag, 256);
OFFSET_ASSERT(fclListCtrlSound_tag, unk0, 0);
OFFSET_ASSERT(fclListCtrlSound_tag, unk4, 4);
OFFSET_ASSERT(fclListCtrlSound_tag, seId, 32);
OFFSET_ASSERT(fclListCtrlSound_tag, scrollPos, 36);
OFFSET_ASSERT(fclListCtrlSound_tag, prevSeId, 40);
OFFSET_ASSERT(fclListCtrlSound_tag, unk2c, 44);
OFFSET_ASSERT(fclListCtrlSound_tag, unk98, 152);
OFFSET_ASSERT(fclListCtrlSound_tag, unk9c, 156);
OFFSET_ASSERT(fclListCtrlSound_tag, unka0, 160);
OFFSET_ASSERT(fclListCtrlSound_tag, unkb8, 184);
OFFSET_ASSERT(fclListCtrlSound_tag, unkbc, 188);
OFFSET_ASSERT(fclListCtrlSound_tag, unkc0, 192);
OFFSET_ASSERT(fclListCtrlSound_tag, unkd8, 216);
OFFSET_ASSERT(fclListCtrlSound_tag, unkdc, 220);
OFFSET_ASSERT(fclListCtrlSound_tag, unke0, 224);
OFFSET_ASSERT(fclListCtrlSound_tag, unkf8, 248);
OFFSET_ASSERT(fclListCtrlSound_tag, unkfc, 252);

struct fclListCtrlState_tag
{
    u8 unk0[32];
    s32 seId;
    s32 scrollPos;
    s32 prevSeId;
    u8 unk2c[4];
};
SIZE_ASSERT(fclListCtrlState_tag, 48);
OFFSET_ASSERT(fclListCtrlState_tag, unk0, 0);
OFFSET_ASSERT(fclListCtrlState_tag, seId, 32);
OFFSET_ASSERT(fclListCtrlState_tag, scrollPos, 36);
OFFSET_ASSERT(fclListCtrlState_tag, prevSeId, 40);
OFFSET_ASSERT(fclListCtrlState_tag, unk2c, 44);

struct fclStateSlot_tag
{
    u8 unk0[40];
    s32 stateId;
};
SIZE_ASSERT(fclStateSlot_tag, 44);
OFFSET_ASSERT(fclStateSlot_tag, unk0, 0);
OFFSET_ASSERT(fclStateSlot_tag, stateId, 40);

struct fldPanelSearchObjAnimSet_tag
{
    u8 unk0[16];
    s64 pMover;
    s64 pAnimHandle;
    s64 pAnimHandleSub;
    u8 unk28[16];
    s64 pMoverSub;
    u8 unk40[32];
    s64 pMoverAlt;
    u8 unk68[32];
    s64 pMoverLast;
    u8 unk90[32];
    s64 pMoverExtra;
    u8 unkb8[32];
    s64 pMoverTail;
};
SIZE_ASSERT(fldPanelSearchObjAnimSet_tag, 224);
OFFSET_ASSERT(fldPanelSearchObjAnimSet_tag, unk0, 0);
OFFSET_ASSERT(fldPanelSearchObjAnimSet_tag, pMover, 16);
OFFSET_ASSERT(fldPanelSearchObjAnimSet_tag, pAnimHandle, 24);
OFFSET_ASSERT(fldPanelSearchObjAnimSet_tag, pAnimHandleSub, 32);
OFFSET_ASSERT(fldPanelSearchObjAnimSet_tag, unk28, 40);
OFFSET_ASSERT(fldPanelSearchObjAnimSet_tag, pMoverSub, 56);
OFFSET_ASSERT(fldPanelSearchObjAnimSet_tag, unk40, 64);
OFFSET_ASSERT(fldPanelSearchObjAnimSet_tag, pMoverAlt, 96);
OFFSET_ASSERT(fldPanelSearchObjAnimSet_tag, unk68, 104);
OFFSET_ASSERT(fldPanelSearchObjAnimSet_tag, pMoverLast, 136);
OFFSET_ASSERT(fldPanelSearchObjAnimSet_tag, unk90, 144);
OFFSET_ASSERT(fldPanelSearchObjAnimSet_tag, pMoverExtra, 176);
OFFSET_ASSERT(fldPanelSearchObjAnimSet_tag, unkb8, 184);
OFFSET_ASSERT(fldPanelSearchObjAnimSet_tag, pMoverTail, 216);

#ifdef __cplusplus
extern "C" {
#endif
fclCmbWipeWork_tag *evtWipeCreate_0(utlListWork_s **a1);
void fldPanelSearchObjAnimSetDestroy(fldPanelSearchObjAnimSet_tag *pAnimSet);
utlListNodeWork_s *fclListFinishTailMovers(utlListWork_s **a1);
bool utlMoverUpdateEasedOffset(s64 a0, void *a1, s32 a2);
void fclCmbWipeListSetNowTime(utlListWork_s **a1, f32 a1_);
bool fclWipeListIsEmpty(utlListWork_s **a1);
void fclWipeCreateMove(s32 a0, s32 a1, char a2, utlListWork_s **a3, f32 a4, f32 a5, f32 a6, f32 a7, long double a8, long double a9);
char *evtWipeCreate(utlListWork_s **a1, u32 a1_, s32 a3, s32 a4, char a5, f32 a6, f32 a7);
void fclCmbWipeCreateMove(s32 a0, s32 a1, char a2, utlListWork_s **a3, f32 a4, f32 a5, f32 a6, f32 a7, f32 a8, f32 a9);
void fclWipeCreateScale(s32 a0, s32 a1, char a2, utlListWork_s **a3, f32 a4, f32 a5, f32 a6, f32 a7);
void fclWipeCreateAlpha(s32 a0, s32 a1, char a2, utlListWork_s **a3, f32 a4, f32 a5, f32 a6, f32 a7);
void fclCmbWipeFadeCreate(s32 a0, s32 a1, char a2, utlListWork_s **a3, f32 a4, f32 a5, f32 a6, f32 a7);
f32 fclCmbDrawRotatedRect(s64 a0, s32 a1, u32 a2, u32 a3, f32 a4, f32 a5, long double a6, f32 a7, f32 a8, f32 a9, f32 a10, f32 a11);
s64 fclCmbParticleWorkCreate(void);
s64 fclListCtrlSoundUpdate(fclListCtrlSound_tag *a0, s64 a1, s64 a2);
s64 fclListCtrlStateUpdate(fclListCtrlState_tag *a0, s64 a1, s64 a3, s64 a4, s64 a5);
s64 fclListCtrlSoundUpdateTask(fclListCtrlSound_tag *a0, s64 a1, s64 a2, s64 a3);
utlListNodeWork_s *fclListNodeReset(utlListNodeWork_s *result, s32 a1);
void fclStateSlotSetId(fclStateSlot_tag *a0, s32 a1);
void fclCmbFadeSetTarget(char a0, fclCmbRootEffectWork_tag *a1, f32 a2, f32 a3, f32 a4, f32 a5, f32 a6);
s64 fclFadeSetDefault(s64 a1, s64 a1_, f64 a3, f64 a4, f64 a5, f64 a6, f64 a7);
#ifdef __cplusplus
}
#endif
