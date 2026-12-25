#include "include_asm.h"
#include "app/camp/cmpPress.h"
#include "target/core/src/kernel/gfdTask.h"
#include "app/shared/shdPersona.h"
#include "target/core/src/graphics/gfdMesh.h"
#include "target/core/src/animation/gfdAnimationController.h"
#include "app/camp/cmpUi.h"
#include "app/camp/cmpDraw.h"
#include "app/camp/cmpDrawRate.h"
#include "target/ps3/src/device/gfdDeviceRender.h"

INCLUDE_ASM(cmpPressAnyTaskCreate);
INCLUDE_ASM(cmpPressAnyTaskUpdate);
INCLUDE_ASM(cmpPanelTaskFree);
s32 cmpTitleTaskKill(gfdTask *a1)
{
    gfdTask_tag_48_t *workData;
    s32 result = -1;

    if (a1 && (gfdTaskExist(a1) & 1)) {
        workData = a1->workData;
        result = 0;
        if (*(s32 *)&workData->pRes) {
            gfdTaskKill(a1);
            result = *(s32 *)&workData->pRes;
        }
    }
    return result;
}

INCLUDE_ASM(fldReturnZeroCallback);
INCLUDE_ASM(cmpPressAnySkipBindingSet);
INCLUDE_ASM(cmpPressAnyPanelSetState);
INCLUDE_ASM(cmpPressAnyMenuBindingSet);
INCLUDE_ASM(fldForwardCall);
INCLUDE_ASM(cmpUiAnimDrawQuads);
INCLUDE_ASM(cmpSelectObjectRefReset);
#ifdef NON_MATCHING
// 1/107 words differ
s64 cmpPressAnyPanelShow(fldPressAnyPanelSet *a0)
{
    cmpUiAnimObjectState *animA;
    cmpUiAnimObjectState *animF;

    j_cmpUiAnimFinish(a0->pAnimA);
    j_cmpUiAnimFinish(a0->pAnimB);
    j_cmpUiAnimFinish(a0->pAnimC);
    j_cmpUiAnimFinish(a0->pAnimD);
    j_cmpUiAnimFinish(a0->pAnimE);
    j_cmpUiAnimFinish(a0->pAnimF);
    j_cmpUiAnimFinish(a0->pAnimG);
    j_cmpUiAnimFinish(a0->pAnimH);
    j_cmpUiAnimFinish(a0->pAnimI);
    j_cmpUiAnimFinish(a0->pAnimJ);
    j_cmpUiAnimFinish(a0->pAnimK);
    j_cmpUiAnimFinish(a0->pAnimL);
    j_cmpUiAnimFinish(a0->pAnimM);
    j_cmpUiAnimFinish(a0->pAnimN);
    j_cmpUiAnimFinish(a0->pAnimO);
    j_cmpUiAnimFinish(a0->pAnimP);
    j_cmpUiAnimFinish(a0->pAnimQ);
    j_cmpUiAnimFinish(a0->pAnimR);
    j_cmpUiAnimFinish(a0->pAnimS);
    animA = a0->pAnimA;
    cmpFlagSet((s32 *)&animA->flags, 1, true);
    j_cmpUiAnimFinish(animA);
    cmpUiAnimSetAlpha(0, 0, animA, 0.0f, 1.0f, cmpConvertFrameToSeconds(0), cmpConvertFrameToSeconds(0));
    cmpUiAnimSyncEndPos(animA);
    animF = a0->pAnimF;
    cmpFlagSet((s32 *)&animF->flags, 1, true);
    j_cmpUiAnimFinish(animF);
    cmpUiAnimSetAlpha(0, 0, animF, 0.0f, 1.0f, cmpConvertFrameToSeconds(0), cmpConvertFrameToSeconds(0));
    cmpUiAnimSetBlendRate(0, 0, animF, 0.0f, 1.0f, cmpConvertFrameToSeconds(0), cmpConvertFrameToSeconds(0));
    return (s64)cmpUiAnimSyncEndPos(animF);
}

#else
INCLUDE_ASM(cmpPressAnyPanelShow);
#endif

INCLUDE_ASM(cmpPressAnyPanelHide);
#ifdef NON_MATCHING
// 1/69 words differ
void cmpPressAnyObjectHide(s64 a1)
{
    cmpUiAnimObjectState *state = (cmpUiAnimObjectState *)a1;

    if (cmpFlagsTest((u32 *)&state->flags, 1)) {
        cmpFlagSet((s32 *)&state->flags, 1, false);
        j_cmpUiAnimFinish(state);
        cmpUiAnimSetAlpha(0, 0, state, 1.0f, 0.0f, cmpConvertFrameToSeconds(1), cmpConvertFrameToSeconds(1));
        cmpUiAnimSetPos(1, 0, state, 0.0f, 0.0f, 0.0f, 0.0f, cmpConvertFrameToSeconds(0), cmpConvertFrameToSeconds(1));
        cmpUiAnimSetBlendRate(1, 0, state, 1.0f, 1.0f, cmpConvertFrameToSeconds(0), cmpConvertFrameToSeconds(1));
        cmpUiAnimSyncEndPos(state);
    }
}

#else
INCLUDE_ASM(cmpPressAnyObjectHide);
#endif

#ifdef NON_MATCHING
// 14/57 words differ
void fldPressAnyFadeSetAnim(gfdAnimController *result, s16 a1, s32 a3)
{
    u16 *flags = (u16 *)&result->flags;

    if (flags[0] & 1)
    {
        flags[0] &= ~0x800;
        if (flags[1] != (u16)a1)
        {
            flags[1] = a1;
            if (result->effector)
            {
                gfdAnimController *ctrl = gfdMeshGetAnimController((gfdMesh *)result->effector);
                if (ctrl)
                {
                    s8 (*tbl)[2] = (s8 (*)[2])result->interpolator;
                    if (tbl[a1][0] < 0)
                    {
                        if (tbl[a1][1] < 0)
                        {
                            flags[0] |= 2;
                        }
                        else
                        {
                            flags[0] &= ~2;
                        }
                    }
                    else
                    {
                        flags[0] &= ~2;
                        gfdAnimControllerSetAnimation(ctrl, 0, (u8)tbl[a1][0], (f32)a3 / (f32)gfdGetBaseFPS(), 1.0f, 0);
                    }
                }
            }
        }
    }
}
#else
INCLUDE_ASM(fldPressAnyFadeSetAnim);
#endif

INCLUDE_ASM(cmpPressAnyAnimUpdate);
s32 fldPressAnyFadeUpdate(fldPressAnyFadeState *a0)
{
    gfdAnimController *ctrl;
    bool ended;
    u32 flags;

    if (!(a0->flags & 1) || !a0->pMesh) {
        return 1;
    }
    ctrl = gfdMeshGetAnimController((gfdMesh *)a0->pMesh);
    if (!ctrl) {
        return 1;
    }
    ended = gfdAnimControllerCheckEnd(ctrl, 0);
    flags = a0->flags;
    if (ended) {
        if (flags & 0x800) {
            a0->count++;
            if (a0->count >= a0->maxCount) {
                a0->flags = flags & 0xF7FF;
                gfdAnimControllerSetAnimation(ctrl, 0, ((s8 (*)[2])a0->pAnimTable)[a0->index][1], 0.0f, 1.0f, 0);
                a0->flags |= 2;
            } else {
                gfdAnimControllerSetAnimation(ctrl, 0, a0->animIds[a0->count], 0.0f, 1.0f, 0);
            }
            return 0;
        }
        if (((s8 (*)[2])a0->pAnimTable)[a0->index][1] >= 0) {
            gfdAnimControllerSetAnimation(ctrl, 0, (u8)((s8 (*)[2])a0->pAnimTable)[a0->index][1], 0.0f, 1.0f, 0);
            flags = a0->flags;
        }
        flags |= 2;
        a0->flags = flags;
    }
    return (flags >> 1) & 1;
}

INCLUDE_ASM(gfdSceneApplyExportCamera);
INCLUDE_ASM(cmpUiAnimBuildQuadList);
INCLUDE_ASM(cmpUiAnimSetFade);
#ifdef NON_MATCHING
// 5/5 words differ
u32 j_gfdDeviceGetWidthA(void)
{
    return gfdDeviceGetWidthA();
}
#else
INCLUDE_ASM(j_gfdDeviceGetWidthA);
#endif

#ifdef NON_MATCHING
// 5/5 words differ
u32 j_gfdDeviceGetHeight(void)
{
    return gfdDeviceGetHeight();
}
#else
INCLUDE_ASM(j_gfdDeviceGetHeight);
#endif
