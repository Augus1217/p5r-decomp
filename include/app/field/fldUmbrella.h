#pragma once

#include "types.h"
#include "forward.h"
#include "app/field/fldProcHeat.h"

/// Size 0x3C4.
typedef struct fldEffectColor_tag
{
    u8 unk0[960]; ///< 0x0
    s32 color; ///< 0x3C0
} fldEffectColor;
SIZE_ASSERT(fldEffectColor, 964);
OFFSET_ASSERT(fldEffectColor, unk0, 0);
OFFSET_ASSERT(fldEffectColor, color, 960);

/// Size 0x3EE.
typedef struct fldEffectLoop_tag
{
    u8 unk0[1005]; ///< 0x0
    u8 loopFlags; ///< 0x3ED
} fldEffectLoop;
SIZE_ASSERT(fldEffectLoop, 1006);
OFFSET_ASSERT(fldEffectLoop, unk0, 0);
OFFSET_ASSERT(fldEffectLoop, loopFlags, 1005);

/// Size 0x30.
typedef struct fldEffectMeshPair_tag
{
    u8 unk0[16]; ///< 0x0
    s32 flags; ///< 0x10
    u8 unk14[20]; ///< 0x14
    s32 statusFlags; ///< 0x28
    u8 unk2c[4]; ///< 0x2C
} fldEffectMeshPair;
SIZE_ASSERT(fldEffectMeshPair, 48);
OFFSET_ASSERT(fldEffectMeshPair, unk0, 0);
OFFSET_ASSERT(fldEffectMeshPair, flags, 16);
OFFSET_ASSERT(fldEffectMeshPair, unk14, 20);
OFFSET_ASSERT(fldEffectMeshPair, statusFlags, 40);
OFFSET_ASSERT(fldEffectMeshPair, unk2c, 44);

/// Size 0x3ED.
typedef struct fldEffectNotState_tag
{
    u8 unk0[1004]; ///< 0x0
    u8 flags; ///< 0x3EC
} fldEffectNotState;
SIZE_ASSERT(fldEffectNotState, 1005);
OFFSET_ASSERT(fldEffectNotState, unk0, 0);
OFFSET_ASSERT(fldEffectNotState, flags, 1004);

/// Size 0x3F0.
typedef struct fldEffectPrepare_tag
{
    s64 pTexture; ///< 0x0
    u8 unk8[8]; ///< 0x8
    s64 pMesh0; ///< 0x10
    u8 unk18[8]; ///< 0x18
    s32 mesh0Loaded; ///< 0x20
    u8 unk24[4]; ///< 0x24
    s64 pMesh1; ///< 0x28
    u8 unk30[8]; ///< 0x30
    s32 mesh1Loaded; ///< 0x38
    u8 unk3c[4]; ///< 0x3C
    s64 pMesh2; ///< 0x40
    u8 unk48[8]; ///< 0x48
    s32 mesh2Loaded; ///< 0x50
    u8 unk54[920]; ///< 0x54
    u8 flags; ///< 0x3EC
    u8 unk3ed[1]; ///< 0x3ED
    u8 pad_3ee[2]; ///< 0x3EE
} fldEffectPrepare;
SIZE_ASSERT(fldEffectPrepare, 1008);
OFFSET_ASSERT(fldEffectPrepare, pTexture, 0);
OFFSET_ASSERT(fldEffectPrepare, unk8, 8);
OFFSET_ASSERT(fldEffectPrepare, pMesh0, 16);
OFFSET_ASSERT(fldEffectPrepare, unk18, 24);
OFFSET_ASSERT(fldEffectPrepare, mesh0Loaded, 32);
OFFSET_ASSERT(fldEffectPrepare, unk24, 36);
OFFSET_ASSERT(fldEffectPrepare, pMesh1, 40);
OFFSET_ASSERT(fldEffectPrepare, unk30, 48);
OFFSET_ASSERT(fldEffectPrepare, mesh1Loaded, 56);
OFFSET_ASSERT(fldEffectPrepare, unk3c, 60);
OFFSET_ASSERT(fldEffectPrepare, pMesh2, 64);
OFFSET_ASSERT(fldEffectPrepare, unk48, 72);
OFFSET_ASSERT(fldEffectPrepare, mesh2Loaded, 80);
OFFSET_ASSERT(fldEffectPrepare, unk54, 84);
OFFSET_ASSERT(fldEffectPrepare, flags, 1004);
OFFSET_ASSERT(fldEffectPrepare, unk3ed, 1005);

/// Size 0x3F0.
typedef struct fldEffectResource_tag
{
    s64 pTexture; ///< 0x0
    s64 pTexture1; ///< 0x8
    s64 pMesh0; ///< 0x10
    u8 unk18[8]; ///< 0x18
    s32 mesh0Loaded; ///< 0x20
    u8 unk24[4]; ///< 0x24
    s64 pMesh1; ///< 0x28
    u8 unk30[8]; ///< 0x30
    u8 mesh1Loaded; ///< 0x38
    u8 unk39[7]; ///< 0x39
    s64 pMesh2; ///< 0x40
    u8 unk48[8]; ///< 0x48
    u8 mesh2Loaded; ///< 0x50
    u8 unk51[15]; ///< 0x51
    fldEffectMeshPair meshPairs; ///< 0x60
    u8 unk90[528]; ///< 0x90
    s32 meshPairCount; ///< 0x2A0
    u8 unk2a4[328]; ///< 0x2A4
    s16 flags; ///< 0x3EC
    u8 pad_3ee[2]; ///< 0x3EE
} fldEffectResource;
SIZE_ASSERT(fldEffectResource, 1008);
OFFSET_ASSERT(fldEffectResource, pTexture, 0);
OFFSET_ASSERT(fldEffectResource, pTexture1, 8);
OFFSET_ASSERT(fldEffectResource, pMesh0, 16);
OFFSET_ASSERT(fldEffectResource, unk18, 24);
OFFSET_ASSERT(fldEffectResource, mesh0Loaded, 32);
OFFSET_ASSERT(fldEffectResource, unk24, 36);
OFFSET_ASSERT(fldEffectResource, pMesh1, 40);
OFFSET_ASSERT(fldEffectResource, unk30, 48);
OFFSET_ASSERT(fldEffectResource, mesh1Loaded, 56);
OFFSET_ASSERT(fldEffectResource, unk39, 57);
OFFSET_ASSERT(fldEffectResource, pMesh2, 64);
OFFSET_ASSERT(fldEffectResource, unk48, 72);
OFFSET_ASSERT(fldEffectResource, mesh2Loaded, 80);
OFFSET_ASSERT(fldEffectResource, unk51, 81);
OFFSET_ASSERT(fldEffectResource, meshPairs, 96);
OFFSET_ASSERT(fldEffectResource, unk90, 144);
OFFSET_ASSERT(fldEffectResource, meshPairCount, 672);
OFFSET_ASSERT(fldEffectResource, unk2a4, 676);
OFFSET_ASSERT(fldEffectResource, flags, 1004);

/// Size 0x3F0.
typedef struct fldOverlayView_tag
{
    u8 unk0[956]; ///< 0x0
    f32 curPos; ///< 0x3BC
    u8 unk3c0[36]; ///< 0x3C0
    f32 targetPos; ///< 0x3E4
    s16 colorFrom; ///< 0x3E8
    s16 colorTo; ///< 0x3EA
    u8 flags; ///< 0x3EC
    u8 unk3ed[3]; ///< 0x3ED
} fldOverlayView;
SIZE_ASSERT(fldOverlayView, 1008);
OFFSET_ASSERT(fldOverlayView, unk0, 0);
OFFSET_ASSERT(fldOverlayView, curPos, 956);
OFFSET_ASSERT(fldOverlayView, unk3c0, 960);
OFFSET_ASSERT(fldOverlayView, targetPos, 996);
OFFSET_ASSERT(fldOverlayView, colorFrom, 1000);
OFFSET_ASSERT(fldOverlayView, colorTo, 1002);
OFFSET_ASSERT(fldOverlayView, flags, 1004);
OFFSET_ASSERT(fldOverlayView, unk3ed, 1005);

/// Size 0x3F8.
typedef struct fldOverlay_tag
{
    u8 unk0[8]; ///< 0x0
    s64 handle; ///< 0x8
    u8 unk10[664]; ///< 0x10
    u8 idList[276]; ///< 0x2A8
    f32 curPos; ///< 0x3BC
    u8 unk3c0[28]; ///< 0x3C0
    f32 alpha; ///< 0x3DC
    f32 fade; ///< 0x3E0
    f32 targetPos; ///< 0x3E4
    s16 colorFrom; ///< 0x3E8
    s16 colorTo; ///< 0x3EA
    u8 modeFlags; ///< 0x3EC
    s8 flags; ///< 0x3ED
    s16 colorIdx; ///< 0x3EE
    u8 level; ///< 0x3F0
    u8 pad_3f1[7]; ///< 0x3F1
} fldOverlay;
SIZE_ASSERT(fldOverlay, 1016);
OFFSET_ASSERT(fldOverlay, unk0, 0);
OFFSET_ASSERT(fldOverlay, handle, 8);
OFFSET_ASSERT(fldOverlay, unk10, 16);
OFFSET_ASSERT(fldOverlay, idList, 680);
OFFSET_ASSERT(fldOverlay, curPos, 956);
OFFSET_ASSERT(fldOverlay, unk3c0, 960);
OFFSET_ASSERT(fldOverlay, alpha, 988);
OFFSET_ASSERT(fldOverlay, fade, 992);
OFFSET_ASSERT(fldOverlay, targetPos, 996);
OFFSET_ASSERT(fldOverlay, colorFrom, 1000);
OFFSET_ASSERT(fldOverlay, colorTo, 1002);
OFFSET_ASSERT(fldOverlay, modeFlags, 1004);
OFFSET_ASSERT(fldOverlay, flags, 1005);
OFFSET_ASSERT(fldOverlay, colorIdx, 1006);
OFFSET_ASSERT(fldOverlay, level, 1008);

/// Size 0x60.
typedef struct fldUmbrellaMesh_tag
{
    void *pSceneMesh; ///< 0x0
    s64 pNode; ///< 0x8
    s32 meshFlags; ///< 0x10
    u8 unk14[4]; ///< 0x14
    s64 pMesh; ///< 0x18
    s64 pLeaf; ///< 0x20
    s32 flags; ///< 0x28
    u8 unk2c[44]; ///< 0x2C
    s32 meshIdx; ///< 0x58
    u8 unk5c[4]; ///< 0x5C
} fldUmbrellaMesh;
SIZE_ASSERT(fldUmbrellaMesh, 96);
OFFSET_ASSERT(fldUmbrellaMesh, pSceneMesh, 0);
OFFSET_ASSERT(fldUmbrellaMesh, pNode, 8);
OFFSET_ASSERT(fldUmbrellaMesh, meshFlags, 16);
OFFSET_ASSERT(fldUmbrellaMesh, unk14, 20);
OFFSET_ASSERT(fldUmbrellaMesh, pMesh, 24);
OFFSET_ASSERT(fldUmbrellaMesh, pLeaf, 32);
OFFSET_ASSERT(fldUmbrellaMesh, flags, 40);
OFFSET_ASSERT(fldUmbrellaMesh, unk2c, 44);
OFFSET_ASSERT(fldUmbrellaMesh, meshIdx, 88);
OFFSET_ASSERT(fldUmbrellaMesh, unk5c, 92);

/// Size 0x30.
typedef struct fldUmbrellaSceneBlock_tag
{
    u8 unk0[40]; ///< 0x0
    s64 unk28; ///< 0x28
} fldUmbrellaSceneBlock;
SIZE_ASSERT(fldUmbrellaSceneBlock, 48);
OFFSET_ASSERT(fldUmbrellaSceneBlock, unk0, 0);
OFFSET_ASSERT(fldUmbrellaSceneBlock, unk28, 40);

/// Size 0x3F8.
typedef struct fldUmbrellaScene_tag
{
    u8 unk0[8]; ///< 0x0
    s64 pTex; ///< 0x8
    s64 pMesh; ///< 0x10
    u8 unk18[8]; ///< 0x18
    s32 flags; ///< 0x20
    u8 unk24[60]; ///< 0x24
    fldUmbrellaMesh mesh; ///< 0x60
    fldUmbrellaSceneBlock *pBlock; ///< 0xC0
    u8 unkc8[84]; ///< 0xC8
    fldNpcList_t npcList; ///< 0x11C
    u8 unk124[380]; ///< 0x124
    s32 num; ///< 0x2A0
    f32 blendA; ///< 0x2A4
    u8 unk2a8[4]; ///< 0x2A8
    f32 posX; ///< 0x2AC
    f32 posY; ///< 0x2B0
    u8 unk2b4[4]; ///< 0x2B4
    f32 curB; ///< 0x2B8
    f32 startX; ///< 0x2BC
    f32 baseY; ///< 0x2C0
    f32 endX; ///< 0x2C4
    f32 baseZ; ///< 0x2C8
    f32 startB; ///< 0x2CC
    f32 endB; ///< 0x2D0
    f32 lastTime; ///< 0x2D4
    f32 duration; ///< 0x2D8
    f32 timer; ///< 0x2DC
    u8 unk2e0[8]; ///< 0x2E0
    f32 blendB; ///< 0x2E8
    u8 unk2ec[4]; ///< 0x2EC
    f32 curC; ///< 0x2F0
    f32 curD; ///< 0x2F4
    u8 unk2f8[4]; ///< 0x2F8
    f32 curE; ///< 0x2FC
    f32 startC; ///< 0x300
    f32 baseD; ///< 0x304
    f32 endC; ///< 0x308
    f32 baseE; ///< 0x30C
    f32 startE; ///< 0x310
    f32 endE; ///< 0x314
    f32 lastE; ///< 0x318
    f32 durationE; ///< 0x31C
    f32 timerE; ///< 0x320
    u8 unk324[8]; ///< 0x324
    f32 blendC; ///< 0x32C
    u8 unk330[4]; ///< 0x330
    f32 curF; ///< 0x334
    f32 curG; ///< 0x338
    u8 unk33c[4]; ///< 0x33C
    f32 curH; ///< 0x340
    f32 startF; ///< 0x344
    f32 baseG; ///< 0x348
    f32 endF; ///< 0x34C
    f32 baseH; ///< 0x350
    f32 startH; ///< 0x354
    f32 endH; ///< 0x358
    f32 lastH; ///< 0x35C
    f32 durationH; ///< 0x360
    f32 timerH; ///< 0x364
    u8 unk368[8]; ///< 0x368
    f32 blendD; ///< 0x370
    u8 unk374[4]; ///< 0x374
    f32 curI; ///< 0x378
    f32 curJ; ///< 0x37C
    u8 unk380[4]; ///< 0x380
    f32 curK; ///< 0x384
    f32 startI; ///< 0x388
    f32 baseI; ///< 0x38C
    f32 endI; ///< 0x390
    f32 baseJ; ///< 0x394
    f32 startJ; ///< 0x398
    f32 endJ; ///< 0x39C
    f32 lastJ; ///< 0x3A0
    f32 durationJ; ///< 0x3A4
    f32 timerJ; ///< 0x3A8
    u8 unk3ac[8]; ///< 0x3AC
    f32 stepRate; ///< 0x3B4
    f32 elapsed; ///< 0x3B8
    f32 accum; ///< 0x3BC
    u8 unk3c0[4]; ///< 0x3C0
    f32 centerX; ///< 0x3C4
    f32 centerY; ///< 0x3C8
    f32 width; ///< 0x3CC
    f32 height; ///< 0x3D0
    s32 initScale; ///< 0x3D4
    f32 angle; ///< 0x3D8
    f32 ratio; ///< 0x3DC
    f32 ratioInv; ///< 0x3E0
    s32 lastAccum; ///< 0x3E4
    s16 curIdx; ///< 0x3E8
    s16 nextIdx; ///< 0x3EA
    s16 stateFlags; ///< 0x3EC
    s16 mode; ///< 0x3EE
    u8 state; ///< 0x3F0
    u8 prevIdx; ///< 0x3F1
    u8 keyIdx; ///< 0x3F2
    u8 pad_3f3[5]; ///< 0x3F3
} fldUmbrellaScene;
SIZE_ASSERT(fldUmbrellaScene, 1016);
OFFSET_ASSERT(fldUmbrellaScene, unk0, 0);
OFFSET_ASSERT(fldUmbrellaScene, pTex, 8);
OFFSET_ASSERT(fldUmbrellaScene, pMesh, 16);
OFFSET_ASSERT(fldUmbrellaScene, unk18, 24);
OFFSET_ASSERT(fldUmbrellaScene, flags, 32);
OFFSET_ASSERT(fldUmbrellaScene, unk24, 36);
OFFSET_ASSERT(fldUmbrellaScene, mesh, 96);
OFFSET_ASSERT(fldUmbrellaScene, pBlock, 192);
OFFSET_ASSERT(fldUmbrellaScene, unkc8, 200);
OFFSET_ASSERT(fldUmbrellaScene, npcList, 284);
OFFSET_ASSERT(fldUmbrellaScene, unk124, 292);
OFFSET_ASSERT(fldUmbrellaScene, num, 672);
OFFSET_ASSERT(fldUmbrellaScene, blendA, 676);
OFFSET_ASSERT(fldUmbrellaScene, unk2a8, 680);
OFFSET_ASSERT(fldUmbrellaScene, posX, 684);
OFFSET_ASSERT(fldUmbrellaScene, posY, 688);
OFFSET_ASSERT(fldUmbrellaScene, unk2b4, 692);
OFFSET_ASSERT(fldUmbrellaScene, curB, 696);
OFFSET_ASSERT(fldUmbrellaScene, startX, 700);
OFFSET_ASSERT(fldUmbrellaScene, baseY, 704);
OFFSET_ASSERT(fldUmbrellaScene, endX, 708);
OFFSET_ASSERT(fldUmbrellaScene, baseZ, 712);
OFFSET_ASSERT(fldUmbrellaScene, startB, 716);
OFFSET_ASSERT(fldUmbrellaScene, endB, 720);
OFFSET_ASSERT(fldUmbrellaScene, lastTime, 724);
OFFSET_ASSERT(fldUmbrellaScene, duration, 728);
OFFSET_ASSERT(fldUmbrellaScene, timer, 732);
OFFSET_ASSERT(fldUmbrellaScene, unk2e0, 736);
OFFSET_ASSERT(fldUmbrellaScene, blendB, 744);
OFFSET_ASSERT(fldUmbrellaScene, unk2ec, 748);
OFFSET_ASSERT(fldUmbrellaScene, curC, 752);
OFFSET_ASSERT(fldUmbrellaScene, curD, 756);
OFFSET_ASSERT(fldUmbrellaScene, unk2f8, 760);
OFFSET_ASSERT(fldUmbrellaScene, curE, 764);
OFFSET_ASSERT(fldUmbrellaScene, startC, 768);
OFFSET_ASSERT(fldUmbrellaScene, baseD, 772);
OFFSET_ASSERT(fldUmbrellaScene, endC, 776);
OFFSET_ASSERT(fldUmbrellaScene, baseE, 780);
OFFSET_ASSERT(fldUmbrellaScene, startE, 784);
OFFSET_ASSERT(fldUmbrellaScene, endE, 788);
OFFSET_ASSERT(fldUmbrellaScene, lastE, 792);
OFFSET_ASSERT(fldUmbrellaScene, durationE, 796);
OFFSET_ASSERT(fldUmbrellaScene, timerE, 800);
OFFSET_ASSERT(fldUmbrellaScene, unk324, 804);
OFFSET_ASSERT(fldUmbrellaScene, blendC, 812);
OFFSET_ASSERT(fldUmbrellaScene, unk330, 816);
OFFSET_ASSERT(fldUmbrellaScene, curF, 820);
OFFSET_ASSERT(fldUmbrellaScene, curG, 824);
OFFSET_ASSERT(fldUmbrellaScene, unk33c, 828);
OFFSET_ASSERT(fldUmbrellaScene, curH, 832);
OFFSET_ASSERT(fldUmbrellaScene, startF, 836);
OFFSET_ASSERT(fldUmbrellaScene, baseG, 840);
OFFSET_ASSERT(fldUmbrellaScene, endF, 844);
OFFSET_ASSERT(fldUmbrellaScene, baseH, 848);
OFFSET_ASSERT(fldUmbrellaScene, startH, 852);
OFFSET_ASSERT(fldUmbrellaScene, endH, 856);
OFFSET_ASSERT(fldUmbrellaScene, lastH, 860);
OFFSET_ASSERT(fldUmbrellaScene, durationH, 864);
OFFSET_ASSERT(fldUmbrellaScene, timerH, 868);
OFFSET_ASSERT(fldUmbrellaScene, unk368, 872);
OFFSET_ASSERT(fldUmbrellaScene, blendD, 880);
OFFSET_ASSERT(fldUmbrellaScene, unk374, 884);
OFFSET_ASSERT(fldUmbrellaScene, curI, 888);
OFFSET_ASSERT(fldUmbrellaScene, curJ, 892);
OFFSET_ASSERT(fldUmbrellaScene, unk380, 896);
OFFSET_ASSERT(fldUmbrellaScene, curK, 900);
OFFSET_ASSERT(fldUmbrellaScene, startI, 904);
OFFSET_ASSERT(fldUmbrellaScene, baseI, 908);
OFFSET_ASSERT(fldUmbrellaScene, endI, 912);
OFFSET_ASSERT(fldUmbrellaScene, baseJ, 916);
OFFSET_ASSERT(fldUmbrellaScene, startJ, 920);
OFFSET_ASSERT(fldUmbrellaScene, endJ, 924);
OFFSET_ASSERT(fldUmbrellaScene, lastJ, 928);
OFFSET_ASSERT(fldUmbrellaScene, durationJ, 932);
OFFSET_ASSERT(fldUmbrellaScene, timerJ, 936);
OFFSET_ASSERT(fldUmbrellaScene, unk3ac, 940);
OFFSET_ASSERT(fldUmbrellaScene, stepRate, 948);
OFFSET_ASSERT(fldUmbrellaScene, elapsed, 952);
OFFSET_ASSERT(fldUmbrellaScene, accum, 956);
OFFSET_ASSERT(fldUmbrellaScene, unk3c0, 960);
OFFSET_ASSERT(fldUmbrellaScene, centerX, 964);
OFFSET_ASSERT(fldUmbrellaScene, centerY, 968);
OFFSET_ASSERT(fldUmbrellaScene, width, 972);
OFFSET_ASSERT(fldUmbrellaScene, height, 976);
OFFSET_ASSERT(fldUmbrellaScene, initScale, 980);
OFFSET_ASSERT(fldUmbrellaScene, angle, 984);
OFFSET_ASSERT(fldUmbrellaScene, ratio, 988);
OFFSET_ASSERT(fldUmbrellaScene, ratioInv, 992);
OFFSET_ASSERT(fldUmbrellaScene, lastAccum, 996);
OFFSET_ASSERT(fldUmbrellaScene, curIdx, 1000);
OFFSET_ASSERT(fldUmbrellaScene, nextIdx, 1002);
OFFSET_ASSERT(fldUmbrellaScene, stateFlags, 1004);
OFFSET_ASSERT(fldUmbrellaScene, mode, 1006);
OFFSET_ASSERT(fldUmbrellaScene, state, 1008);
OFFSET_ASSERT(fldUmbrellaScene, prevIdx, 1009);
OFFSET_ASSERT(fldUmbrellaScene, keyIdx, 1010);

#ifdef __cplusplus
extern "C" {
#endif
s64 fldEffectCheckPrepared(fldEffectPrepare *pPrepare);
s64 fldEffectColorInit(fldEffectColor *pColor);
void fldUmbrellaSceneUpdate(fldUmbrellaScene *pScene);
void fldUmbrellaSceneSetup(fldUmbrellaScene *a0);
void fldUmbrellaSceneRearrange(fldUmbrellaScene *pScene);
void fldUmbrellaShuffle(fldUmbrellaScene *a0);
bool fldEffectCheckNotDone(fldEffectNotState *pState);
void fldDrawOverlayMode(s64 a0, fldOverlay *a1);
void fldUmbrellaSceneDraw(fldUmbrellaScene *a0, s16 a1, f32 a2, char *a3, u32 a4);
void fldEffectRelease(fldEffectResource *pRes);
s64 fldEffectCheckLoop(fldEffectLoop *a0);
void fldDrawOverlayQuad(fldOverlay *a0);
void fldUmbrellaRespawn(fldUmbrellaScene *a0, f32 *a1, char a2);
s32 fldUmbrellaTryLayout(fldUmbrellaScene *a0, u8 a1);
void fldDrawOverlayTint(fldOverlay *a0);
void fldDrawOverlaySprites(fldOverlay *a0);
f32 fldDrawOverlayStrip(fldOverlayView *a0);
void takeuchiSceneTestUpdateTask(fldUmbrellaScene *a0, long double a1);
gfdNode *fldEffectMeshRelease(fldMeshNode *pMeshNode);
extern f32 FLD_UMBRELLA_SCALES[3] HIDDEN;
extern u32 fldOverlayColorTable[12] HIDDEN;
extern void(*fldUmbrellaDrawCallback)(s64, void *) HIDDEN;
#ifdef __cplusplus
}
#endif
