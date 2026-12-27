#pragma once

#include "types.h"
#include "forward.h"

/// Size 0x18.
typedef struct btlPersonaDeleteInputEntry_tag
{
    u8 unk0[16]; ///< 0x0
    s64 pSelectMenu; ///< 0x10
} btlPersonaDeleteInputEntry;
SIZE_ASSERT(btlPersonaDeleteInputEntry, 24);
OFFSET_ASSERT(btlPersonaDeleteInputEntry, unk0, 0);
OFFSET_ASSERT(btlPersonaDeleteInputEntry, pSelectMenu, 16);

/// Size 0x8.
typedef struct btlPersonaDeleteInputSource_tag
{
    btlPersonaDeleteInputEntry *pVtbl; ///< 0x0
} btlPersonaDeleteInputSource;
SIZE_ASSERT(btlPersonaDeleteInputSource, 8);
OFFSET_ASSERT(btlPersonaDeleteInputSource, pVtbl, 0);

/// Size 0x11.
typedef struct btlPersonaDeleteMenuItem_tag
{
    u8 unk0[16]; ///< 0x0
    u8 refCount; ///< 0x10
} btlPersonaDeleteMenuItem;
SIZE_ASSERT(btlPersonaDeleteMenuItem, 17);
OFFSET_ASSERT(btlPersonaDeleteMenuItem, unk0, 0);
OFFSET_ASSERT(btlPersonaDeleteMenuItem, refCount, 16);

/// Size 0x420.
typedef struct btlPersonaDeleteUpdateWork_tag
{
    u8 unk0[8]; ///< 0x0
    s32 cursorIndex; ///< 0x8
    u8 stockIds[26]; ///< 0xC
    s16 itemCount; ///< 0x26
    u8 unk28[868]; ///< 0x28
    s16 flags; ///< 0x38C
    u8 unk38e[18]; ///< 0x38E
    s32 animPhase; ///< 0x3A0
    s32 alpha; ///< 0x3A4
    s64 animSpeed; ///< 0x3A8
    s32 subState; ///< 0x3B0
    f32 animTimer; ///< 0x3B4
    f32 animTimerSub; ///< 0x3B8
    u8 localPersonaWork[68]; ///< 0x3BC
    void *pListData; ///< 0x400
    btlPersonaDeleteWork *pWork; ///< 0x408
    gfdTask *pStatusPanel; ///< 0x410
    gfdTask *pEffectTask; ///< 0x418
} btlPersonaDeleteUpdateWork;
SIZE_ASSERT(btlPersonaDeleteUpdateWork, 1056);
OFFSET_ASSERT(btlPersonaDeleteUpdateWork, unk0, 0);
OFFSET_ASSERT(btlPersonaDeleteUpdateWork, cursorIndex, 8);
OFFSET_ASSERT(btlPersonaDeleteUpdateWork, stockIds, 12);
OFFSET_ASSERT(btlPersonaDeleteUpdateWork, itemCount, 38);
OFFSET_ASSERT(btlPersonaDeleteUpdateWork, unk28, 40);
OFFSET_ASSERT(btlPersonaDeleteUpdateWork, flags, 908);
OFFSET_ASSERT(btlPersonaDeleteUpdateWork, unk38e, 910);
OFFSET_ASSERT(btlPersonaDeleteUpdateWork, animPhase, 928);
OFFSET_ASSERT(btlPersonaDeleteUpdateWork, alpha, 932);
OFFSET_ASSERT(btlPersonaDeleteUpdateWork, animSpeed, 936);
OFFSET_ASSERT(btlPersonaDeleteUpdateWork, subState, 944);
OFFSET_ASSERT(btlPersonaDeleteUpdateWork, animTimer, 948);
OFFSET_ASSERT(btlPersonaDeleteUpdateWork, animTimerSub, 952);
OFFSET_ASSERT(btlPersonaDeleteUpdateWork, localPersonaWork, 956);
OFFSET_ASSERT(btlPersonaDeleteUpdateWork, pListData, 1024);
OFFSET_ASSERT(btlPersonaDeleteUpdateWork, pWork, 1032);
OFFSET_ASSERT(btlPersonaDeleteUpdateWork, pStatusPanel, 1040);
OFFSET_ASSERT(btlPersonaDeleteUpdateWork, pEffectTask, 1048);

/// Size 0x48.
typedef struct btlPersonaDeleteWork_tag
{
    s64 pVtbl; ///< 0x0
    btlPersonaDeleteInputSource *pInputSource; ///< 0x8
    s32 index; ///< 0x10
    u8 unk14[4]; ///< 0x14
    s64 pSelectObject; ///< 0x18
    btlPersonaDeleteMenuItem *pMenuInput; ///< 0x20
    u8 bOkBound; ///< 0x28
    u8 unk29[7]; ///< 0x29
    s64 pOkHandle; ///< 0x30
    u8 bCancelBound; ///< 0x38
    u8 unk39[7]; ///< 0x39
    s64 pCancelHandle; ///< 0x40
} btlPersonaDeleteWork;
SIZE_ASSERT(btlPersonaDeleteWork, 72);
OFFSET_ASSERT(btlPersonaDeleteWork, pVtbl, 0);
OFFSET_ASSERT(btlPersonaDeleteWork, pInputSource, 8);
OFFSET_ASSERT(btlPersonaDeleteWork, index, 16);
OFFSET_ASSERT(btlPersonaDeleteWork, unk14, 20);
OFFSET_ASSERT(btlPersonaDeleteWork, pSelectObject, 24);
OFFSET_ASSERT(btlPersonaDeleteWork, pMenuInput, 32);
OFFSET_ASSERT(btlPersonaDeleteWork, bOkBound, 40);
OFFSET_ASSERT(btlPersonaDeleteWork, unk29, 41);
OFFSET_ASSERT(btlPersonaDeleteWork, pOkHandle, 48);
OFFSET_ASSERT(btlPersonaDeleteWork, bCancelBound, 56);
OFFSET_ASSERT(btlPersonaDeleteWork, unk39, 57);
OFFSET_ASSERT(btlPersonaDeleteWork, pCancelHandle, 64);

/// Size 0x50.
typedef struct cmpCampFrameRecord_tag
{
    u8 unk0[72]; ///< 0x0
    s64 pTable; ///< 0x48
} cmpCampFrameRecord;
SIZE_ASSERT(cmpCampFrameRecord, 80);
OFFSET_ASSERT(cmpCampFrameRecord, unk0, 0);
OFFSET_ASSERT(cmpCampFrameRecord, pTable, 72);

/// Size 0x410.
typedef struct cmpCampFrameWork_tag
{
    u8 unk0[2]; ///< 0x0
    s16 phase; ///< 0x2
    u8 unk4[34]; ///< 0x4
    s16 subPhase; ///< 0x26
    u8 flags; ///< 0x28
    u8 unk29[59]; ///< 0x29
    f32 posX; ///< 0x64
    f32 posY; ///< 0x68
    u8 unk6c[16]; ///< 0x6C
    u8 mode; ///< 0x7C
    u8 unk7d[495]; ///< 0x7D
    f32 dstX; ///< 0x26C
    f32 dstY; ///< 0x270
    u8 layer; ///< 0x274
    u8 unk275[3]; ///< 0x275
    f32 srcX; ///< 0x278
    f32 srcY; ///< 0x27C
    u8 unk280[16]; ///< 0x280
    f32 rot; ///< 0x290
    u8 unk294[20]; ///< 0x294
    u8 colorA; ///< 0x2A8
    u8 unk2a9[3]; ///< 0x2A9
    f32 scaleXA; ///< 0x2AC
    f32 scaleYA; ///< 0x2B0
    u8 unk2b4[16]; ///< 0x2B4
    f32 rotA; ///< 0x2C4
    u8 unk2c8[20]; ///< 0x2C8
    u8 colorB; ///< 0x2DC
    u8 unk2dd[3]; ///< 0x2DD
    f32 scaleXB; ///< 0x2E0
    f32 scaleYB; ///< 0x2E4
    u8 unk2e8[16]; ///< 0x2E8
    f32 rotB; ///< 0x2F8
    u8 unk2fc[20]; ///< 0x2FC
    u8 colorC; ///< 0x310
    u8 unk311[3]; ///< 0x311
    f32 scaleXC; ///< 0x314
    f32 scaleYC; ///< 0x318
    u8 unk31c[16]; ///< 0x31C
    f32 rotC; ///< 0x32C
    u8 unk330[8]; ///< 0x330
    u8 layerFlags; ///< 0x338
    u8 unk339[83]; ///< 0x339
    u8 ctrlFlags; ///< 0x38C
    u8 unk38d[3]; ///< 0x38D
    f32 frameTime; ///< 0x390
    f32 blendScale; ///< 0x394
    f32 blendAlpha; ///< 0x398
    f32 fadeScale; ///< 0x39C
    f32 timer; ///< 0x3A0
    f32 blendVal; ///< 0x3A4
    f32 blendRate; ///< 0x3A8
    s32 blendBits; ///< 0x3AC
    f32 fade; ///< 0x3B0
    f32 fadeRate; ///< 0x3B4
    s32 fadeBits; ///< 0x3B8
    s16 stateFlags; ///< 0x3BC
    s16 state; ///< 0x3BE
    f32 stateTimer; ///< 0x3C0
    f32 stateBlend; ///< 0x3C4
    s32 scale; ///< 0x3C8
    u8 unk3cc[52]; ///< 0x3CC
    s64 pCameraTarget; ///< 0x400
    cmpCampFrameRecord *pRecord; ///< 0x408
} cmpCampFrameWork;
SIZE_ASSERT(cmpCampFrameWork, 1040);
OFFSET_ASSERT(cmpCampFrameWork, unk0, 0);
OFFSET_ASSERT(cmpCampFrameWork, phase, 2);
OFFSET_ASSERT(cmpCampFrameWork, unk4, 4);
OFFSET_ASSERT(cmpCampFrameWork, subPhase, 38);
OFFSET_ASSERT(cmpCampFrameWork, flags, 40);
OFFSET_ASSERT(cmpCampFrameWork, unk29, 41);
OFFSET_ASSERT(cmpCampFrameWork, posX, 100);
OFFSET_ASSERT(cmpCampFrameWork, posY, 104);
OFFSET_ASSERT(cmpCampFrameWork, unk6c, 108);
OFFSET_ASSERT(cmpCampFrameWork, mode, 124);
OFFSET_ASSERT(cmpCampFrameWork, unk7d, 125);
OFFSET_ASSERT(cmpCampFrameWork, dstX, 620);
OFFSET_ASSERT(cmpCampFrameWork, dstY, 624);
OFFSET_ASSERT(cmpCampFrameWork, layer, 628);
OFFSET_ASSERT(cmpCampFrameWork, unk275, 629);
OFFSET_ASSERT(cmpCampFrameWork, srcX, 632);
OFFSET_ASSERT(cmpCampFrameWork, srcY, 636);
OFFSET_ASSERT(cmpCampFrameWork, unk280, 640);
OFFSET_ASSERT(cmpCampFrameWork, rot, 656);
OFFSET_ASSERT(cmpCampFrameWork, unk294, 660);
OFFSET_ASSERT(cmpCampFrameWork, colorA, 680);
OFFSET_ASSERT(cmpCampFrameWork, unk2a9, 681);
OFFSET_ASSERT(cmpCampFrameWork, scaleXA, 684);
OFFSET_ASSERT(cmpCampFrameWork, scaleYA, 688);
OFFSET_ASSERT(cmpCampFrameWork, unk2b4, 692);
OFFSET_ASSERT(cmpCampFrameWork, rotA, 708);
OFFSET_ASSERT(cmpCampFrameWork, unk2c8, 712);
OFFSET_ASSERT(cmpCampFrameWork, colorB, 732);
OFFSET_ASSERT(cmpCampFrameWork, unk2dd, 733);
OFFSET_ASSERT(cmpCampFrameWork, scaleXB, 736);
OFFSET_ASSERT(cmpCampFrameWork, scaleYB, 740);
OFFSET_ASSERT(cmpCampFrameWork, unk2e8, 744);
OFFSET_ASSERT(cmpCampFrameWork, rotB, 760);
OFFSET_ASSERT(cmpCampFrameWork, unk2fc, 764);
OFFSET_ASSERT(cmpCampFrameWork, colorC, 784);
OFFSET_ASSERT(cmpCampFrameWork, unk311, 785);
OFFSET_ASSERT(cmpCampFrameWork, scaleXC, 788);
OFFSET_ASSERT(cmpCampFrameWork, scaleYC, 792);
OFFSET_ASSERT(cmpCampFrameWork, unk31c, 796);
OFFSET_ASSERT(cmpCampFrameWork, rotC, 812);
OFFSET_ASSERT(cmpCampFrameWork, unk330, 816);
OFFSET_ASSERT(cmpCampFrameWork, layerFlags, 824);
OFFSET_ASSERT(cmpCampFrameWork, unk339, 825);
OFFSET_ASSERT(cmpCampFrameWork, ctrlFlags, 908);
OFFSET_ASSERT(cmpCampFrameWork, unk38d, 909);
OFFSET_ASSERT(cmpCampFrameWork, frameTime, 912);
OFFSET_ASSERT(cmpCampFrameWork, blendScale, 916);
OFFSET_ASSERT(cmpCampFrameWork, blendAlpha, 920);
OFFSET_ASSERT(cmpCampFrameWork, fadeScale, 924);
OFFSET_ASSERT(cmpCampFrameWork, timer, 928);
OFFSET_ASSERT(cmpCampFrameWork, blendVal, 932);
OFFSET_ASSERT(cmpCampFrameWork, blendRate, 936);
OFFSET_ASSERT(cmpCampFrameWork, blendBits, 940);
OFFSET_ASSERT(cmpCampFrameWork, fade, 944);
OFFSET_ASSERT(cmpCampFrameWork, fadeRate, 948);
OFFSET_ASSERT(cmpCampFrameWork, fadeBits, 952);
OFFSET_ASSERT(cmpCampFrameWork, stateFlags, 956);
OFFSET_ASSERT(cmpCampFrameWork, state, 958);
OFFSET_ASSERT(cmpCampFrameWork, stateTimer, 960);
OFFSET_ASSERT(cmpCampFrameWork, stateBlend, 964);
OFFSET_ASSERT(cmpCampFrameWork, scale, 968);
OFFSET_ASSERT(cmpCampFrameWork, unk3cc, 972);
OFFSET_ASSERT(cmpCampFrameWork, pCameraTarget, 1024);
OFFSET_ASSERT(cmpCampFrameWork, pRecord, 1032);

/// Size 0x38.
typedef struct cmpFadeOverlayWork_tag
{
    u8 unk0[40]; ///< 0x0
    u8 flags; ///< 0x28
    u8 unk29[7]; ///< 0x29
    gfdTexture *pTexture; ///< 0x30
} cmpFadeOverlayWork;
SIZE_ASSERT(cmpFadeOverlayWork, 56);
OFFSET_ASSERT(cmpFadeOverlayWork, unk0, 0);
OFFSET_ASSERT(cmpFadeOverlayWork, flags, 40);
OFFSET_ASSERT(cmpFadeOverlayWork, unk29, 41);
OFFSET_ASSERT(cmpFadeOverlayWork, pTexture, 48);

extern "C" {
s64 btlPersonaDeleteCreate(btlPersonaDeleteWork *a0, s32 a1);
s64 btlResultPsOverflowStart2(gfdTask *a1, u32 a2);
s64 stCombineTogetherMain(gfdTask *a1) HIDDEN;
void btlPersonaDeleteDestroy(gfdTask *pTask) HIDDEN;
bool btlPersonaDeleteIsDone(void);
s64 btlPersonaDeleteLoad(gfdTask *a1) HIDDEN;
s64 btlSpriteTaskDestroy(gfdTask *a0) HIDDEN;
s32 btlPersonaDeleteUpdate(btlPersonaDeleteUpdateWork *pWork);
void cmpDrawFadeOverlay(s64 a0, cmpFadeOverlayWork *pWork) HIDDEN;
void cmpCampFrameDraw(s64 a0, cmpCampFrameWork *a1) HIDDEN;
s64 subChatEnd(s64 a1) HIDDEN;
void lineDraw(f32 width, f32 angleDeg);
extern s16 cmpFramePrimIndices[4] HIDDEN;
extern f32 s_btlPersonaDeleteColors7[8] HIDDEN;
extern const char *cmpTaskNameTable;
extern void *btlRefSetTable HIDDEN;
}
