#pragma once

#include "types.h"
#include "forward.h"

/// Size 0x28.
typedef struct appResrcSetArgSrc_tag
{
    s64 flags; ///< 0x0
    s64 posX; ///< 0x8
    s64 posY; ///< 0x10
    s64 extent; ///< 0x18
    s32 mode; ///< 0x20
    u8 pad_24[4]; ///< 0x24
} appResrcSetArgSrc;
SIZE_ASSERT(appResrcSetArgSrc, 40);
OFFSET_ASSERT(appResrcSetArgSrc, flags, 0);
OFFSET_ASSERT(appResrcSetArgSrc, posX, 8);
OFFSET_ASSERT(appResrcSetArgSrc, posY, 16);
OFFSET_ASSERT(appResrcSetArgSrc, extent, 24);
OFFSET_ASSERT(appResrcSetArgSrc, mode, 32);

/// Size 0xB6.
typedef struct gfdFadeTargetEntry_tag
{
    u8 unk0[180]; ///< 0x0
    s16 flags; ///< 0xB4
} gfdFadeTargetEntry;
SIZE_ASSERT(gfdFadeTargetEntry, 182);
OFFSET_ASSERT(gfdFadeTargetEntry, unk0, 0);
OFFSET_ASSERT(gfdFadeTargetEntry, flags, 180);

/// Size 0x58.
typedef struct gfdFadeTargets_tag
{
    gfdFadeTargetEntry *pEntry; ///< 0x0
    s64 pTargetA; ///< 0x8
    s64 pTargetB; ///< 0x10
    s64 pTargetC; ///< 0x18
    s64 pTargetD; ///< 0x20
    s64 pTargetE; ///< 0x28
    s64 pTargetF; ///< 0x30
    s64 pTargetG; ///< 0x38
    s64 pTargetH; ///< 0x40
    s64 pTargetI; ///< 0x48
    s64 pOrigin; ///< 0x50
} gfdFadeTargets;
SIZE_ASSERT(gfdFadeTargets, 88);
OFFSET_ASSERT(gfdFadeTargets, pEntry, 0);
OFFSET_ASSERT(gfdFadeTargets, pTargetA, 8);
OFFSET_ASSERT(gfdFadeTargets, pTargetB, 16);
OFFSET_ASSERT(gfdFadeTargets, pTargetC, 24);
OFFSET_ASSERT(gfdFadeTargets, pTargetD, 32);
OFFSET_ASSERT(gfdFadeTargets, pTargetE, 40);
OFFSET_ASSERT(gfdFadeTargets, pTargetF, 48);
OFFSET_ASSERT(gfdFadeTargets, pTargetG, 56);
OFFSET_ASSERT(gfdFadeTargets, pTargetH, 64);
OFFSET_ASSERT(gfdFadeTargets, pTargetI, 72);
OFFSET_ASSERT(gfdFadeTargets, pOrigin, 80);

/// Size 0x24.
typedef struct resrcCircleParam_tag
{
    u8 unk0[4]; ///< 0x0
    f32 innerRadius; ///< 0x4
    f32 outerRadius; ///< 0x8
    f32 offsetX; ///< 0xC
    f32 offsetY; ///< 0x10
    f32 offsetZ; ///< 0x14
    s32 lineColor; ///< 0x18
    s32 innerColor; ///< 0x1C
    s32 outerColor; ///< 0x20
} resrcCircleParam;
SIZE_ASSERT(resrcCircleParam, 36);
OFFSET_ASSERT(resrcCircleParam, unk0, 0);
OFFSET_ASSERT(resrcCircleParam, innerRadius, 4);
OFFSET_ASSERT(resrcCircleParam, outerRadius, 8);
OFFSET_ASSERT(resrcCircleParam, offsetX, 12);
OFFSET_ASSERT(resrcCircleParam, offsetY, 16);
OFFSET_ASSERT(resrcCircleParam, offsetZ, 20);
OFFSET_ASSERT(resrcCircleParam, lineColor, 24);
OFFSET_ASSERT(resrcCircleParam, innerColor, 28);
OFFSET_ASSERT(resrcCircleParam, outerColor, 32);

/// Size 0x200.
typedef struct resrcMeshHold_tag
{
    u8 unk0[16]; ///< 0x0
    u8 stat; ///< 0x10
    u8 unk11[407]; ///< 0x11
    s64 pCmd0; ///< 0x1A8
    s64 pCmd1; ///< 0x1B0
    s64 pCmd2; ///< 0x1B8
    s64 pCmd3; ///< 0x1C0
    s64 pCmd4; ///< 0x1C8
    s64 pCmd5; ///< 0x1D0
    s64 pCmd6; ///< 0x1D8
    s64 pCmd7; ///< 0x1E0
    s64 pCmd8; ///< 0x1E8
    s64 pCmd9; ///< 0x1F0
    s64 pCmdTarget; ///< 0x1F8
} resrcMeshHold;
SIZE_ASSERT(resrcMeshHold, 512);
OFFSET_ASSERT(resrcMeshHold, unk0, 0);
OFFSET_ASSERT(resrcMeshHold, stat, 16);
OFFSET_ASSERT(resrcMeshHold, unk11, 17);
OFFSET_ASSERT(resrcMeshHold, pCmd0, 424);
OFFSET_ASSERT(resrcMeshHold, pCmd1, 432);
OFFSET_ASSERT(resrcMeshHold, pCmd2, 440);
OFFSET_ASSERT(resrcMeshHold, pCmd3, 448);
OFFSET_ASSERT(resrcMeshHold, pCmd4, 456);
OFFSET_ASSERT(resrcMeshHold, pCmd5, 464);
OFFSET_ASSERT(resrcMeshHold, pCmd6, 472);
OFFSET_ASSERT(resrcMeshHold, pCmd7, 480);
OFFSET_ASSERT(resrcMeshHold, pCmd8, 488);
OFFSET_ASSERT(resrcMeshHold, pCmd9, 496);
OFFSET_ASSERT(resrcMeshHold, pCmdTarget, 504);

#ifdef __cplusplus
extern "C" {
#endif
s64 appResrcOutlineInit(appResrcUnit *a0);
s64 resrcMeshCmdSubmit(resrcMeshHold *a0);
void gfdFadeApply(s64 camera, gfdFadeTargets *targets) HIDDEN;
void appResrcSetArg(appResrcUnit *pRes, appResrcSetArgSrc *pArg);
void resrcCircleRender(f32 *a0, f32 *a1, resrcCircleParam *a2);
#ifdef __cplusplus
}
#endif
