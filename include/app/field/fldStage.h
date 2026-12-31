#pragma once

#include "types.h"
#include "forward.h"

/// Size 0x78.
typedef struct fldFadeDrawFlipParam_tag
{
    u8 unk0[80]; ///< 0x0
    f32 x; ///< 0x50
    u8 unk54[12]; ///< 0x54
    s32 flipX; ///< 0x60
    f32 y; ///< 0x64
    u8 unk68[12]; ///< 0x68
    s32 flipY; ///< 0x74
} fldFadeDrawFlipParam;
SIZE_ASSERT(fldFadeDrawFlipParam, 120);
OFFSET_ASSERT(fldFadeDrawFlipParam, unk0, 0);
OFFSET_ASSERT(fldFadeDrawFlipParam, x, 80);
OFFSET_ASSERT(fldFadeDrawFlipParam, unk54, 84);
OFFSET_ASSERT(fldFadeDrawFlipParam, flipX, 96);
OFFSET_ASSERT(fldFadeDrawFlipParam, y, 100);
OFFSET_ASSERT(fldFadeDrawFlipParam, unk68, 104);
OFFSET_ASSERT(fldFadeDrawFlipParam, flipY, 116);

/// Size 0x18.
typedef struct fldMeshNode_tag
{
    s64 pMesh; ///< 0x0
    s64 pNode; ///< 0x8
    s32 flags; ///< 0x10
    u8 pad_14[4]; ///< 0x14
} fldMeshNode;
SIZE_ASSERT(fldMeshNode, 24);
OFFSET_ASSERT(fldMeshNode, pMesh, 0);
OFFSET_ASSERT(fldMeshNode, pNode, 8);
OFFSET_ASSERT(fldMeshNode, flags, 16);

/// Size 0x93.
typedef struct fldStageDone_tag
{
    u8 unk0[146]; ///< 0x0
    u8 flags; ///< 0x92
} fldStageDone;
SIZE_ASSERT(fldStageDone, 147);
OFFSET_ASSERT(fldStageDone, unk0, 0);
OFFSET_ASSERT(fldStageDone, flags, 146);

/// Size 0x94.
typedef struct fldStagePlay_tag
{
    u8 unk0[144]; ///< 0x0
    s16 state; ///< 0x90
    u8 unk92[1]; ///< 0x92
    u8 flags; ///< 0x93
} fldStagePlay;
SIZE_ASSERT(fldStagePlay, 148);
OFFSET_ASSERT(fldStagePlay, unk0, 0);
OFFSET_ASSERT(fldStagePlay, state, 144);
OFFSET_ASSERT(fldStagePlay, unk92, 146);
OFFSET_ASSERT(fldStagePlay, flags, 147);

/// Size 0x98.
typedef struct fldStagePrep_tag
{
    u8 unk0[8]; ///< 0x0
    s64 pMesh; ///< 0x8
    s64 pNode; ///< 0x10
    s32 meshFlags; ///< 0x18
    u8 unk1c[4]; ///< 0x1C
    s64 pSubMesh; ///< 0x20
    s64 pSubNode; ///< 0x28
    s32 subMeshFlags; ///< 0x30
    u8 unk34[4]; ///< 0x34
    s64 pEpl; ///< 0x38
    s64 pEplNode; ///< 0x40
    u8 eplFlags; ///< 0x48
    u8 unk49[73]; ///< 0x49
    u8 stateFlags; ///< 0x92
    u8 unk93[1]; ///< 0x93
    u8 pad_94[4]; ///< 0x94
} fldStagePrep;
SIZE_ASSERT(fldStagePrep, 152);
OFFSET_ASSERT(fldStagePrep, unk0, 0);
OFFSET_ASSERT(fldStagePrep, pMesh, 8);
OFFSET_ASSERT(fldStagePrep, pNode, 16);
OFFSET_ASSERT(fldStagePrep, meshFlags, 24);
OFFSET_ASSERT(fldStagePrep, unk1c, 28);
OFFSET_ASSERT(fldStagePrep, pSubMesh, 32);
OFFSET_ASSERT(fldStagePrep, pSubNode, 40);
OFFSET_ASSERT(fldStagePrep, subMeshFlags, 48);
OFFSET_ASSERT(fldStagePrep, unk34, 52);
OFFSET_ASSERT(fldStagePrep, pEpl, 56);
OFFSET_ASSERT(fldStagePrep, pEplNode, 64);
OFFSET_ASSERT(fldStagePrep, eplFlags, 72);
OFFSET_ASSERT(fldStagePrep, unk49, 73);
OFFSET_ASSERT(fldStagePrep, stateFlags, 146);
OFFSET_ASSERT(fldStagePrep, unk93, 147);

/// Size 0x98.
typedef struct fldStageRes_tag
{
    s64 pName; ///< 0x0
    fldMeshNode meshNode; ///< 0x8
    fldMeshNode subMeshNode; ///< 0x20
    s64 pEpl; ///< 0x38
    s64 pNode; ///< 0x40
    s32 nodeFlags; ///< 0x48
    u8 unk4c[70]; ///< 0x4C
    s16 flags; ///< 0x92
    u8 pad_94[4]; ///< 0x94
} fldStageRes;
SIZE_ASSERT(fldStageRes, 152);
OFFSET_ASSERT(fldStageRes, pName, 0);
OFFSET_ASSERT(fldStageRes, meshNode, 8);
OFFSET_ASSERT(fldStageRes, subMeshNode, 32);
OFFSET_ASSERT(fldStageRes, pEpl, 56);
OFFSET_ASSERT(fldStageRes, pNode, 64);
OFFSET_ASSERT(fldStageRes, nodeFlags, 72);
OFFSET_ASSERT(fldStageRes, unk4c, 76);
OFFSET_ASSERT(fldStageRes, flags, 146);

/// Size 0x98.
typedef struct fldStageRun_tag
{
    s64 pTexture; ///< 0x0
    s64 pMesh; ///< 0x8
    s64 pNode; ///< 0x10
    s32 mainFlags; ///< 0x18
    u8 unk1c[4]; ///< 0x1C
    s64 pSubMesh; ///< 0x20
    s64 pSubNode; ///< 0x28
    u8 subFlags; ///< 0x30
    u8 unk31[7]; ///< 0x31
    s64 pEpl; ///< 0x38
    s64 pRootNode; ///< 0x40
    u8 eplFlags; ///< 0x48
    u8 unk49[7]; ///< 0x49
    s32 loopPhase; ///< 0x50
    f32 loopLen; ///< 0x54
    f32 loopDelay; ///< 0x58
    f32 elapsed; ///< 0x5C
    s32 flags; ///< 0x60
    s32 fadePhase; ///< 0x64
    f32 fadeTime; ///< 0x68
    f32 fadeDelay; ///< 0x6C
    f32 playTime; ///< 0x70
    s32 runFlags; ///< 0x74
    f32 delayTime; ///< 0x78
    f32 curTime; ///< 0x7C
    f32 remainTime; ///< 0x80
    f32 endTime; ///< 0x84
    f32 delayTimer; ///< 0x88
    u8 unk8c[4]; ///< 0x8C
    s16 state; ///< 0x90
    s16 stateFlags; ///< 0x92
    u8 mode; ///< 0x94
    u8 pad_95[3]; ///< 0x95
} fldStageRun;
SIZE_ASSERT(fldStageRun, 152);
OFFSET_ASSERT(fldStageRun, pTexture, 0);
OFFSET_ASSERT(fldStageRun, pMesh, 8);
OFFSET_ASSERT(fldStageRun, pNode, 16);
OFFSET_ASSERT(fldStageRun, mainFlags, 24);
OFFSET_ASSERT(fldStageRun, unk1c, 28);
OFFSET_ASSERT(fldStageRun, pSubMesh, 32);
OFFSET_ASSERT(fldStageRun, pSubNode, 40);
OFFSET_ASSERT(fldStageRun, subFlags, 48);
OFFSET_ASSERT(fldStageRun, unk31, 49);
OFFSET_ASSERT(fldStageRun, pEpl, 56);
OFFSET_ASSERT(fldStageRun, pRootNode, 64);
OFFSET_ASSERT(fldStageRun, eplFlags, 72);
OFFSET_ASSERT(fldStageRun, unk49, 73);
OFFSET_ASSERT(fldStageRun, loopPhase, 80);
OFFSET_ASSERT(fldStageRun, loopLen, 84);
OFFSET_ASSERT(fldStageRun, loopDelay, 88);
OFFSET_ASSERT(fldStageRun, elapsed, 92);
OFFSET_ASSERT(fldStageRun, flags, 96);
OFFSET_ASSERT(fldStageRun, fadePhase, 100);
OFFSET_ASSERT(fldStageRun, fadeTime, 104);
OFFSET_ASSERT(fldStageRun, fadeDelay, 108);
OFFSET_ASSERT(fldStageRun, playTime, 112);
OFFSET_ASSERT(fldStageRun, runFlags, 116);
OFFSET_ASSERT(fldStageRun, delayTime, 120);
OFFSET_ASSERT(fldStageRun, curTime, 124);
OFFSET_ASSERT(fldStageRun, remainTime, 128);
OFFSET_ASSERT(fldStageRun, endTime, 132);
OFFSET_ASSERT(fldStageRun, delayTimer, 136);
OFFSET_ASSERT(fldStageRun, unk8c, 140);
OFFSET_ASSERT(fldStageRun, state, 144);
OFFSET_ASSERT(fldStageRun, stateFlags, 146);
OFFSET_ASSERT(fldStageRun, mode, 148);

/// Size 0x94.
typedef struct PACKED fldStageSetup_tag
{
    u8 unk0[8]; ///< 0x0
    gfdMesh *pMeshObj; ///< 0x8
    gfdNode *pNode; ///< 0x10
    s32 flags; ///< 0x18
    u8 unk1c[4]; ///< 0x1C
    gfdMesh *pSubMeshObj; ///< 0x20
    gfdNode *pSubNode; ///< 0x28
    s32 subFlags; ///< 0x30
    u8 unk34[4]; ///< 0x34
    gfdEPL *pEpl; ///< 0x38
    gfdNode *pEplNode; ///< 0x40
    s32 nodeFlags; ///< 0x48
    u8 unk4c[52]; ///< 0x4C
    f32 speed; ///< 0x80
    u8 unk84[12]; ///< 0x84
    s16 state; ///< 0x90
    s16 stateFlags; ///< 0x92
} fldStageSetup_t;
SIZE_ASSERT(fldStageSetup_t, 148);
OFFSET_ASSERT(fldStageSetup_t, unk0, 0);
OFFSET_ASSERT(fldStageSetup_t, pMeshObj, 8);
OFFSET_ASSERT(fldStageSetup_t, pNode, 16);
OFFSET_ASSERT(fldStageSetup_t, flags, 24);
OFFSET_ASSERT(fldStageSetup_t, unk1c, 28);
OFFSET_ASSERT(fldStageSetup_t, pSubMeshObj, 32);
OFFSET_ASSERT(fldStageSetup_t, pSubNode, 40);
OFFSET_ASSERT(fldStageSetup_t, subFlags, 48);
OFFSET_ASSERT(fldStageSetup_t, unk34, 52);
OFFSET_ASSERT(fldStageSetup_t, pEpl, 56);
OFFSET_ASSERT(fldStageSetup_t, pEplNode, 64);
OFFSET_ASSERT(fldStageSetup_t, nodeFlags, 72);
OFFSET_ASSERT(fldStageSetup_t, unk4c, 76);
OFFSET_ASSERT(fldStageSetup_t, speed, 128);
OFFSET_ASSERT(fldStageSetup_t, unk84, 132);
OFFSET_ASSERT(fldStageSetup_t, state, 144);
OFFSET_ASSERT(fldStageSetup_t, stateFlags, 146);

/// Size 0x94.
typedef struct fldStageStart_tag
{
    u8 unk0[128]; ///< 0x0
    f32 speed; ///< 0x80
    u8 unk84[12]; ///< 0x84
    s16 state; ///< 0x90
    s16 flags; ///< 0x92
} fldStageStart_t;
SIZE_ASSERT(fldStageStart_t, 148);
OFFSET_ASSERT(fldStageStart_t, unk0, 0);
OFFSET_ASSERT(fldStageStart_t, speed, 128);
OFFSET_ASSERT(fldStageStart_t, unk84, 132);
OFFSET_ASSERT(fldStageStart_t, state, 144);
OFFSET_ASSERT(fldStageStart_t, flags, 146);

/// Size 0x90.
typedef struct fldStage_tag
{
    u8 unk0[140]; ///< 0x0
    s32 color; ///< 0x8C
} fldStage;
SIZE_ASSERT(fldStage, 144);
OFFSET_ASSERT(fldStage, unk0, 0);
OFFSET_ASSERT(fldStage, color, 140);

/// Size 0x50.
typedef struct fldWipeTimewarp_tag
{
    s64 pTexture; ///< 0x0
    s64 pMesh; ///< 0x8
    s64 pNode; ///< 0x10
    s32 meshBits; ///< 0x18
    u8 unk1c[4]; ///< 0x1C
    s64 pSilhouetteMesh; ///< 0x20
    s64 pSilhouetteNode; ///< 0x28
    s32 silhouetteBits; ///< 0x30
    u8 unk34[4]; ///< 0x34
    s64 pEffect; ///< 0x38
    s64 pEffectNode; ///< 0x40
    s32 effectBits; ///< 0x48
    u8 pad_4c[4]; ///< 0x4C
} fldWipeTimewarp;
SIZE_ASSERT(fldWipeTimewarp, 80);
OFFSET_ASSERT(fldWipeTimewarp, pTexture, 0);
OFFSET_ASSERT(fldWipeTimewarp, pMesh, 8);
OFFSET_ASSERT(fldWipeTimewarp, pNode, 16);
OFFSET_ASSERT(fldWipeTimewarp, meshBits, 24);
OFFSET_ASSERT(fldWipeTimewarp, unk1c, 28);
OFFSET_ASSERT(fldWipeTimewarp, pSilhouetteMesh, 32);
OFFSET_ASSERT(fldWipeTimewarp, pSilhouetteNode, 40);
OFFSET_ASSERT(fldWipeTimewarp, silhouetteBits, 48);
OFFSET_ASSERT(fldWipeTimewarp, unk34, 52);
OFFSET_ASSERT(fldWipeTimewarp, pEffect, 56);
OFFSET_ASSERT(fldWipeTimewarp, pEffectNode, 64);
OFFSET_ASSERT(fldWipeTimewarp, effectBits, 72);

#ifdef __cplusplus
extern "C" {
#endif
s64 fldStageGetWorkSize(void);
gfdNode *fldWipeTimewarpLoad(fldWipeTimewarp *pWipe, long double a1);
s64 fldStageIsPrepared(fldStagePrep *pPrep);
s64 fldStageInit(fldStage *pStage);
void fldStageSetup(fldStageSetup_t *pSetup, f32 speed);
s64 fldStageStart(fldStageStart_t *pStage, f32 speed);
bool fldStageIsDone(fldStageDone *a0);
u64 *fldStageUpdate(fldStageRun *a0, char a1, f32 a2);
void fldFadeDraw_0(s64 a0, fldFadeDrawFlipParam *a1, long double a2) HIDDEN;
gfdNode *fldStageRelease(fldStageRes *pRes);
gfdNode *fldMeshNodeRelease(fldMeshNode *pMeshNode);
bool fldStageIsPlaying(fldStagePlay *pStage);
#ifdef __cplusplus
}
#endif
