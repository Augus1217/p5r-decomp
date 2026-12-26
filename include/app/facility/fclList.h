#pragma once

#include "types.h"
#include "forward.h"

/// Size 0xF8.
typedef struct fclCmbWipeWork_tag
{
    s64 state; ///< 0x0
    f32 progress; ///< 0x8
    u8 unkc[4]; ///< 0xC
    s64 pMover; ///< 0x10
    s64 scaleX; ///< 0x18
    f32 offsetX; ///< 0x20
    f32 offsetY; ///< 0x24
    s64 isActive; ///< 0x28
    s32 frameCount; ///< 0x30
    u8 unk34[4]; ///< 0x34
    s64 pMoverMain; ///< 0x38
    s64 scaleVec; ///< 0x40
    s64 speedVec; ///< 0x48
    s64 subState; ///< 0x50
    s32 subFlag; ///< 0x58
    u8 unk5c[4]; ///< 0x5C
    s64 pMoverSub; ///< 0x60
    f32 startPos; ///< 0x68
    u8 unk6c[4]; ///< 0x6C
    f32 endPos; ///< 0x70
    u8 unk74[4]; ///< 0x74
    s64 mode; ///< 0x78
    s32 alpha; ///< 0x80
    u8 unk84[4]; ///< 0x84
    s64 pMoverAlpha; ///< 0x88
    f32 fadeScale; ///< 0x90
    u8 unk94[4]; ///< 0x94
    f32 fadeSpeed; ///< 0x98
    u8 unk9c[4]; ///< 0x9C
    s64 kind; ///< 0xA0
    f32 timer; ///< 0xA8
    u8 unkac[4]; ///< 0xAC
    s64 pMoverAux; ///< 0xB0
    s32 stepSize; ///< 0xB8
    u8 unkbc[4]; ///< 0xBC
    s32 rate; ///< 0xC0
    u8 unkc4[20]; ///< 0xC4
    s64 pMoverHandle; ///< 0xD8
    u8 unke0[24]; ///< 0xE0
} fclCmbWipeWork;
SIZE_ASSERT(fclCmbWipeWork, 248);
OFFSET_ASSERT(fclCmbWipeWork, state, 0);
OFFSET_ASSERT(fclCmbWipeWork, progress, 8);
OFFSET_ASSERT(fclCmbWipeWork, unkc, 12);
OFFSET_ASSERT(fclCmbWipeWork, pMover, 16);
OFFSET_ASSERT(fclCmbWipeWork, scaleX, 24);
OFFSET_ASSERT(fclCmbWipeWork, offsetX, 32);
OFFSET_ASSERT(fclCmbWipeWork, offsetY, 36);
OFFSET_ASSERT(fclCmbWipeWork, isActive, 40);
OFFSET_ASSERT(fclCmbWipeWork, frameCount, 48);
OFFSET_ASSERT(fclCmbWipeWork, unk34, 52);
OFFSET_ASSERT(fclCmbWipeWork, pMoverMain, 56);
OFFSET_ASSERT(fclCmbWipeWork, scaleVec, 64);
OFFSET_ASSERT(fclCmbWipeWork, speedVec, 72);
OFFSET_ASSERT(fclCmbWipeWork, subState, 80);
OFFSET_ASSERT(fclCmbWipeWork, subFlag, 88);
OFFSET_ASSERT(fclCmbWipeWork, unk5c, 92);
OFFSET_ASSERT(fclCmbWipeWork, pMoverSub, 96);
OFFSET_ASSERT(fclCmbWipeWork, startPos, 104);
OFFSET_ASSERT(fclCmbWipeWork, unk6c, 108);
OFFSET_ASSERT(fclCmbWipeWork, endPos, 112);
OFFSET_ASSERT(fclCmbWipeWork, unk74, 116);
OFFSET_ASSERT(fclCmbWipeWork, mode, 120);
OFFSET_ASSERT(fclCmbWipeWork, alpha, 128);
OFFSET_ASSERT(fclCmbWipeWork, unk84, 132);
OFFSET_ASSERT(fclCmbWipeWork, pMoverAlpha, 136);
OFFSET_ASSERT(fclCmbWipeWork, fadeScale, 144);
OFFSET_ASSERT(fclCmbWipeWork, unk94, 148);
OFFSET_ASSERT(fclCmbWipeWork, fadeSpeed, 152);
OFFSET_ASSERT(fclCmbWipeWork, unk9c, 156);
OFFSET_ASSERT(fclCmbWipeWork, kind, 160);
OFFSET_ASSERT(fclCmbWipeWork, timer, 168);
OFFSET_ASSERT(fclCmbWipeWork, unkac, 172);
OFFSET_ASSERT(fclCmbWipeWork, pMoverAux, 176);
OFFSET_ASSERT(fclCmbWipeWork, stepSize, 184);
OFFSET_ASSERT(fclCmbWipeWork, unkbc, 188);
OFFSET_ASSERT(fclCmbWipeWork, rate, 192);
OFFSET_ASSERT(fclCmbWipeWork, unkc4, 196);
OFFSET_ASSERT(fclCmbWipeWork, pMoverHandle, 216);
OFFSET_ASSERT(fclCmbWipeWork, unke0, 224);

/// Size 0x100.
typedef struct fclListCtrlSound_tag
{
    s32 unk0; ///< 0x0
    u8 unk4[28]; ///< 0x4
    s32 seId; ///< 0x20
    s32 scrollPos; ///< 0x24
    s32 prevSeId; ///< 0x28
    u8 unk2c[108]; ///< 0x2C
    f32 unk98; ///< 0x98
    f32 unk9c; ///< 0x9C
    u8 unka0[24]; ///< 0xA0
    f32 unkb8; ///< 0xB8
    f32 unkbc; ///< 0xBC
    u8 unkc0[24]; ///< 0xC0
    f32 unkd8; ///< 0xD8
    f32 unkdc; ///< 0xDC
    u8 unke0[24]; ///< 0xE0
    f32 unkf8; ///< 0xF8
    f32 unkfc; ///< 0xFC
} fclListCtrlSound;
SIZE_ASSERT(fclListCtrlSound, 256);
OFFSET_ASSERT(fclListCtrlSound, unk0, 0);
OFFSET_ASSERT(fclListCtrlSound, unk4, 4);
OFFSET_ASSERT(fclListCtrlSound, seId, 32);
OFFSET_ASSERT(fclListCtrlSound, scrollPos, 36);
OFFSET_ASSERT(fclListCtrlSound, prevSeId, 40);
OFFSET_ASSERT(fclListCtrlSound, unk2c, 44);
OFFSET_ASSERT(fclListCtrlSound, unk98, 152);
OFFSET_ASSERT(fclListCtrlSound, unk9c, 156);
OFFSET_ASSERT(fclListCtrlSound, unka0, 160);
OFFSET_ASSERT(fclListCtrlSound, unkb8, 184);
OFFSET_ASSERT(fclListCtrlSound, unkbc, 188);
OFFSET_ASSERT(fclListCtrlSound, unkc0, 192);
OFFSET_ASSERT(fclListCtrlSound, unkd8, 216);
OFFSET_ASSERT(fclListCtrlSound, unkdc, 220);
OFFSET_ASSERT(fclListCtrlSound, unke0, 224);
OFFSET_ASSERT(fclListCtrlSound, unkf8, 248);
OFFSET_ASSERT(fclListCtrlSound, unkfc, 252);

/// Size 0x30.
typedef struct fclListCtrlState_tag
{
    u8 unk0[32]; ///< 0x0
    s32 seId; ///< 0x20
    s32 scrollPos; ///< 0x24
    s32 prevSeId; ///< 0x28
    u8 unk2c[4]; ///< 0x2C
} fclListCtrlState;
SIZE_ASSERT(fclListCtrlState, 48);
OFFSET_ASSERT(fclListCtrlState, unk0, 0);
OFFSET_ASSERT(fclListCtrlState, seId, 32);
OFFSET_ASSERT(fclListCtrlState, scrollPos, 36);
OFFSET_ASSERT(fclListCtrlState, prevSeId, 40);
OFFSET_ASSERT(fclListCtrlState, unk2c, 44);

/// Size 0x2C.
typedef struct fclStateSlot_tag
{
    u8 unk0[40]; ///< 0x0
    s32 stateId; ///< 0x28
} fclStateSlot;
SIZE_ASSERT(fclStateSlot, 44);
OFFSET_ASSERT(fclStateSlot, unk0, 0);
OFFSET_ASSERT(fclStateSlot, stateId, 40);

/// Size 0xE0.
typedef struct fldPanelSearchObjAnimSet_tag
{
    u8 unk0[16]; ///< 0x0
    utlMoverWork_s *pMover; ///< 0x10
    cmpPanelSearchObjAnimHandle *pAnimHandle; ///< 0x18
    s64 pAnimHandleSub; ///< 0x20
    u8 unk28[16]; ///< 0x28
    utlMoverWork_s *pMoverSub; ///< 0x38
    u8 unk40[32]; ///< 0x40
    utlMoverWork_s *pMoverAlt; ///< 0x60
    u8 unk68[32]; ///< 0x68
    utlMoverWork_s *pMoverLast; ///< 0x88
    u8 unk90[32]; ///< 0x90
    utlMoverWork_s *pMoverExtra; ///< 0xB0
    u8 unkb8[32]; ///< 0xB8
    utlMoverWork_s *pMoverTail; ///< 0xD8
} fldPanelSearchObjAnimSet;
SIZE_ASSERT(fldPanelSearchObjAnimSet, 224);
OFFSET_ASSERT(fldPanelSearchObjAnimSet, unk0, 0);
OFFSET_ASSERT(fldPanelSearchObjAnimSet, pMover, 16);
OFFSET_ASSERT(fldPanelSearchObjAnimSet, pAnimHandle, 24);
OFFSET_ASSERT(fldPanelSearchObjAnimSet, pAnimHandleSub, 32);
OFFSET_ASSERT(fldPanelSearchObjAnimSet, unk28, 40);
OFFSET_ASSERT(fldPanelSearchObjAnimSet, pMoverSub, 56);
OFFSET_ASSERT(fldPanelSearchObjAnimSet, unk40, 64);
OFFSET_ASSERT(fldPanelSearchObjAnimSet, pMoverAlt, 96);
OFFSET_ASSERT(fldPanelSearchObjAnimSet, unk68, 104);
OFFSET_ASSERT(fldPanelSearchObjAnimSet, pMoverLast, 136);
OFFSET_ASSERT(fldPanelSearchObjAnimSet, unk90, 144);
OFFSET_ASSERT(fldPanelSearchObjAnimSet, pMoverExtra, 176);
OFFSET_ASSERT(fldPanelSearchObjAnimSet, unkb8, 184);
OFFSET_ASSERT(fldPanelSearchObjAnimSet, pMoverTail, 216);

#ifdef __cplusplus
extern "C" {
#endif
fclCmbWipeWork *evtWipeCreate_0(utlListWork_s **ppListWork);
void fldPanelSearchObjAnimSetDestroy(fldPanelSearchObjAnimSet *pAnimSet) HIDDEN;
utlListNodeWork_s *fclListFinishTailMovers(utlListWork_s **ppListWork);
bool utlMoverUpdateEasedOffset(s64 a0, void *a1, s32 a2);
void fclCmbWipeListSetNowTime(utlListWork_s **a1, f32 a2);
bool fclWipeListIsEmpty(utlListWork_s **ppListWork);
void fclWipeCreateMove(s32 a0, s32 a1, bool a2, utlListWork_s **a3, f32 a4, f32 a5, f32 a6, f32 a7, f32 a8, f32 a9);
void *evtWipeCreate(utlListWork_s **list, u32 kind, s32 a, s32 b, bool c, f32 x, f32 y);
void fclCmbWipeCreateMove(s32 a0, s32 a1, bool a2, utlListWork_s **a3, f32 a4, f32 a5, f32 a6, f32 a7, f32 a8, f32 a9);
void fclWipeCreateScale(s32 x, s32 y, bool bFlag, utlListWork_s **ppListWork, f32 start, f32 end, f32 posX, f32 posY);
void fclWipeCreateAlpha(s32 x, s32 y, bool bFlag, utlListWork_s **ppListWork, f32 start, f32 end, f32 posX, f32 posY);
void fclCmbWipeFadeCreate(s32 a0, s32 a1, bool a2, utlListWork_s **a3, f32 a4, f32 a5, f32 a6, f32 a7);
f32 fclCmbDrawRotatedRect(s64 a0, s32 a1, u32 a2, u32 a3, f32 a4, f32 a5, long double a6, f32 a7, f32 a8, f32 a9, f32 a10, f32 a11);
s64 fclCmbParticleWorkCreate(void);
s64 fclListCtrlSoundUpdate(fclListCtrlSound *a0, s64 a1, s64 a2);
s32 fclListCtrlStateUpdate(fclListCtrlState *a0, s64 a1, s64 a3, s64 a4, s64 a5);
s64 fclListCtrlSoundUpdateTask(fclListCtrlSound *a0, s64 a1, s64 a2, s64 a3);
utlListNodeWork_s *fclListNodeReset(utlListNodeWork_s *result, s32 a1);
void fclStateSlotSetId(fclStateSlot *pStateSlot, s32 stateId);
void fclCmbFadeSetTarget(char a0, fclCmbRootEffectWork *a1, f32 a2, f32 a3, f32 a4, f32 a5, f32 a6);
void fclFadeSetDefault(bool a0, fclCmbRootEffectWork *a1, f64 a3, f64 a4, f64 a5);
extern f32 fclCmbParticleParams[6] HIDDEN;
#ifdef __cplusplus
}
#endif
