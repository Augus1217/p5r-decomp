#pragma once

#include "types.h"
#include "forward.h"
#include "app/camp/cmpDrawBuffers.h"
#include "app/graphics/sprite/sprMainButton.h"

/// Size 0x20.
typedef struct cmpPressAnyInputSlot_tag
{
    u8 unk0[16]; ///< 0x0
    s64 fnGetValue; ///< 0x10
    s64 fnUpdateRefs; ///< 0x18
} cmpPressAnyInputSlot;
SIZE_ASSERT(cmpPressAnyInputSlot, 32);
OFFSET_ASSERT(cmpPressAnyInputSlot, unk0, 0);
OFFSET_ASSERT(cmpPressAnyInputSlot, fnGetValue, 16);
OFFSET_ASSERT(cmpPressAnyInputSlot, fnUpdateRefs, 24);

/// Size 0x8.
typedef struct cmpPressAnyInputSource_tag
{
    cmpPressAnyInputSlot *pSlot; ///< 0x0
} cmpPressAnyInputSource;
SIZE_ASSERT(cmpPressAnyInputSource, 8);
OFFSET_ASSERT(cmpPressAnyInputSource, pSlot, 0);

/// Size 0x18.
typedef struct cmpPressAnyRefList_tag
{
    s32 numRefs; ///< 0x0
    u8 unk4[4]; ///< 0x4
    s64 unk8; ///< 0x8
    s32 unk10; ///< 0x10
    u8 pad_14[4]; ///< 0x14
} cmpPressAnyRefList;
SIZE_ASSERT(cmpPressAnyRefList, 24);
OFFSET_ASSERT(cmpPressAnyRefList, numRefs, 0);
OFFSET_ASSERT(cmpPressAnyRefList, unk4, 4);
OFFSET_ASSERT(cmpPressAnyRefList, unk8, 8);
OFFSET_ASSERT(cmpPressAnyRefList, unk10, 16);

/// Size 0x758.
typedef struct cmpPressAnyWork_tag
{
    u8 unk0[1840]; ///< 0x0
    s64 pRefCounted; ///< 0x730
    cmpPressAnyRefList *pRefList; ///< 0x738
    s64 refNum; ///< 0x740
    s64 trackedRef; ///< 0x748
    cmpPressAnyInputSource *pInputSource; ///< 0x750
} cmpPressAnyWork;
SIZE_ASSERT(cmpPressAnyWork, 1880);
OFFSET_ASSERT(cmpPressAnyWork, unk0, 0);
OFFSET_ASSERT(cmpPressAnyWork, pRefCounted, 1840);
OFFSET_ASSERT(cmpPressAnyWork, pRefList, 1848);
OFFSET_ASSERT(cmpPressAnyWork, refNum, 1856);
OFFSET_ASSERT(cmpPressAnyWork, trackedRef, 1864);
OFFSET_ASSERT(cmpPressAnyWork, pInputSource, 1872);

/// Size 0x30.
typedef struct fldPressAnyFadeState_tag
{
    u16 flags; ///< 0x0
    s16 index; ///< 0x2
    u8 unk4[4]; ///< 0x4
    s64 pAnimTable; ///< 0x8
    s64 pMesh; ///< 0x10
    s16 animIds[10]; ///< 0x18
    s16 count; ///< 0x2C
    s16 maxCount; ///< 0x2E
} fldPressAnyFadeState;
SIZE_ASSERT(fldPressAnyFadeState, 48);
OFFSET_ASSERT(fldPressAnyFadeState, flags, 0);
OFFSET_ASSERT(fldPressAnyFadeState, index, 2);
OFFSET_ASSERT(fldPressAnyFadeState, unk4, 4);
OFFSET_ASSERT(fldPressAnyFadeState, pAnimTable, 8);
OFFSET_ASSERT(fldPressAnyFadeState, pMesh, 16);
OFFSET_ASSERT(fldPressAnyFadeState, animIds, 24);
OFFSET_ASSERT(fldPressAnyFadeState, count, 44);
OFFSET_ASSERT(fldPressAnyFadeState, maxCount, 46);

/// Size 0x730.
typedef struct fldPressAnyPanelArray_tag
{
    s16 flagBits; ///< 0x0
    u8 unk2[6]; ///< 0x2
    s16 selId; ///< 0x8
    s16 panelIdx; ///< 0xA
    s16 panelType; ///< 0xC
    u8 unke[18]; ///< 0xE
    s64 pObjList; ///< 0x20
    s64 pAnimList; ///< 0x28
    u8 unk30[48]; ///< 0x30
    s64 pSlotA; ///< 0x60
    s64 pSlotB; ///< 0x68
    s64 pSlotC; ///< 0x70
    s64 pSlotD; ///< 0x78
    s64 pSlotE; ///< 0x80
    s64 pSlotF; ///< 0x88
    s64 pSlotG; ///< 0x90
    s64 pSlotH; ///< 0x98
    s64 pSlotI; ///< 0xA0
    s64 pObject; ///< 0xA8
    cmpUiAnimObjectState *pCursorAnim; ///< 0xB0
    u8 unkb8[8]; ///< 0xB8
    cmpUiAnimObjectState *pSlotAnims[13]; ///< 0xC0
    s64 pFlags; ///< 0x128
    s32 animFlags; ///< 0x130
    u16 stepMode; ///< 0x134
    s16 stepIdx; ///< 0x136
    s16 isOpen; ///< 0x138
    u8 unk13a[6]; ///< 0x13A
    s16 stateFlags; ///< 0x140
    s16 state; ///< 0x142
    u8 unk144[4]; ///< 0x144
    s64 pMeshHandle; ///< 0x148
    s64 pMesh; ///< 0x150
    u8 unk158[264]; ///< 0x158
    s16 panelFlags; ///< 0x260
    s16 pending; ///< 0x262
    u8 unk264[4]; ///< 0x264
    s64 pCellPair; ///< 0x268
    s64 pModel; ///< 0x270
    u8 unk278[632]; ///< 0x278
    s32 optFlags; ///< 0x4F0
    u8 unk4f4[4]; ///< 0x4F4
    s64 pEnv; ///< 0x4F8
    u8 unk500[472]; ///< 0x500
    fldButtonDrawState btnDrawStateA; ///< 0x6D8
    fldButtonDrawState btnDrawStateB; ///< 0x6F8
    u8 unk718[8]; ///< 0x718
    gfdTexture *pTexture; ///< 0x720
    s64 pSoundPlayer; ///< 0x728
} fldPressAnyPanelArray;
SIZE_ASSERT(fldPressAnyPanelArray, 1840);
OFFSET_ASSERT(fldPressAnyPanelArray, flagBits, 0);
OFFSET_ASSERT(fldPressAnyPanelArray, unk2, 2);
OFFSET_ASSERT(fldPressAnyPanelArray, selId, 8);
OFFSET_ASSERT(fldPressAnyPanelArray, panelIdx, 10);
OFFSET_ASSERT(fldPressAnyPanelArray, panelType, 12);
OFFSET_ASSERT(fldPressAnyPanelArray, unke, 14);
OFFSET_ASSERT(fldPressAnyPanelArray, pObjList, 32);
OFFSET_ASSERT(fldPressAnyPanelArray, pAnimList, 40);
OFFSET_ASSERT(fldPressAnyPanelArray, unk30, 48);
OFFSET_ASSERT(fldPressAnyPanelArray, pSlotA, 96);
OFFSET_ASSERT(fldPressAnyPanelArray, pSlotB, 104);
OFFSET_ASSERT(fldPressAnyPanelArray, pSlotC, 112);
OFFSET_ASSERT(fldPressAnyPanelArray, pSlotD, 120);
OFFSET_ASSERT(fldPressAnyPanelArray, pSlotE, 128);
OFFSET_ASSERT(fldPressAnyPanelArray, pSlotF, 136);
OFFSET_ASSERT(fldPressAnyPanelArray, pSlotG, 144);
OFFSET_ASSERT(fldPressAnyPanelArray, pSlotH, 152);
OFFSET_ASSERT(fldPressAnyPanelArray, pSlotI, 160);
OFFSET_ASSERT(fldPressAnyPanelArray, pObject, 168);
OFFSET_ASSERT(fldPressAnyPanelArray, pCursorAnim, 176);
OFFSET_ASSERT(fldPressAnyPanelArray, unkb8, 184);
OFFSET_ASSERT(fldPressAnyPanelArray, pSlotAnims, 192);
OFFSET_ASSERT(fldPressAnyPanelArray, pFlags, 296);
OFFSET_ASSERT(fldPressAnyPanelArray, animFlags, 304);
OFFSET_ASSERT(fldPressAnyPanelArray, stepMode, 308);
OFFSET_ASSERT(fldPressAnyPanelArray, stepIdx, 310);
OFFSET_ASSERT(fldPressAnyPanelArray, isOpen, 312);
OFFSET_ASSERT(fldPressAnyPanelArray, unk13a, 314);
OFFSET_ASSERT(fldPressAnyPanelArray, stateFlags, 320);
OFFSET_ASSERT(fldPressAnyPanelArray, state, 322);
OFFSET_ASSERT(fldPressAnyPanelArray, unk144, 324);
OFFSET_ASSERT(fldPressAnyPanelArray, pMeshHandle, 328);
OFFSET_ASSERT(fldPressAnyPanelArray, pMesh, 336);
OFFSET_ASSERT(fldPressAnyPanelArray, unk158, 344);
OFFSET_ASSERT(fldPressAnyPanelArray, panelFlags, 608);
OFFSET_ASSERT(fldPressAnyPanelArray, pending, 610);
OFFSET_ASSERT(fldPressAnyPanelArray, unk264, 612);
OFFSET_ASSERT(fldPressAnyPanelArray, pCellPair, 616);
OFFSET_ASSERT(fldPressAnyPanelArray, pModel, 624);
OFFSET_ASSERT(fldPressAnyPanelArray, unk278, 632);
OFFSET_ASSERT(fldPressAnyPanelArray, optFlags, 1264);
OFFSET_ASSERT(fldPressAnyPanelArray, unk4f4, 1268);
OFFSET_ASSERT(fldPressAnyPanelArray, pEnv, 1272);
OFFSET_ASSERT(fldPressAnyPanelArray, unk500, 1280);
OFFSET_ASSERT(fldPressAnyPanelArray, btnDrawStateA, 1752);
OFFSET_ASSERT(fldPressAnyPanelArray, btnDrawStateB, 1784);
OFFSET_ASSERT(fldPressAnyPanelArray, unk718, 1816);
OFFSET_ASSERT(fldPressAnyPanelArray, pTexture, 1824);
OFFSET_ASSERT(fldPressAnyPanelArray, pSoundPlayer, 1832);

/// Size 0x730.
typedef struct fldPressAnyPanelSet_tag
{
    u8 unk0[8]; ///< 0x0
    s16 unk8; ///< 0x8
    s16 unka; ///< 0xA
    s16 unkc; ///< 0xC
    u8 unke[18]; ///< 0xE
    s64 unk20; ///< 0x20
    cmpUiAnimObjectState *pAnimA; ///< 0x28
    cmpUiAnimObjectState *pAnimB; ///< 0x30
    cmpUiAnimObjectState *pAnimC; ///< 0x38
    cmpUiAnimObjectState *pAnimD; ///< 0x40
    cmpUiAnimObjectState *pAnimE; ///< 0x48
    cmpUiAnimObjectState *pAnimF; ///< 0x50
    u8 unk58[8]; ///< 0x58
    s64 unk60; ///< 0x60
    s64 pSlotA; ///< 0x68
    s64 pSlotB; ///< 0x70
    s64 pSlotC; ///< 0x78
    s64 pSlotD; ///< 0x80
    s64 pSlotE; ///< 0x88
    s64 pSlotF; ///< 0x90
    s64 pSlotG; ///< 0x98
    s64 pSlotH; ///< 0xA0
    s64 unka8; ///< 0xA8
    s64 unkb0; ///< 0xB0
    u8 unkb8[8]; ///< 0xB8
    cmpUiAnimObjectState *pAnimG; ///< 0xC0
    cmpUiAnimObjectState *pAnimH; ///< 0xC8
    cmpUiAnimObjectState *pAnimI; ///< 0xD0
    cmpUiAnimObjectState *pAnimJ; ///< 0xD8
    cmpUiAnimObjectState *pAnimK; ///< 0xE0
    cmpUiAnimObjectState *pAnimL; ///< 0xE8
    cmpUiAnimObjectState *pAnimM; ///< 0xF0
    cmpUiAnimObjectState *pAnimN; ///< 0xF8
    cmpUiAnimObjectState *pAnimO; ///< 0x100
    cmpUiAnimObjectState *pAnimP; ///< 0x108
    cmpUiAnimObjectState *pAnimQ; ///< 0x110
    cmpUiAnimObjectState *pAnimR; ///< 0x118
    cmpUiAnimObjectState *pAnimS; ///< 0x120
    s64 unk128; ///< 0x128
    u8 unk130[6]; ///< 0x130
    s16 unk136; ///< 0x136
    s16 unk138; ///< 0x138
    u8 unk13a[6]; ///< 0x13A
    s16 unk140; ///< 0x140
    s16 unk142; ///< 0x142
    u8 unk144[4]; ///< 0x144
    s64 unk148; ///< 0x148
    s64 unk150; ///< 0x150
    u8 unk158[20]; ///< 0x158
    s32 unk16c; ///< 0x16C
    u8 unk170[98]; ///< 0x170
    s16 unk1d2; ///< 0x1D2
    u8 unk1d4[46]; ///< 0x1D4
    s16 unk202; ///< 0x202
    u8 unk204[46]; ///< 0x204
    s16 unk232; ///< 0x232
    u8 unk234[44]; ///< 0x234
    s16 unk260; ///< 0x260
    s16 unk262; ///< 0x262
    u8 unk264[4]; ///< 0x264
    s64 unk268; ///< 0x268
    s64 unk270; ///< 0x270
    u8 unk278[26]; ///< 0x278
    s16 unk292; ///< 0x292
    u8 unk294[4]; ///< 0x294
    s64 unk298; ///< 0x298
    s64 unk2a0; ///< 0x2A0
    u8 unk2a8[24]; ///< 0x2A8
    s32 unk2c0; ///< 0x2C0
    u8 unk2c4[52]; ///< 0x2C4
    s32 unk2f8; ///< 0x2F8
    u8 unk2fc[52]; ///< 0x2FC
    s32 unk330; ///< 0x330
    u8 unk334[52]; ///< 0x334
    s32 unk368; ///< 0x368
    u8 unk36c[52]; ///< 0x36C
    s32 unk3a0; ///< 0x3A0
    u8 unk3a4[52]; ///< 0x3A4
    s32 unk3d8; ///< 0x3D8
    u8 unk3dc[52]; ///< 0x3DC
    s32 unk410; ///< 0x410
    u8 unk414[52]; ///< 0x414
    s32 unk448; ///< 0x448
    u8 unk44c[4]; ///< 0x44C
    s16 unk450; ///< 0x450
    s16 unk452; ///< 0x452
    u8 unk454[4]; ///< 0x454
    s64 unk458; ///< 0x458
    s64 unk460; ///< 0x460
    u8 unk468[24]; ///< 0x468
    s32 unk480; ///< 0x480
    u8 unk484[52]; ///< 0x484
    s32 unk4b8; ///< 0x4B8
    u8 unk4bc[52]; ///< 0x4BC
    s32 unk4f0; ///< 0x4F0
    u8 unk4f4[4]; ///< 0x4F4
    s64 unk4f8; ///< 0x4F8
    u8 unk500[472]; ///< 0x500
    fldButtonDrawState buttonDrawStateA; ///< 0x6D8
    fldButtonDrawState buttonDrawStateB; ///< 0x6F8
    u8 unk718[8]; ///< 0x718
    s64 unk720; ///< 0x720
    s64 unk728; ///< 0x728
} fldPressAnyPanelSet;
SIZE_ASSERT(fldPressAnyPanelSet, 1840);
OFFSET_ASSERT(fldPressAnyPanelSet, unk0, 0);
OFFSET_ASSERT(fldPressAnyPanelSet, unk8, 8);
OFFSET_ASSERT(fldPressAnyPanelSet, unka, 10);
OFFSET_ASSERT(fldPressAnyPanelSet, unkc, 12);
OFFSET_ASSERT(fldPressAnyPanelSet, unke, 14);
OFFSET_ASSERT(fldPressAnyPanelSet, unk20, 32);
OFFSET_ASSERT(fldPressAnyPanelSet, pAnimA, 40);
OFFSET_ASSERT(fldPressAnyPanelSet, pAnimB, 48);
OFFSET_ASSERT(fldPressAnyPanelSet, pAnimC, 56);
OFFSET_ASSERT(fldPressAnyPanelSet, pAnimD, 64);
OFFSET_ASSERT(fldPressAnyPanelSet, pAnimE, 72);
OFFSET_ASSERT(fldPressAnyPanelSet, pAnimF, 80);
OFFSET_ASSERT(fldPressAnyPanelSet, unk58, 88);
OFFSET_ASSERT(fldPressAnyPanelSet, unk60, 96);
OFFSET_ASSERT(fldPressAnyPanelSet, pSlotA, 104);
OFFSET_ASSERT(fldPressAnyPanelSet, pSlotB, 112);
OFFSET_ASSERT(fldPressAnyPanelSet, pSlotC, 120);
OFFSET_ASSERT(fldPressAnyPanelSet, pSlotD, 128);
OFFSET_ASSERT(fldPressAnyPanelSet, pSlotE, 136);
OFFSET_ASSERT(fldPressAnyPanelSet, pSlotF, 144);
OFFSET_ASSERT(fldPressAnyPanelSet, pSlotG, 152);
OFFSET_ASSERT(fldPressAnyPanelSet, pSlotH, 160);
OFFSET_ASSERT(fldPressAnyPanelSet, unka8, 168);
OFFSET_ASSERT(fldPressAnyPanelSet, unkb0, 176);
OFFSET_ASSERT(fldPressAnyPanelSet, unkb8, 184);
OFFSET_ASSERT(fldPressAnyPanelSet, pAnimG, 192);
OFFSET_ASSERT(fldPressAnyPanelSet, pAnimH, 200);
OFFSET_ASSERT(fldPressAnyPanelSet, pAnimI, 208);
OFFSET_ASSERT(fldPressAnyPanelSet, pAnimJ, 216);
OFFSET_ASSERT(fldPressAnyPanelSet, pAnimK, 224);
OFFSET_ASSERT(fldPressAnyPanelSet, pAnimL, 232);
OFFSET_ASSERT(fldPressAnyPanelSet, pAnimM, 240);
OFFSET_ASSERT(fldPressAnyPanelSet, pAnimN, 248);
OFFSET_ASSERT(fldPressAnyPanelSet, pAnimO, 256);
OFFSET_ASSERT(fldPressAnyPanelSet, pAnimP, 264);
OFFSET_ASSERT(fldPressAnyPanelSet, pAnimQ, 272);
OFFSET_ASSERT(fldPressAnyPanelSet, pAnimR, 280);
OFFSET_ASSERT(fldPressAnyPanelSet, pAnimS, 288);
OFFSET_ASSERT(fldPressAnyPanelSet, unk128, 296);
OFFSET_ASSERT(fldPressAnyPanelSet, unk130, 304);
OFFSET_ASSERT(fldPressAnyPanelSet, unk136, 310);
OFFSET_ASSERT(fldPressAnyPanelSet, unk138, 312);
OFFSET_ASSERT(fldPressAnyPanelSet, unk13a, 314);
OFFSET_ASSERT(fldPressAnyPanelSet, unk140, 320);
OFFSET_ASSERT(fldPressAnyPanelSet, unk142, 322);
OFFSET_ASSERT(fldPressAnyPanelSet, unk144, 324);
OFFSET_ASSERT(fldPressAnyPanelSet, unk148, 328);
OFFSET_ASSERT(fldPressAnyPanelSet, unk150, 336);
OFFSET_ASSERT(fldPressAnyPanelSet, unk158, 344);
OFFSET_ASSERT(fldPressAnyPanelSet, unk16c, 364);
OFFSET_ASSERT(fldPressAnyPanelSet, unk170, 368);
OFFSET_ASSERT(fldPressAnyPanelSet, unk1d2, 466);
OFFSET_ASSERT(fldPressAnyPanelSet, unk1d4, 468);
OFFSET_ASSERT(fldPressAnyPanelSet, unk202, 514);
OFFSET_ASSERT(fldPressAnyPanelSet, unk204, 516);
OFFSET_ASSERT(fldPressAnyPanelSet, unk232, 562);
OFFSET_ASSERT(fldPressAnyPanelSet, unk234, 564);
OFFSET_ASSERT(fldPressAnyPanelSet, unk260, 608);
OFFSET_ASSERT(fldPressAnyPanelSet, unk262, 610);
OFFSET_ASSERT(fldPressAnyPanelSet, unk264, 612);
OFFSET_ASSERT(fldPressAnyPanelSet, unk268, 616);
OFFSET_ASSERT(fldPressAnyPanelSet, unk270, 624);
OFFSET_ASSERT(fldPressAnyPanelSet, unk278, 632);
OFFSET_ASSERT(fldPressAnyPanelSet, unk292, 658);
OFFSET_ASSERT(fldPressAnyPanelSet, unk294, 660);
OFFSET_ASSERT(fldPressAnyPanelSet, unk298, 664);
OFFSET_ASSERT(fldPressAnyPanelSet, unk2a0, 672);
OFFSET_ASSERT(fldPressAnyPanelSet, unk2a8, 680);
OFFSET_ASSERT(fldPressAnyPanelSet, unk2c0, 704);
OFFSET_ASSERT(fldPressAnyPanelSet, unk2c4, 708);
OFFSET_ASSERT(fldPressAnyPanelSet, unk2f8, 760);
OFFSET_ASSERT(fldPressAnyPanelSet, unk2fc, 764);
OFFSET_ASSERT(fldPressAnyPanelSet, unk330, 816);
OFFSET_ASSERT(fldPressAnyPanelSet, unk334, 820);
OFFSET_ASSERT(fldPressAnyPanelSet, unk368, 872);
OFFSET_ASSERT(fldPressAnyPanelSet, unk36c, 876);
OFFSET_ASSERT(fldPressAnyPanelSet, unk3a0, 928);
OFFSET_ASSERT(fldPressAnyPanelSet, unk3a4, 932);
OFFSET_ASSERT(fldPressAnyPanelSet, unk3d8, 984);
OFFSET_ASSERT(fldPressAnyPanelSet, unk3dc, 988);
OFFSET_ASSERT(fldPressAnyPanelSet, unk410, 1040);
OFFSET_ASSERT(fldPressAnyPanelSet, unk414, 1044);
OFFSET_ASSERT(fldPressAnyPanelSet, unk448, 1096);
OFFSET_ASSERT(fldPressAnyPanelSet, unk44c, 1100);
OFFSET_ASSERT(fldPressAnyPanelSet, unk450, 1104);
OFFSET_ASSERT(fldPressAnyPanelSet, unk452, 1106);
OFFSET_ASSERT(fldPressAnyPanelSet, unk454, 1108);
OFFSET_ASSERT(fldPressAnyPanelSet, unk458, 1112);
OFFSET_ASSERT(fldPressAnyPanelSet, unk460, 1120);
OFFSET_ASSERT(fldPressAnyPanelSet, unk468, 1128);
OFFSET_ASSERT(fldPressAnyPanelSet, unk480, 1152);
OFFSET_ASSERT(fldPressAnyPanelSet, unk484, 1156);
OFFSET_ASSERT(fldPressAnyPanelSet, unk4b8, 1208);
OFFSET_ASSERT(fldPressAnyPanelSet, unk4bc, 1212);
OFFSET_ASSERT(fldPressAnyPanelSet, unk4f0, 1264);
OFFSET_ASSERT(fldPressAnyPanelSet, unk4f4, 1268);
OFFSET_ASSERT(fldPressAnyPanelSet, unk4f8, 1272);
OFFSET_ASSERT(fldPressAnyPanelSet, unk500, 1280);
OFFSET_ASSERT(fldPressAnyPanelSet, buttonDrawStateA, 1752);
OFFSET_ASSERT(fldPressAnyPanelSet, buttonDrawStateB, 1784);
OFFSET_ASSERT(fldPressAnyPanelSet, unk718, 1816);
OFFSET_ASSERT(fldPressAnyPanelSet, unk720, 1824);
OFFSET_ASSERT(fldPressAnyPanelSet, unk728, 1832);

/// Size 0x18.
typedef struct gfdEPLPolygonState_tag
{
    u8 elapsed[16]; ///< 0x0
    f32 angle; ///< 0x10
    u8 unk14[4]; ///< 0x14
} gfdEPLPolygonState;
SIZE_ASSERT(gfdEPLPolygonState, 24);
OFFSET_ASSERT(gfdEPLPolygonState, elapsed, 0);
OFFSET_ASSERT(gfdEPLPolygonState, angle, 16);
OFFSET_ASSERT(gfdEPLPolygonState, unk14, 20);

/// Size 0x30.
typedef struct gfdExportCameraSource_tag
{
    u8 unk0[40]; ///< 0x0
    s64 pNode; ///< 0x28
} gfdExportCameraSource;
SIZE_ASSERT(gfdExportCameraSource, 48);
OFFSET_ASSERT(gfdExportCameraSource, unk0, 0);
OFFSET_ASSERT(gfdExportCameraSource, pNode, 40);

/// Size 0x4.
typedef struct gfdUiAnimDrawSlot_tag
{
    s32 unk0; ///< 0x0
} gfdUiAnimDrawSlot;
SIZE_ASSERT(gfdUiAnimDrawSlot, 4);
OFFSET_ASSERT(gfdUiAnimDrawSlot, unk0, 0);

/// Size 0x748.
typedef struct gfdUiAnimDrawWork_tag
{
    u8 unk0[40]; ///< 0x0
    s64 pEntryTop; ///< 0x28
    s64 pStateAlpha; ///< 0x30
    s64 pEntryFace; ///< 0x38
    s64 pEntryBack; ///< 0x40
    s64 pEntryLeft; ///< 0x48
    s64 pEntryRight; ///< 0x50
    s64 pStateBase; ///< 0x58
    s64 pEntryMid; ///< 0x60
    u8 unk68[32]; ///< 0x68
    s64 pEntryHead; ///< 0x88
    s64 pEntryTail; ///< 0x90
    s64 pEntryCore; ///< 0x98
    s64 pStateMain; ///< 0xA0
    s64 pEntryRing; ///< 0xA8
    s64 pStateSub; ///< 0xB0
    u8 unkb8[8]; ///< 0xB8
    cmpPanelSearchObjAnimEntry *entryList[4]; ///< 0xC0
    s64 pStampFirst; ///< 0xE0
    s64 pStampSecond; ///< 0xE8
    u8 unkf0[1040]; ///< 0xF0
    f32 posX; ///< 0x500
    f32 posY; ///< 0x504
    u8 unk508[8]; ///< 0x508
    gfdEPLPolygonState polygonState; ///< 0x510
    u8 unk528[8]; ///< 0x528
    cmpDrawQuadParamSet quadParamA; ///< 0x530
    u8 unk5c8[36]; ///< 0x5C8
    cmpDrawQuadParamSet quadParamB; ///< 0x5EC
    u8 unk684[36]; ///< 0x684
    s64 pSprite; ///< 0x6A8
    void *pSpriteList; ///< 0x6B0
    u8 unk6b8[32]; ///< 0x6B8
    appScaleSource scaleSrcA; ///< 0x6D8
    appScaleSource scaleSrcB; ///< 0x6F8
    u8 unk718[8]; ///< 0x718
    s64 pTexture; ///< 0x720
    u8 unk728[16]; ///< 0x728
    gfdUiAnimDrawSlot *pSlot; ///< 0x738
    s64 userData; ///< 0x740
} gfdUiAnimDrawWork;
SIZE_ASSERT(gfdUiAnimDrawWork, 1864);
OFFSET_ASSERT(gfdUiAnimDrawWork, unk0, 0);
OFFSET_ASSERT(gfdUiAnimDrawWork, pEntryTop, 40);
OFFSET_ASSERT(gfdUiAnimDrawWork, pStateAlpha, 48);
OFFSET_ASSERT(gfdUiAnimDrawWork, pEntryFace, 56);
OFFSET_ASSERT(gfdUiAnimDrawWork, pEntryBack, 64);
OFFSET_ASSERT(gfdUiAnimDrawWork, pEntryLeft, 72);
OFFSET_ASSERT(gfdUiAnimDrawWork, pEntryRight, 80);
OFFSET_ASSERT(gfdUiAnimDrawWork, pStateBase, 88);
OFFSET_ASSERT(gfdUiAnimDrawWork, pEntryMid, 96);
OFFSET_ASSERT(gfdUiAnimDrawWork, unk68, 104);
OFFSET_ASSERT(gfdUiAnimDrawWork, pEntryHead, 136);
OFFSET_ASSERT(gfdUiAnimDrawWork, pEntryTail, 144);
OFFSET_ASSERT(gfdUiAnimDrawWork, pEntryCore, 152);
OFFSET_ASSERT(gfdUiAnimDrawWork, pStateMain, 160);
OFFSET_ASSERT(gfdUiAnimDrawWork, pEntryRing, 168);
OFFSET_ASSERT(gfdUiAnimDrawWork, pStateSub, 176);
OFFSET_ASSERT(gfdUiAnimDrawWork, unkb8, 184);
OFFSET_ASSERT(gfdUiAnimDrawWork, entryList, 192);
OFFSET_ASSERT(gfdUiAnimDrawWork, pStampFirst, 224);
OFFSET_ASSERT(gfdUiAnimDrawWork, pStampSecond, 232);
OFFSET_ASSERT(gfdUiAnimDrawWork, unkf0, 240);
OFFSET_ASSERT(gfdUiAnimDrawWork, posX, 1280);
OFFSET_ASSERT(gfdUiAnimDrawWork, posY, 1284);
OFFSET_ASSERT(gfdUiAnimDrawWork, unk508, 1288);
OFFSET_ASSERT(gfdUiAnimDrawWork, polygonState, 1296);
OFFSET_ASSERT(gfdUiAnimDrawWork, unk528, 1320);
OFFSET_ASSERT(gfdUiAnimDrawWork, quadParamA, 1328);
OFFSET_ASSERT(gfdUiAnimDrawWork, unk5c8, 1480);
OFFSET_ASSERT(gfdUiAnimDrawWork, quadParamB, 1516);
OFFSET_ASSERT(gfdUiAnimDrawWork, unk684, 1668);
OFFSET_ASSERT(gfdUiAnimDrawWork, pSprite, 1704);
OFFSET_ASSERT(gfdUiAnimDrawWork, pSpriteList, 1712);
OFFSET_ASSERT(gfdUiAnimDrawWork, unk6b8, 1720);
OFFSET_ASSERT(gfdUiAnimDrawWork, scaleSrcA, 1752);
OFFSET_ASSERT(gfdUiAnimDrawWork, scaleSrcB, 1784);
OFFSET_ASSERT(gfdUiAnimDrawWork, unk718, 1816);
OFFSET_ASSERT(gfdUiAnimDrawWork, pTexture, 1824);
OFFSET_ASSERT(gfdUiAnimDrawWork, unk728, 1832);
OFFSET_ASSERT(gfdUiAnimDrawWork, pSlot, 1848);
OFFSET_ASSERT(gfdUiAnimDrawWork, userData, 1856);

#ifdef __cplusplus
extern "C" {
#endif
s64 cmpPressAnyTaskCreate(gfdTask *a0);
s64 cmpPressAnyTaskUpdate(gfdTask *x0_0, long double a1) HIDDEN;
s64 cmpPanelTaskFree(gfdTask *a0) HIDDEN;
s32 cmpTitleTaskKill(gfdTask *pTask);
s64 fldReturnZeroCallback(void);
s64 cmpPressAnySkipBindingSet(cmpPressAnyWork *a0, s64 a1);
void cmpPressAnyPanelSetState(fldPressAnyPanelArray *a1, u16 a2);
u32 *cmpPressAnyMenuBindingSet(cmpPressAnyWork *a0);
s64 fldForwardCall(s64 a1) HIDDEN;
s64 cmpUiAnimDrawQuads(s64 a0, gfdUiAnimDrawWork *a1) HIDDEN;
s64 cmpSelectObjectRefReset(cmpPressAnyWork *a0, s64 a1);
s64 cmpPressAnyPanelShow(fldPressAnyPanelSet *pPanelSet);
s64 cmpPressAnyPanelHide(fldPressAnyPanelSet *a0);
void cmpPressAnyObjectHide(s64 a1);
void fldPressAnyFadeSetAnim(gfdAnimController *result, s16 animIndex, s32 blendFrames);
void cmpPressAnyAnimUpdate(void *a0);
s32 fldPressAnyFadeUpdate(fldPressAnyFadeState *pFade);
void gfdSceneApplyExportCamera(gfdExportCameraSource *a0, f32 *a1) HIDDEN;
u32 *cmpUiAnimBuildQuadList(gfdUiAnimDrawWork *a0);
void cmpUiAnimSetFade(gfdUiAnimDrawWork *a0, u16 a1, u8 a2, f32 a3, f32 a4);
u32 j_gfdDeviceGetWidthA(void);
u32 j_gfdDeviceGetHeight(void);
extern u32 cmpTitleMenuBindCodesA[3] HIDDEN;
extern u32 cmpTitleMenuBindCodesB[3] HIDDEN;
extern const char *cmpTitleMenuBindNames[3];
extern const char *cmpPressAnySkipBindNames[3] HIDDEN;
extern f32 gfdUiAnimQuadTableA[8] HIDDEN;
extern f32 gfdUiAnimQuadTableB[8] HIDDEN;
extern char cmpPressAnyOptionLabel0[0] HIDDEN;
#ifdef __cplusplus
}
#endif
