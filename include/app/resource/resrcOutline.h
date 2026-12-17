#pragma once

#include "types.h"
#include "forward.h"

struct appResrcSetArgSrc_tag
{
    s64 flags;
    s64 posX;
    s64 posY;
    s64 extent;
    s32 mode;
    u8 pad_24[4];
};
SIZE_ASSERT(appResrcSetArgSrc_tag, 40);
OFFSET_ASSERT(appResrcSetArgSrc_tag, flags, 0);
OFFSET_ASSERT(appResrcSetArgSrc_tag, posX, 8);
OFFSET_ASSERT(appResrcSetArgSrc_tag, posY, 16);
OFFSET_ASSERT(appResrcSetArgSrc_tag, extent, 24);
OFFSET_ASSERT(appResrcSetArgSrc_tag, mode, 32);

struct gfdFadeTargetEntry_tag
{
    u8 unk0[180];
    s16 flags;
};
SIZE_ASSERT(gfdFadeTargetEntry_tag, 182);
OFFSET_ASSERT(gfdFadeTargetEntry_tag, unk0, 0);
OFFSET_ASSERT(gfdFadeTargetEntry_tag, flags, 180);

struct gfdFadeTargets_tag
{
    gfdFadeTargetEntry_tag *pEntry;
    s64 pTargetA;
    s64 pTargetB;
    s64 pTargetC;
    s64 pTargetD;
    s64 pTargetE;
    s64 pTargetF;
    s64 pTargetG;
    s64 pTargetH;
    s64 pTargetI;
    s64 pOrigin;
};
SIZE_ASSERT(gfdFadeTargets_tag, 88);
OFFSET_ASSERT(gfdFadeTargets_tag, pEntry, 0);
OFFSET_ASSERT(gfdFadeTargets_tag, pTargetA, 8);
OFFSET_ASSERT(gfdFadeTargets_tag, pTargetB, 16);
OFFSET_ASSERT(gfdFadeTargets_tag, pTargetC, 24);
OFFSET_ASSERT(gfdFadeTargets_tag, pTargetD, 32);
OFFSET_ASSERT(gfdFadeTargets_tag, pTargetE, 40);
OFFSET_ASSERT(gfdFadeTargets_tag, pTargetF, 48);
OFFSET_ASSERT(gfdFadeTargets_tag, pTargetG, 56);
OFFSET_ASSERT(gfdFadeTargets_tag, pTargetH, 64);
OFFSET_ASSERT(gfdFadeTargets_tag, pTargetI, 72);
OFFSET_ASSERT(gfdFadeTargets_tag, pOrigin, 80);

struct resrcCircleParam_tag
{
    u8 unk0[4];
    f32 innerRadius;
    f32 outerRadius;
    f32 offsetX;
    f32 offsetY;
    f32 offsetZ;
    s32 lineColor;
    s32 innerColor;
    s32 outerColor;
};
SIZE_ASSERT(resrcCircleParam_tag, 36);
OFFSET_ASSERT(resrcCircleParam_tag, unk0, 0);
OFFSET_ASSERT(resrcCircleParam_tag, innerRadius, 4);
OFFSET_ASSERT(resrcCircleParam_tag, outerRadius, 8);
OFFSET_ASSERT(resrcCircleParam_tag, offsetX, 12);
OFFSET_ASSERT(resrcCircleParam_tag, offsetY, 16);
OFFSET_ASSERT(resrcCircleParam_tag, offsetZ, 20);
OFFSET_ASSERT(resrcCircleParam_tag, lineColor, 24);
OFFSET_ASSERT(resrcCircleParam_tag, innerColor, 28);
OFFSET_ASSERT(resrcCircleParam_tag, outerColor, 32);

struct resrcMeshHold_tag
{
    u8 unk0[16];
    u8 stat;
    u8 unk11[407];
    s64 pCmd0;
    s64 pCmd1;
    s64 pCmd2;
    s64 pCmd3;
    s64 pCmd4;
    s64 pCmd5;
    s64 pCmd6;
    s64 pCmd7;
    s64 pCmd8;
    s64 pCmd9;
    s64 pCmdTarget;
};
SIZE_ASSERT(resrcMeshHold_tag, 512);
OFFSET_ASSERT(resrcMeshHold_tag, unk0, 0);
OFFSET_ASSERT(resrcMeshHold_tag, stat, 16);
OFFSET_ASSERT(resrcMeshHold_tag, unk11, 17);
OFFSET_ASSERT(resrcMeshHold_tag, pCmd0, 424);
OFFSET_ASSERT(resrcMeshHold_tag, pCmd1, 432);
OFFSET_ASSERT(resrcMeshHold_tag, pCmd2, 440);
OFFSET_ASSERT(resrcMeshHold_tag, pCmd3, 448);
OFFSET_ASSERT(resrcMeshHold_tag, pCmd4, 456);
OFFSET_ASSERT(resrcMeshHold_tag, pCmd5, 464);
OFFSET_ASSERT(resrcMeshHold_tag, pCmd6, 472);
OFFSET_ASSERT(resrcMeshHold_tag, pCmd7, 480);
OFFSET_ASSERT(resrcMeshHold_tag, pCmd8, 488);
OFFSET_ASSERT(resrcMeshHold_tag, pCmd9, 496);
OFFSET_ASSERT(resrcMeshHold_tag, pCmdTarget, 504);

#ifdef __cplusplus
extern "C" {
#endif
s64 appResrcOutlineInit(appResrcUnit_tag *a0);
s64 resrcMeshCmdSubmit(resrcMeshHold_tag *a0);
void gfdFadeApply(s64 camera, gfdFadeTargets_tag *targets);
void appResrcSetArg(appResrcUnit_tag *a0, appResrcSetArgSrc_tag *a1);
void resrcCircleRender(f32 *a0, f32 *a1, resrcCircleParam_tag *a2);
#ifdef __cplusplus
}
#endif
