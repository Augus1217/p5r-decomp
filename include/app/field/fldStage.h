#pragma once

#include "types.h"
#include "forward.h"

struct fldFadeDrawFlipParam_tag
{
    u8 unk0[80];
    f32 x;
    u8 unk54[12];
    s32 flipX;
    f32 y;
    u8 unk68[12];
    s32 flipY;
};
SIZE_ASSERT(fldFadeDrawFlipParam_tag, 120);
OFFSET_ASSERT(fldFadeDrawFlipParam_tag, unk0, 0);
OFFSET_ASSERT(fldFadeDrawFlipParam_tag, x, 80);
OFFSET_ASSERT(fldFadeDrawFlipParam_tag, unk54, 84);
OFFSET_ASSERT(fldFadeDrawFlipParam_tag, flipX, 96);
OFFSET_ASSERT(fldFadeDrawFlipParam_tag, y, 100);
OFFSET_ASSERT(fldFadeDrawFlipParam_tag, unk68, 104);
OFFSET_ASSERT(fldFadeDrawFlipParam_tag, flipY, 116);

struct fldMeshNode_tag
{
    s64 pMesh;
    s64 pNode;
    u8 unk10[4];
    u8 pad_14[4];
};
SIZE_ASSERT(fldMeshNode_tag, 24);
OFFSET_ASSERT(fldMeshNode_tag, pMesh, 0);
OFFSET_ASSERT(fldMeshNode_tag, pNode, 8);
OFFSET_ASSERT(fldMeshNode_tag, unk10, 16);

struct fldStageDone_tag
{
    u8 unk0[146];
    u8 flags;
};
SIZE_ASSERT(fldStageDone_tag, 147);
OFFSET_ASSERT(fldStageDone_tag, unk0, 0);
OFFSET_ASSERT(fldStageDone_tag, flags, 146);

struct fldStagePlay_tag
{
    u8 unk0[144];
    s16 state;
    u8 unk92[1];
    u8 flags;
};
SIZE_ASSERT(fldStagePlay_tag, 148);
OFFSET_ASSERT(fldStagePlay_tag, unk0, 0);
OFFSET_ASSERT(fldStagePlay_tag, state, 144);
OFFSET_ASSERT(fldStagePlay_tag, unk92, 146);
OFFSET_ASSERT(fldStagePlay_tag, flags, 147);

struct fldStagePrep_tag
{
    u8 unk0[8];
    s64 pMesh;
    s64 pNode;
    u8 unk18[8];
    s64 pSubMesh;
    s64 pSubNode;
    u8 unk30[8];
    s64 pEpl;
    s64 pEplNode;
    u8 unk48[76];
    u8 pad_94[4];
};
SIZE_ASSERT(fldStagePrep_tag, 152);
OFFSET_ASSERT(fldStagePrep_tag, unk0, 0);
OFFSET_ASSERT(fldStagePrep_tag, pMesh, 8);
OFFSET_ASSERT(fldStagePrep_tag, pNode, 16);
OFFSET_ASSERT(fldStagePrep_tag, unk18, 24);
OFFSET_ASSERT(fldStagePrep_tag, pSubMesh, 32);
OFFSET_ASSERT(fldStagePrep_tag, pSubNode, 40);
OFFSET_ASSERT(fldStagePrep_tag, unk30, 48);
OFFSET_ASSERT(fldStagePrep_tag, pEpl, 56);
OFFSET_ASSERT(fldStagePrep_tag, pEplNode, 64);
OFFSET_ASSERT(fldStagePrep_tag, unk48, 72);

struct fldStageRes_tag
{
    s64 pName;
    u8 unk8[48];
    s64 pEpl;
    s64 pNode;
    u8 unk48[74];
    s16 flags;
    u8 pad_94[4];
};
SIZE_ASSERT(fldStageRes_tag, 152);
OFFSET_ASSERT(fldStageRes_tag, pName, 0);
OFFSET_ASSERT(fldStageRes_tag, unk8, 8);
OFFSET_ASSERT(fldStageRes_tag, pEpl, 56);
OFFSET_ASSERT(fldStageRes_tag, pNode, 64);
OFFSET_ASSERT(fldStageRes_tag, unk48, 72);
OFFSET_ASSERT(fldStageRes_tag, flags, 146);

struct fldStageRun_tag
{
    s64 pTexture;
    s64 pMesh;
    s64 pNode;
    u8 unk18[8];
    s64 pSubMesh;
    s64 pSubNode;
    u8 unk30[8];
    s64 pEpl;
    s64 pRootNode;
    u8 unk48[8];
    s32 loopPhase;
    u8 unk54[8];
    f32 elapsed;
    s32 flags;
    s32 fadePhase;
    u8 unk68[8];
    f32 playTime;
    s32 runFlags;
    f32 delayTime;
    f32 curTime;
    f32 remainTime;
    u8 unk84[12];
    s16 state;
    s16 stateFlags;
    u8 mode;
    u8 pad_95[3];
};
SIZE_ASSERT(fldStageRun_tag, 152);
OFFSET_ASSERT(fldStageRun_tag, pTexture, 0);
OFFSET_ASSERT(fldStageRun_tag, pMesh, 8);
OFFSET_ASSERT(fldStageRun_tag, pNode, 16);
OFFSET_ASSERT(fldStageRun_tag, unk18, 24);
OFFSET_ASSERT(fldStageRun_tag, pSubMesh, 32);
OFFSET_ASSERT(fldStageRun_tag, pSubNode, 40);
OFFSET_ASSERT(fldStageRun_tag, unk30, 48);
OFFSET_ASSERT(fldStageRun_tag, pEpl, 56);
OFFSET_ASSERT(fldStageRun_tag, pRootNode, 64);
OFFSET_ASSERT(fldStageRun_tag, unk48, 72);
OFFSET_ASSERT(fldStageRun_tag, loopPhase, 80);
OFFSET_ASSERT(fldStageRun_tag, unk54, 84);
OFFSET_ASSERT(fldStageRun_tag, elapsed, 92);
OFFSET_ASSERT(fldStageRun_tag, flags, 96);
OFFSET_ASSERT(fldStageRun_tag, fadePhase, 100);
OFFSET_ASSERT(fldStageRun_tag, unk68, 104);
OFFSET_ASSERT(fldStageRun_tag, playTime, 112);
OFFSET_ASSERT(fldStageRun_tag, runFlags, 116);
OFFSET_ASSERT(fldStageRun_tag, delayTime, 120);
OFFSET_ASSERT(fldStageRun_tag, curTime, 124);
OFFSET_ASSERT(fldStageRun_tag, remainTime, 128);
OFFSET_ASSERT(fldStageRun_tag, unk84, 132);
OFFSET_ASSERT(fldStageRun_tag, state, 144);
OFFSET_ASSERT(fldStageRun_tag, stateFlags, 146);
OFFSET_ASSERT(fldStageRun_tag, mode, 148);

struct fldStageSetup_tag
{
    u8 unk0[8];
    s64 pMeshObj;
    s64 pNode;
    s32 flags;
    u8 unk1c[4];
    s64 pSubMeshObj;
    s64 pSubNode;
    s32 subFlags;
    u8 unk34[4];
    s64 pEpl;
    s64 pEplNode;
    s32 nodeFlags;
    u8 unk4c[52];
    f32 speed;
    u8 unk84[12];
    s16 state;
    s16 stateFlags;
    u8 pad_94[4];
};
SIZE_ASSERT(fldStageSetup_tag, 152);
OFFSET_ASSERT(fldStageSetup_tag, unk0, 0);
OFFSET_ASSERT(fldStageSetup_tag, pMeshObj, 8);
OFFSET_ASSERT(fldStageSetup_tag, pNode, 16);
OFFSET_ASSERT(fldStageSetup_tag, flags, 24);
OFFSET_ASSERT(fldStageSetup_tag, unk1c, 28);
OFFSET_ASSERT(fldStageSetup_tag, pSubMeshObj, 32);
OFFSET_ASSERT(fldStageSetup_tag, pSubNode, 40);
OFFSET_ASSERT(fldStageSetup_tag, subFlags, 48);
OFFSET_ASSERT(fldStageSetup_tag, unk34, 52);
OFFSET_ASSERT(fldStageSetup_tag, pEpl, 56);
OFFSET_ASSERT(fldStageSetup_tag, pEplNode, 64);
OFFSET_ASSERT(fldStageSetup_tag, nodeFlags, 72);
OFFSET_ASSERT(fldStageSetup_tag, unk4c, 76);
OFFSET_ASSERT(fldStageSetup_tag, speed, 128);
OFFSET_ASSERT(fldStageSetup_tag, unk84, 132);
OFFSET_ASSERT(fldStageSetup_tag, state, 144);
OFFSET_ASSERT(fldStageSetup_tag, stateFlags, 146);

struct fldStageStart_tag
{
    u8 unk0[128];
    f32 speed;
    u8 unk84[12];
    s16 state;
    s16 flags;
};
SIZE_ASSERT(fldStageStart_tag, 148);
OFFSET_ASSERT(fldStageStart_tag, unk0, 0);
OFFSET_ASSERT(fldStageStart_tag, speed, 128);
OFFSET_ASSERT(fldStageStart_tag, unk84, 132);
OFFSET_ASSERT(fldStageStart_tag, state, 144);
OFFSET_ASSERT(fldStageStart_tag, flags, 146);

struct fldStage_tag
{
    u8 unk0[140];
    s32 color;
};
SIZE_ASSERT(fldStage_tag, 144);
OFFSET_ASSERT(fldStage_tag, unk0, 0);
OFFSET_ASSERT(fldStage_tag, color, 140);

struct fldWipeTimewarp_tag
{
    s64 pTexture;
    s64 pMesh;
    s64 pNode;
    s32 meshBits;
    u8 unk1c[4];
    s64 pSilhouetteMesh;
    s64 pSilhouetteNode;
    s32 silhouetteBits;
    u8 unk34[4];
    s64 pEffect;
    s64 pEffectNode;
    s32 effectBits;
    u8 pad_4c[4];
};
SIZE_ASSERT(fldWipeTimewarp_tag, 80);
OFFSET_ASSERT(fldWipeTimewarp_tag, pTexture, 0);
OFFSET_ASSERT(fldWipeTimewarp_tag, pMesh, 8);
OFFSET_ASSERT(fldWipeTimewarp_tag, pNode, 16);
OFFSET_ASSERT(fldWipeTimewarp_tag, meshBits, 24);
OFFSET_ASSERT(fldWipeTimewarp_tag, unk1c, 28);
OFFSET_ASSERT(fldWipeTimewarp_tag, pSilhouetteMesh, 32);
OFFSET_ASSERT(fldWipeTimewarp_tag, pSilhouetteNode, 40);
OFFSET_ASSERT(fldWipeTimewarp_tag, silhouetteBits, 48);
OFFSET_ASSERT(fldWipeTimewarp_tag, unk34, 52);
OFFSET_ASSERT(fldWipeTimewarp_tag, pEffect, 56);
OFFSET_ASSERT(fldWipeTimewarp_tag, pEffectNode, 64);
OFFSET_ASSERT(fldWipeTimewarp_tag, effectBits, 72);

#ifdef __cplusplus
extern "C" {
#endif
s64 fldStageGetWorkSize(void);
gfdNode_tag *fldWipeTimewarpLoad(fldWipeTimewarp_tag *a0, long double a1);
s64 fldStageIsPrepared(fldStagePrep_tag *a0);
s64 fldStageInit(fldStage_tag *a0);
void fldStageSetup(fldStageSetup_tag *a0, f32 a1);
s64 fldStageStart(fldStageStart_tag *a0, f32 a1);
bool fldStageIsDone(fldStageDone_tag *a0);
u64 *fldStageUpdate(fldStageRun_tag *a0, char a1, f32 a2);
void fldFadeDraw_0(s64 a0, fldFadeDrawFlipParam_tag *a1, long double a2);
gfdNode_tag *fldStageRelease(fldStageRes_tag *a0);
gfdNode_tag *fldMeshNodeRelease(fldMeshNode_tag *a0);
bool fldStageIsPlaying(fldStagePlay_tag *a0);
#ifdef __cplusplus
}
#endif
