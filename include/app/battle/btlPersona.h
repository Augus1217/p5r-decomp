#pragma once

#include "types.h"
#include "forward.h"

struct btlPersonaDeleteInputEntry_tag
{
    u8 unk0[16];
    s64 pSelectMenu;
};
SIZE_ASSERT(btlPersonaDeleteInputEntry_tag, 24);
OFFSET_ASSERT(btlPersonaDeleteInputEntry_tag, unk0, 0);
OFFSET_ASSERT(btlPersonaDeleteInputEntry_tag, pSelectMenu, 16);

struct btlPersonaDeleteInputSource_tag
{
    btlPersonaDeleteInputEntry_tag *pVtbl;
};
SIZE_ASSERT(btlPersonaDeleteInputSource_tag, 8);
OFFSET_ASSERT(btlPersonaDeleteInputSource_tag, pVtbl, 0);

struct btlPersonaDeleteMenuItem_tag
{
    u8 unk0[16];
    u8 refCount;
};
SIZE_ASSERT(btlPersonaDeleteMenuItem_tag, 17);
OFFSET_ASSERT(btlPersonaDeleteMenuItem_tag, unk0, 0);
OFFSET_ASSERT(btlPersonaDeleteMenuItem_tag, refCount, 16);

struct btlPersonaDeleteUpdateWork_tag
{
    u8 unk0[8];
    s32 cursorIndex;
    u8 stockIds[26];
    s16 itemCount;
    u8 unk28[868];
    s16 flags;
    u8 unk38e[18];
    s32 animPhase;
    s32 alpha;
    s64 animSpeed;
    s32 subState;
    f32 animTimer;
    f32 animTimerSub;
    u8 localPersonaWork[68];
    s64 pListData;
    u8 unk408[8];
    s64 pStatusPanel;
};
SIZE_ASSERT(btlPersonaDeleteUpdateWork_tag, 1048);
OFFSET_ASSERT(btlPersonaDeleteUpdateWork_tag, unk0, 0);
OFFSET_ASSERT(btlPersonaDeleteUpdateWork_tag, cursorIndex, 8);
OFFSET_ASSERT(btlPersonaDeleteUpdateWork_tag, stockIds, 12);
OFFSET_ASSERT(btlPersonaDeleteUpdateWork_tag, itemCount, 38);
OFFSET_ASSERT(btlPersonaDeleteUpdateWork_tag, unk28, 40);
OFFSET_ASSERT(btlPersonaDeleteUpdateWork_tag, flags, 908);
OFFSET_ASSERT(btlPersonaDeleteUpdateWork_tag, unk38e, 910);
OFFSET_ASSERT(btlPersonaDeleteUpdateWork_tag, animPhase, 928);
OFFSET_ASSERT(btlPersonaDeleteUpdateWork_tag, alpha, 932);
OFFSET_ASSERT(btlPersonaDeleteUpdateWork_tag, animSpeed, 936);
OFFSET_ASSERT(btlPersonaDeleteUpdateWork_tag, subState, 944);
OFFSET_ASSERT(btlPersonaDeleteUpdateWork_tag, animTimer, 948);
OFFSET_ASSERT(btlPersonaDeleteUpdateWork_tag, animTimerSub, 952);
OFFSET_ASSERT(btlPersonaDeleteUpdateWork_tag, localPersonaWork, 956);
OFFSET_ASSERT(btlPersonaDeleteUpdateWork_tag, pListData, 1024);
OFFSET_ASSERT(btlPersonaDeleteUpdateWork_tag, unk408, 1032);
OFFSET_ASSERT(btlPersonaDeleteUpdateWork_tag, pStatusPanel, 1040);

struct btlPersonaDeleteWork_tag
{
    u8 unk0[8];
    btlPersonaDeleteInputSource_tag *pInputSource;
    s32 index;
    u8 unk14[4];
    s64 pSelectObject;
    btlPersonaDeleteMenuItem_tag *pMenuInput;
    u8 bOkBound;
    u8 unk29[7];
    s64 pOkHandle;
    u8 bCancelBound;
    u8 unk39[7];
    s64 pCancelHandle;
};
SIZE_ASSERT(btlPersonaDeleteWork_tag, 72);
OFFSET_ASSERT(btlPersonaDeleteWork_tag, unk0, 0);
OFFSET_ASSERT(btlPersonaDeleteWork_tag, pInputSource, 8);
OFFSET_ASSERT(btlPersonaDeleteWork_tag, index, 16);
OFFSET_ASSERT(btlPersonaDeleteWork_tag, unk14, 20);
OFFSET_ASSERT(btlPersonaDeleteWork_tag, pSelectObject, 24);
OFFSET_ASSERT(btlPersonaDeleteWork_tag, pMenuInput, 32);
OFFSET_ASSERT(btlPersonaDeleteWork_tag, bOkBound, 40);
OFFSET_ASSERT(btlPersonaDeleteWork_tag, unk29, 41);
OFFSET_ASSERT(btlPersonaDeleteWork_tag, pOkHandle, 48);
OFFSET_ASSERT(btlPersonaDeleteWork_tag, bCancelBound, 56);
OFFSET_ASSERT(btlPersonaDeleteWork_tag, unk39, 57);
OFFSET_ASSERT(btlPersonaDeleteWork_tag, pCancelHandle, 64);

struct cmpCampFrameRecord_tag
{
    u8 unk0[72];
    s64 pTable;
};
SIZE_ASSERT(cmpCampFrameRecord_tag, 80);
OFFSET_ASSERT(cmpCampFrameRecord_tag, unk0, 0);
OFFSET_ASSERT(cmpCampFrameRecord_tag, pTable, 72);

struct cmpCampFrameWork_tag
{
    u8 unk0[2];
    s16 phase;
    u8 unk4[34];
    s16 subPhase;
    u8 flags;
    u8 unk29[59];
    f32 posX;
    f32 posY;
    u8 unk6c[16];
    u8 mode;
    u8 unk7d[495];
    f32 dstX;
    f32 dstY;
    u8 layer;
    u8 unk275[3];
    f32 srcX;
    f32 srcY;
    u8 unk280[16];
    f32 rot;
    u8 unk294[20];
    u8 colorA;
    u8 unk2a9[3];
    f32 scaleXA;
    f32 scaleYA;
    u8 unk2b4[16];
    f32 rotA;
    u8 unk2c8[20];
    u8 colorB;
    u8 unk2dd[3];
    f32 scaleXB;
    f32 scaleYB;
    u8 unk2e8[16];
    f32 rotB;
    u8 unk2fc[20];
    u8 colorC;
    u8 unk311[3];
    f32 scaleXC;
    f32 scaleYC;
    u8 unk31c[16];
    f32 rotC;
    u8 unk330[92];
    u8 ctrlFlags;
    u8 unk38d[19];
    f32 timer;
    f32 blendVal;
    f32 blendRate;
    s32 blendBits;
    f32 fade;
    f32 fadeRate;
    s32 fadeBits;
    u8 unk3bc[2];
    s16 state;
    u8 unk3c0[8];
    s32 scale;
    u8 unk3cc[52];
    s64 pCameraTarget;
    cmpCampFrameRecord_tag *pRecord;
};
SIZE_ASSERT(cmpCampFrameWork_tag, 1040);
OFFSET_ASSERT(cmpCampFrameWork_tag, unk0, 0);
OFFSET_ASSERT(cmpCampFrameWork_tag, phase, 2);
OFFSET_ASSERT(cmpCampFrameWork_tag, unk4, 4);
OFFSET_ASSERT(cmpCampFrameWork_tag, subPhase, 38);
OFFSET_ASSERT(cmpCampFrameWork_tag, flags, 40);
OFFSET_ASSERT(cmpCampFrameWork_tag, unk29, 41);
OFFSET_ASSERT(cmpCampFrameWork_tag, posX, 100);
OFFSET_ASSERT(cmpCampFrameWork_tag, posY, 104);
OFFSET_ASSERT(cmpCampFrameWork_tag, unk6c, 108);
OFFSET_ASSERT(cmpCampFrameWork_tag, mode, 124);
OFFSET_ASSERT(cmpCampFrameWork_tag, unk7d, 125);
OFFSET_ASSERT(cmpCampFrameWork_tag, dstX, 620);
OFFSET_ASSERT(cmpCampFrameWork_tag, dstY, 624);
OFFSET_ASSERT(cmpCampFrameWork_tag, layer, 628);
OFFSET_ASSERT(cmpCampFrameWork_tag, unk275, 629);
OFFSET_ASSERT(cmpCampFrameWork_tag, srcX, 632);
OFFSET_ASSERT(cmpCampFrameWork_tag, srcY, 636);
OFFSET_ASSERT(cmpCampFrameWork_tag, unk280, 640);
OFFSET_ASSERT(cmpCampFrameWork_tag, rot, 656);
OFFSET_ASSERT(cmpCampFrameWork_tag, unk294, 660);
OFFSET_ASSERT(cmpCampFrameWork_tag, colorA, 680);
OFFSET_ASSERT(cmpCampFrameWork_tag, unk2a9, 681);
OFFSET_ASSERT(cmpCampFrameWork_tag, scaleXA, 684);
OFFSET_ASSERT(cmpCampFrameWork_tag, scaleYA, 688);
OFFSET_ASSERT(cmpCampFrameWork_tag, unk2b4, 692);
OFFSET_ASSERT(cmpCampFrameWork_tag, rotA, 708);
OFFSET_ASSERT(cmpCampFrameWork_tag, unk2c8, 712);
OFFSET_ASSERT(cmpCampFrameWork_tag, colorB, 732);
OFFSET_ASSERT(cmpCampFrameWork_tag, unk2dd, 733);
OFFSET_ASSERT(cmpCampFrameWork_tag, scaleXB, 736);
OFFSET_ASSERT(cmpCampFrameWork_tag, scaleYB, 740);
OFFSET_ASSERT(cmpCampFrameWork_tag, unk2e8, 744);
OFFSET_ASSERT(cmpCampFrameWork_tag, rotB, 760);
OFFSET_ASSERT(cmpCampFrameWork_tag, unk2fc, 764);
OFFSET_ASSERT(cmpCampFrameWork_tag, colorC, 784);
OFFSET_ASSERT(cmpCampFrameWork_tag, unk311, 785);
OFFSET_ASSERT(cmpCampFrameWork_tag, scaleXC, 788);
OFFSET_ASSERT(cmpCampFrameWork_tag, scaleYC, 792);
OFFSET_ASSERT(cmpCampFrameWork_tag, unk31c, 796);
OFFSET_ASSERT(cmpCampFrameWork_tag, rotC, 812);
OFFSET_ASSERT(cmpCampFrameWork_tag, unk330, 816);
OFFSET_ASSERT(cmpCampFrameWork_tag, ctrlFlags, 908);
OFFSET_ASSERT(cmpCampFrameWork_tag, unk38d, 909);
OFFSET_ASSERT(cmpCampFrameWork_tag, timer, 928);
OFFSET_ASSERT(cmpCampFrameWork_tag, blendVal, 932);
OFFSET_ASSERT(cmpCampFrameWork_tag, blendRate, 936);
OFFSET_ASSERT(cmpCampFrameWork_tag, blendBits, 940);
OFFSET_ASSERT(cmpCampFrameWork_tag, fade, 944);
OFFSET_ASSERT(cmpCampFrameWork_tag, fadeRate, 948);
OFFSET_ASSERT(cmpCampFrameWork_tag, fadeBits, 952);
OFFSET_ASSERT(cmpCampFrameWork_tag, unk3bc, 956);
OFFSET_ASSERT(cmpCampFrameWork_tag, state, 958);
OFFSET_ASSERT(cmpCampFrameWork_tag, unk3c0, 960);
OFFSET_ASSERT(cmpCampFrameWork_tag, scale, 968);
OFFSET_ASSERT(cmpCampFrameWork_tag, unk3cc, 972);
OFFSET_ASSERT(cmpCampFrameWork_tag, pCameraTarget, 1024);
OFFSET_ASSERT(cmpCampFrameWork_tag, pRecord, 1032);

struct cmpFadeOverlayWork_tag
{
    u8 unk0[40];
    u8 flags;
    u8 unk29[7];
    s64 pTexture;
};
SIZE_ASSERT(cmpFadeOverlayWork_tag, 56);
OFFSET_ASSERT(cmpFadeOverlayWork_tag, unk0, 0);
OFFSET_ASSERT(cmpFadeOverlayWork_tag, flags, 40);
OFFSET_ASSERT(cmpFadeOverlayWork_tag, unk29, 41);
OFFSET_ASSERT(cmpFadeOverlayWork_tag, pTexture, 48);

#ifdef __cplusplus
extern "C" {
#endif
s64 btlPersonaDeleteCreate(btlPersonaDeleteWork_tag *a0, s32 a1);
s64 btlResultPsOverflowStart2(gfdTask_tag *a1, u32 a1_);
s64 stCombineTogetherMain(gfdTask_tag *a1);
s64 btlPersonaDeleteIsDone(void);
s64 btlPersonaDeleteLoad(gfdTask_tag *a1);
s64 btlSpriteTaskDestroy(gfdTask_tag *a0);
s64 btlPersonaDeleteUpdate(btlPersonaDeleteUpdateWork_tag *a0);
void cmpDrawFadeOverlay(s64 a0, cmpFadeOverlayWork_tag *a1);
void cmpCampFrameDraw(s64 a0, cmpCampFrameWork_tag *a1);
s64 subChatEnd(s64 a1);
void lineDraw(f32 a1, f32 a1_);
#ifdef __cplusplus
}
#endif
