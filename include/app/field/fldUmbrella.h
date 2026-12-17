#pragma once

#include "types.h"
#include "forward.h"

struct fldEffectColor_tag
{
    u8 unk0[960];
    s32 color;
};
SIZE_ASSERT(fldEffectColor_tag, 964);
OFFSET_ASSERT(fldEffectColor_tag, unk0, 0);
OFFSET_ASSERT(fldEffectColor_tag, color, 960);

struct fldEffectLoop_tag
{
    u8 unk0[1005];
    u8 loopFlags;
};
SIZE_ASSERT(fldEffectLoop_tag, 1006);
OFFSET_ASSERT(fldEffectLoop_tag, unk0, 0);
OFFSET_ASSERT(fldEffectLoop_tag, loopFlags, 1005);

struct fldEffectNotState_tag
{
    u8 unk0[1004];
    u8 flags;
};
SIZE_ASSERT(fldEffectNotState_tag, 1005);
OFFSET_ASSERT(fldEffectNotState_tag, unk0, 0);
OFFSET_ASSERT(fldEffectNotState_tag, flags, 1004);

struct fldEffectPrepare_tag
{
    s64 pTexture;
    u8 unk8[8];
    s64 pMesh0;
    u8 unk18[16];
    s64 pMesh1;
    u8 unk30[16];
    s64 pMesh2;
    u8 unk48[934];
    u8 pad_3ee[2];
};
SIZE_ASSERT(fldEffectPrepare_tag, 1008);
OFFSET_ASSERT(fldEffectPrepare_tag, pTexture, 0);
OFFSET_ASSERT(fldEffectPrepare_tag, unk8, 8);
OFFSET_ASSERT(fldEffectPrepare_tag, pMesh0, 16);
OFFSET_ASSERT(fldEffectPrepare_tag, unk18, 24);
OFFSET_ASSERT(fldEffectPrepare_tag, pMesh1, 40);
OFFSET_ASSERT(fldEffectPrepare_tag, unk30, 48);
OFFSET_ASSERT(fldEffectPrepare_tag, pMesh2, 64);
OFFSET_ASSERT(fldEffectPrepare_tag, unk48, 72);

struct fldEffectResource_tag
{
    s64 pTexture;
    s64 pTexture1;
    s64 pMesh0;
    u8 unk18[16];
    s64 pMesh1;
    u8 unk30[16];
    s64 pMesh2;
    u8 unk48[600];
    s32 meshPairCount;
    u8 unk2a4[328];
    s16 flags;
    u8 pad_3ee[2];
};
SIZE_ASSERT(fldEffectResource_tag, 1008);
OFFSET_ASSERT(fldEffectResource_tag, pTexture, 0);
OFFSET_ASSERT(fldEffectResource_tag, pTexture1, 8);
OFFSET_ASSERT(fldEffectResource_tag, pMesh0, 16);
OFFSET_ASSERT(fldEffectResource_tag, unk18, 24);
OFFSET_ASSERT(fldEffectResource_tag, pMesh1, 40);
OFFSET_ASSERT(fldEffectResource_tag, unk30, 48);
OFFSET_ASSERT(fldEffectResource_tag, pMesh2, 64);
OFFSET_ASSERT(fldEffectResource_tag, unk48, 72);
OFFSET_ASSERT(fldEffectResource_tag, meshPairCount, 672);
OFFSET_ASSERT(fldEffectResource_tag, unk2a4, 676);
OFFSET_ASSERT(fldEffectResource_tag, flags, 1004);

struct fldOverlayView_tag
{
    u8 unk0[956];
    f32 curPos;
    u8 unk3c0[36];
    f32 targetPos;
    s16 colorFrom;
    s16 colorTo;
    u8 flags;
    u8 unk3ed[3];
};
SIZE_ASSERT(fldOverlayView_tag, 1008);
OFFSET_ASSERT(fldOverlayView_tag, unk0, 0);
OFFSET_ASSERT(fldOverlayView_tag, curPos, 956);
OFFSET_ASSERT(fldOverlayView_tag, unk3c0, 960);
OFFSET_ASSERT(fldOverlayView_tag, targetPos, 996);
OFFSET_ASSERT(fldOverlayView_tag, colorFrom, 1000);
OFFSET_ASSERT(fldOverlayView_tag, colorTo, 1002);
OFFSET_ASSERT(fldOverlayView_tag, flags, 1004);
OFFSET_ASSERT(fldOverlayView_tag, unk3ed, 1005);

struct fldOverlay_tag
{
    u8 unk0[8];
    s64 handle;
    u8 unk10[940];
    f32 curPos;
    u8 unk3c0[28];
    f32 alpha;
    f32 fade;
    f32 targetPos;
    s16 colorFrom;
    s16 colorTo;
    u8 unk3ec[2];
    s16 colorIdx;
    u8 level;
    u8 pad_3f1[7];
};
SIZE_ASSERT(fldOverlay_tag, 1016);
OFFSET_ASSERT(fldOverlay_tag, unk0, 0);
OFFSET_ASSERT(fldOverlay_tag, handle, 8);
OFFSET_ASSERT(fldOverlay_tag, unk10, 16);
OFFSET_ASSERT(fldOverlay_tag, curPos, 956);
OFFSET_ASSERT(fldOverlay_tag, unk3c0, 960);
OFFSET_ASSERT(fldOverlay_tag, alpha, 988);
OFFSET_ASSERT(fldOverlay_tag, fade, 992);
OFFSET_ASSERT(fldOverlay_tag, targetPos, 996);
OFFSET_ASSERT(fldOverlay_tag, colorFrom, 1000);
OFFSET_ASSERT(fldOverlay_tag, colorTo, 1002);
OFFSET_ASSERT(fldOverlay_tag, unk3ec, 1004);
OFFSET_ASSERT(fldOverlay_tag, colorIdx, 1006);
OFFSET_ASSERT(fldOverlay_tag, level, 1008);

struct fldUmbrellaSceneBlock_tag
{
    u8 unk0[40];
    s64 unk28;
};
SIZE_ASSERT(fldUmbrellaSceneBlock_tag, 48);
OFFSET_ASSERT(fldUmbrellaSceneBlock_tag, unk0, 0);
OFFSET_ASSERT(fldUmbrellaSceneBlock_tag, unk28, 40);

struct fldUmbrellaScene_tag
{
    u8 unk0[8];
    s64 pTex;
    s64 pMesh;
    u8 unk18[8];
    s32 flags;
    u8 unk24[156];
    fldUmbrellaSceneBlock_tag *pBlock;
    u8 unkc8[472];
    s32 num;
    u8 unk2a4[8];
    f32 posX;
    f32 posY;
    u8 unk2b4[4];
    f32 curB;
    f32 startX;
    f32 baseY;
    f32 endX;
    f32 baseZ;
    f32 startB;
    f32 endB;
    f32 lastTime;
    f32 duration;
    f32 timer;
    u8 unk2e0[16];
    f32 curC;
    f32 curD;
    u8 unk2f8[4];
    f32 curE;
    f32 startC;
    f32 baseD;
    f32 endC;
    f32 baseE;
    f32 startE;
    f32 endE;
    f32 lastE;
    f32 durationE;
    f32 timerE;
    u8 unk324[16];
    f32 curF;
    f32 curG;
    u8 unk33c[4];
    f32 curH;
    f32 startF;
    f32 baseG;
    f32 endF;
    f32 baseH;
    f32 startH;
    f32 endH;
    f32 lastH;
    f32 durationH;
    f32 timerH;
    u8 unk368[16];
    f32 curI;
    f32 curJ;
    u8 unk380[4];
    f32 curK;
    f32 startI;
    f32 baseI;
    f32 endI;
    f32 baseJ;
    f32 startJ;
    f32 endJ;
    f32 lastJ;
    f32 durationJ;
    f32 timerJ;
    u8 unk3ac[8];
    f32 stepRate;
    u8 unk3b8[4];
    f32 accum;
    u8 unk3c0[4];
    f32 centerX;
    f32 centerY;
    f32 width;
    f32 height;
    s32 initScale;
    f32 angle;
    u8 unk3dc[8];
    s32 lastAccum;
    s16 curIdx;
    s16 nextIdx;
    u8 unk3ec[2];
    s16 mode;
    u8 state;
    u8 prevIdx;
    u8 keyIdx;
    u8 pad_3f3[5];
};
SIZE_ASSERT(fldUmbrellaScene_tag, 1016);
OFFSET_ASSERT(fldUmbrellaScene_tag, unk0, 0);
OFFSET_ASSERT(fldUmbrellaScene_tag, pTex, 8);
OFFSET_ASSERT(fldUmbrellaScene_tag, pMesh, 16);
OFFSET_ASSERT(fldUmbrellaScene_tag, unk18, 24);
OFFSET_ASSERT(fldUmbrellaScene_tag, flags, 32);
OFFSET_ASSERT(fldUmbrellaScene_tag, unk24, 36);
OFFSET_ASSERT(fldUmbrellaScene_tag, pBlock, 192);
OFFSET_ASSERT(fldUmbrellaScene_tag, unkc8, 200);
OFFSET_ASSERT(fldUmbrellaScene_tag, num, 672);
OFFSET_ASSERT(fldUmbrellaScene_tag, unk2a4, 676);
OFFSET_ASSERT(fldUmbrellaScene_tag, posX, 684);
OFFSET_ASSERT(fldUmbrellaScene_tag, posY, 688);
OFFSET_ASSERT(fldUmbrellaScene_tag, unk2b4, 692);
OFFSET_ASSERT(fldUmbrellaScene_tag, curB, 696);
OFFSET_ASSERT(fldUmbrellaScene_tag, startX, 700);
OFFSET_ASSERT(fldUmbrellaScene_tag, baseY, 704);
OFFSET_ASSERT(fldUmbrellaScene_tag, endX, 708);
OFFSET_ASSERT(fldUmbrellaScene_tag, baseZ, 712);
OFFSET_ASSERT(fldUmbrellaScene_tag, startB, 716);
OFFSET_ASSERT(fldUmbrellaScene_tag, endB, 720);
OFFSET_ASSERT(fldUmbrellaScene_tag, lastTime, 724);
OFFSET_ASSERT(fldUmbrellaScene_tag, duration, 728);
OFFSET_ASSERT(fldUmbrellaScene_tag, timer, 732);
OFFSET_ASSERT(fldUmbrellaScene_tag, unk2e0, 736);
OFFSET_ASSERT(fldUmbrellaScene_tag, curC, 752);
OFFSET_ASSERT(fldUmbrellaScene_tag, curD, 756);
OFFSET_ASSERT(fldUmbrellaScene_tag, unk2f8, 760);
OFFSET_ASSERT(fldUmbrellaScene_tag, curE, 764);
OFFSET_ASSERT(fldUmbrellaScene_tag, startC, 768);
OFFSET_ASSERT(fldUmbrellaScene_tag, baseD, 772);
OFFSET_ASSERT(fldUmbrellaScene_tag, endC, 776);
OFFSET_ASSERT(fldUmbrellaScene_tag, baseE, 780);
OFFSET_ASSERT(fldUmbrellaScene_tag, startE, 784);
OFFSET_ASSERT(fldUmbrellaScene_tag, endE, 788);
OFFSET_ASSERT(fldUmbrellaScene_tag, lastE, 792);
OFFSET_ASSERT(fldUmbrellaScene_tag, durationE, 796);
OFFSET_ASSERT(fldUmbrellaScene_tag, timerE, 800);
OFFSET_ASSERT(fldUmbrellaScene_tag, unk324, 804);
OFFSET_ASSERT(fldUmbrellaScene_tag, curF, 820);
OFFSET_ASSERT(fldUmbrellaScene_tag, curG, 824);
OFFSET_ASSERT(fldUmbrellaScene_tag, unk33c, 828);
OFFSET_ASSERT(fldUmbrellaScene_tag, curH, 832);
OFFSET_ASSERT(fldUmbrellaScene_tag, startF, 836);
OFFSET_ASSERT(fldUmbrellaScene_tag, baseG, 840);
OFFSET_ASSERT(fldUmbrellaScene_tag, endF, 844);
OFFSET_ASSERT(fldUmbrellaScene_tag, baseH, 848);
OFFSET_ASSERT(fldUmbrellaScene_tag, startH, 852);
OFFSET_ASSERT(fldUmbrellaScene_tag, endH, 856);
OFFSET_ASSERT(fldUmbrellaScene_tag, lastH, 860);
OFFSET_ASSERT(fldUmbrellaScene_tag, durationH, 864);
OFFSET_ASSERT(fldUmbrellaScene_tag, timerH, 868);
OFFSET_ASSERT(fldUmbrellaScene_tag, unk368, 872);
OFFSET_ASSERT(fldUmbrellaScene_tag, curI, 888);
OFFSET_ASSERT(fldUmbrellaScene_tag, curJ, 892);
OFFSET_ASSERT(fldUmbrellaScene_tag, unk380, 896);
OFFSET_ASSERT(fldUmbrellaScene_tag, curK, 900);
OFFSET_ASSERT(fldUmbrellaScene_tag, startI, 904);
OFFSET_ASSERT(fldUmbrellaScene_tag, baseI, 908);
OFFSET_ASSERT(fldUmbrellaScene_tag, endI, 912);
OFFSET_ASSERT(fldUmbrellaScene_tag, baseJ, 916);
OFFSET_ASSERT(fldUmbrellaScene_tag, startJ, 920);
OFFSET_ASSERT(fldUmbrellaScene_tag, endJ, 924);
OFFSET_ASSERT(fldUmbrellaScene_tag, lastJ, 928);
OFFSET_ASSERT(fldUmbrellaScene_tag, durationJ, 932);
OFFSET_ASSERT(fldUmbrellaScene_tag, timerJ, 936);
OFFSET_ASSERT(fldUmbrellaScene_tag, unk3ac, 940);
OFFSET_ASSERT(fldUmbrellaScene_tag, stepRate, 948);
OFFSET_ASSERT(fldUmbrellaScene_tag, unk3b8, 952);
OFFSET_ASSERT(fldUmbrellaScene_tag, accum, 956);
OFFSET_ASSERT(fldUmbrellaScene_tag, unk3c0, 960);
OFFSET_ASSERT(fldUmbrellaScene_tag, centerX, 964);
OFFSET_ASSERT(fldUmbrellaScene_tag, centerY, 968);
OFFSET_ASSERT(fldUmbrellaScene_tag, width, 972);
OFFSET_ASSERT(fldUmbrellaScene_tag, height, 976);
OFFSET_ASSERT(fldUmbrellaScene_tag, initScale, 980);
OFFSET_ASSERT(fldUmbrellaScene_tag, angle, 984);
OFFSET_ASSERT(fldUmbrellaScene_tag, unk3dc, 988);
OFFSET_ASSERT(fldUmbrellaScene_tag, lastAccum, 996);
OFFSET_ASSERT(fldUmbrellaScene_tag, curIdx, 1000);
OFFSET_ASSERT(fldUmbrellaScene_tag, nextIdx, 1002);
OFFSET_ASSERT(fldUmbrellaScene_tag, unk3ec, 1004);
OFFSET_ASSERT(fldUmbrellaScene_tag, mode, 1006);
OFFSET_ASSERT(fldUmbrellaScene_tag, state, 1008);
OFFSET_ASSERT(fldUmbrellaScene_tag, prevIdx, 1009);
OFFSET_ASSERT(fldUmbrellaScene_tag, keyIdx, 1010);

#ifdef __cplusplus
extern "C" {
#endif
s64 fldEffectCheckPrepared(fldEffectPrepare_tag *a0);
s64 fldEffectColorInit(fldEffectColor_tag *a0);
void fldUmbrellaSceneUpdate(fldUmbrellaScene_tag *a0);
void fldUmbrellaSceneSetup(fldUmbrellaScene_tag *a0);
void fldUmbrellaSceneRearrange(fldUmbrellaScene_tag *a0);
void fldUmbrellaShuffle(fldUmbrellaScene_tag *a0);
bool fldEffectCheckNotDone(fldEffectNotState_tag *a0);
void fldDrawOverlayMode(s64 a0, fldOverlay_tag *a1);
void fldUmbrellaSceneDraw(fldUmbrellaScene_tag *a0, s16 a1, f32 a2, char *a3, u32 a4);
void fldEffectRelease(fldEffectResource_tag *a0);
s64 fldEffectCheckLoop(fldEffectLoop_tag *a0);
void fldDrawOverlayQuad(fldOverlay_tag *a0);
void fldUmbrellaRespawn(fldUmbrellaScene_tag *a0, f32 *a1, char a2);
s64 fldUmbrellaTryLayout(fldUmbrellaScene_tag *a0, u8 a1);
void fldDrawOverlayTint(fldOverlay_tag *a0);
void fldDrawOverlaySprites(fldOverlay_tag *a0);
f32 fldDrawOverlayStrip(fldOverlayView_tag *a0);
void takeuchiSceneTestUpdateTask(fldUmbrellaScene_tag *a0, long double a1);
gfdNode_tag *fldEffectMeshRelease(fldMeshNode_tag *a0);
#ifdef __cplusplus
}
#endif
