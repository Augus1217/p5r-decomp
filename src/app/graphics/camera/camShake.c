#include "include_asm.h"
#include "app/graphics/camera/camShake.h"
#include "target/core/src/graphics/gfdRender.h"
#include "target/core/src/graphics/gfdScene.h"
#include "target/core/src/graphics/effect/gfdQuake.h"
#include "target/ps3/src/device/gfdDeviceMemory.h"
#include "target/core/src/graphics/gfdTexture.h"
#include "target/core/src/kernel/gfdMemory.h"
#include "target/core/src/gfd.h"
#include "app/resource/resrcApp.h"
#include "target/core/src/math/gfdMath.h"
#include "app/device/pakFile.h"
#include "app/system/itfPool.h"
#include "target/ps3/src/device/gfdDeviceRender.h"
#include "target/core/src/graphics/gfdRender_2.h"
#include "target/core/src/graphics/gfdIm2D.h"
#include "app/camp/cmpPersonaFront.h"
#include "target/core/src/graphics/gfdMesh.h"
#include "target/core/src/graphics/gfdNode.h"
#include "app/system/shared/shdPrimitive.h"

void camShakeRequest(s32 mode, f32 index, f32 duration)
{
    if (!(camShakeWork.state.flags & 8)) {
        camShakeBegin(mode, 0, -1.0f);
        camShakeWork.state.fadeFrom = camShakeWork.state.blend;
        camShakeWork.state.fadeElapsed = 0.0f;
        camShakeWork.state.fadeDuration = duration;
        camShakeWork.state.fadeTo = index;
        camShakeWork.state.flags |= 8;
    }
}

INCLUDE_ASM(camShakeBegin);
f32 camShakeGetPhase(void)
{
    return camShakeWork.state.blend;
}

void camShakeStart(s32 a1)
{
    camShakeBegin(a1, 0, -1.0f);
}

#ifdef NON_MATCHING
// 81/100 words differ
gfdAnimController *camShakeRestoreState(gfdAnimController *result)
{
    camShakeParam *pParam = (camShakeParam *)result;
    s32 index;

    if (pParam->flags & 1) {
        do {
            if (!(camShakeWork.state.flags & 0x20)) {
                index = camShakeWork.stackDepth - 1;
                if (camShakeWork.stackDepth >= 1) {
                    camShakeWork.stackDepth--;
                    camShakeWork.state = camShakeWork.stack[index];
                    if (camShakeWork.state.flags & 2) {
                        gfdNode *pNode = camShakeWork.pNode;

                        pNode->worldTm.col0.x = 1.0f;
                        pNode->worldTm.col0.y = 0.0f;
                        pNode->worldTm.col0.z = 0.0f;
                        pNode->worldTm.col0.w = 0.0f;
                        pNode->worldTm.col1.x = 0.0f;
                        pNode->worldTm.col1.y = 1.0f;
                        pNode->worldTm.col1.z = 0.0f;
                        pNode->worldTm.col1.w = 0.0f;
                        pNode->worldTm.col2.x = 0.0f;
                        pNode->worldTm.col2.y = 0.0f;
                        pNode->worldTm.col2.z = 1.0f;
                        pNode->worldTm.col2.w = 0.0f;
                        pNode->worldTm.col3.x = 0.0f;
                        pNode->worldTm.col3.y = 0.0f;
                        pNode->worldTm.col3.z = 0.0f;
                        pNode->worldTm.col3.w = 1.0f;
                        appResrcAnimationSet(camShakeWork.pAnimUnit, 0, camShakeWork.state.mode, 1, 0.0f, 1.0f);
                        appResrcAnimationSetSpeed(camShakeWork.pAnimUnit, 0, camShakeWork.state.speed);
                        appResrcAnimationPause((s64)camShakeWork.pAnimUnit, (camShakeWork.state.flags >> 1) & 1);
                    }
                }
            }
        } while (--pParam->shakeCnt > 0);
        pParam->flags &= 0xFFFE;
    }
    return result;
}

#else
#ifdef NON_MATCHING
// 81/100 words differ
gfdAnimController *camShakeRestoreState(gfdAnimController *result)
{
    camShakeParam *pAnimCtrl = (camShakeParam *)result;
    s32 depth;
    gfdNode *pNode;

    if (!(pAnimCtrl->flags & 1))
    {
        return result;
    }
    do
    {
        if (camShakeWork.state.flags & 0x20)
        {
            continue;
        }
        depth = camShakeWork.stackDepth;
        if (depth < 1)
        {
            continue;
        }
        camShakeWork.stackDepth = depth - 1;
        camShakeWork.state = camShakeWork.stack[(u32)(depth - 1)];
        if (!(camShakeWork.state.flags & 2))
        {
            continue;
        }
        pNode = camShakeWork.pNode;
        pNode->worldTm.col0.x = 1.0f;
        pNode->worldTm.col0.y = 0.0f;
        pNode->worldTm.col0.z = 0.0f;
        pNode->worldTm.col0.w = 0.0f;
        pNode->worldTm.col1.x = 0.0f;
        pNode->worldTm.col1.y = 1.0f;
        pNode->worldTm.col1.z = 0.0f;
        pNode->worldTm.col1.w = 0.0f;
        pNode->worldTm.col2.x = 0.0f;
        pNode->worldTm.col2.y = 0.0f;
        pNode->worldTm.col2.z = 1.0f;
        pNode->worldTm.col2.w = 0.0f;
        pNode->worldTm.col3.x = 0.0f;
        pNode->worldTm.col3.y = 0.0f;
        pNode->worldTm.col3.z = 0.0f;
        pNode->worldTm.col3.w = 1.0f;
        appResrcAnimationSet(camShakeWork.pAnimUnit, 0, camShakeWork.state.mode, 1, 0.0f, 1.0f);
        appResrcAnimationSetSpeed(camShakeWork.pAnimUnit, 0, camShakeWork.state.speed);
        appResrcAnimationPause(camShakeWork.pAnimUnit, (camShakeWork.state.flags >> 1) & 1);
    } while (--pAnimCtrl->shakeCnt > 0);
    pAnimCtrl->shakeCnt = 0;
    pAnimCtrl->flags &= ~1;
    return result;
}

#else
#ifdef NON_MATCHING
// 80/100 words differ
gfdAnimController *camShakeRestoreState(gfdAnimController *result)
{
    camShakeParam *pParam = (camShakeParam *)result;
    s32 depth;
    gfdNode *pNode;

    if (pParam->flags & 1) {
        do {
            if (!(camShakeWork.state.flags & 0x20)) {
                depth = camShakeWork.stackDepth - 1;
                if (camShakeWork.stackDepth >= 1) {
                    camShakeWork.stackDepth = depth;
                    camShakeWork.state = camShakeWork.stack[depth];
                    if (camShakeWork.state.flags & 2) {
                        pNode = camShakeWork.pNode;
                        pNode->worldTm.col0.x = 1.0f;
                        pNode->worldTm.col0.y = 0.0f;
                        pNode->worldTm.col0.z = 0.0f;
                        pNode->worldTm.col0.w = 0.0f;
                        pNode->worldTm.col1.x = 0.0f;
                        pNode->worldTm.col1.y = 1.0f;
                        pNode->worldTm.col1.z = 0.0f;
                        pNode->worldTm.col1.w = 0.0f;
                        pNode->worldTm.col2.x = 0.0f;
                        pNode->worldTm.col2.y = 0.0f;
                        pNode->worldTm.col2.z = 1.0f;
                        pNode->worldTm.col2.w = 0.0f;
                        pNode->worldTm.col3.x = 0.0f;
                        pNode->worldTm.col3.y = 0.0f;
                        pNode->worldTm.col3.z = 0.0f;
                        pNode->worldTm.col3.w = 1.0f;
                        appResrcAnimationSet(camShakeWork.pAnimUnit, 0, camShakeWork.state.mode, 1, 0.0f, 1.0f);
                        appResrcAnimationSetSpeed(camShakeWork.pAnimUnit, 0, camShakeWork.state.speed);
                        appResrcAnimationPause((s64)camShakeWork.pAnimUnit, (camShakeWork.state.flags >> 1) & 1);
                    }
                }
            }
            pParam->shakeCnt--;
        } while (pParam->shakeCnt > 0);
        pParam->flags &= ~1;
    }
    return result;
}
#else
INCLUDE_ASM(camShakeRestoreState);
#endif

#endif

#endif

#ifdef NON_MATCHING
// 181/186 words differ
f32 gfdMatrix4Inverse_3(_VmathMatrix4 *pDst, _VmathMatrix4 *pSrc)
{
    f32 z; // s4
    f32 w; // s7
    f32 tmp4; // s16
    f32 tmp5; // s21
    f32 tmp6; // s19
    f32 tmp7; // s31
    f32 tmp8; // s17
    f32 tmp9; // s20
    f32 y; // s18
    f32 x; // s3
    f32 tmp12; // s23
    f32 tmp13; // s5
    f32 tmp14; // s30
    f32 tmp15; // s6
    f32 tmp16; // s22
    f32 tmp17; // s26
    f32 tmp18; // s29
    f32 tmp19; // s28
    f32 tmp20; // s27
    f32 tmp21; // s10
    f32 tmp22; // s12
    f32 tmp23; // s24
    f32 tmp24; // s15
    f32 tmp25; // s1
    f32 tmp26; // s8
    f32 tmp27; // s0
    f32 tmp28; // s25
    f32 tmp29; // s11
    f32 tmp30; // s23
    f32 tmp31; // s14
    f32 tmp32; // s21
    f32 tmp33; // s13
    f32 tmp34; // s9
    f32 tmp35; // s7
    f32 tmp36; // s25
    f32 tmp37; // s9
    f32 tmp38; // s23
    f32 tmp39; // s22
    f32 tmp40; // s14
    f32 tmp41; // s21
    f32 tmp42; // s4
    f32 tmp43; // s15
    f32 tmp44; // s7
    f32 tmp45; // s16
    f32 tmp46; // s17
    f32 tmp47; // s18
    f32 tmp48; // s8
    f32 tmp49; // s10
    f32 tmp50; // s11
    f32 tmp51; // s29
    f32 tmp52; // s21
    f32 tmp53; // s11
    f32 tmp54; // s9
    f32 tmp55; // s1
    f32 tmp56; // s26
    f32 tmp57; // s2
    f32 result; // s0
    f32 tmp59; // [xsp+Ch] [xbp-54h]
    f32 tmp60; // [xsp+14h] [xbp-4Ch]
    f32 tmp61; // [xsp+18h] [xbp-48h]
    f32 tmp62; // [xsp+1Ch] [xbp-44h]

    z = pSrc->col0.z;
    w = pSrc->col0.w;
    tmp4 = pSrc->col2.z;
    tmp5 = pSrc->col2.w;
    tmp7 = pSrc->col1.z;
    tmp6 = pSrc->col1.w;
    tmp8 = pSrc->col3.z;
    tmp9 = pSrc->col3.w;
    y = pSrc->col0.y;
    x = pSrc->col2.x;
    tmp12 = pSrc->col2.y;
    tmp13 = pSrc->col1.x;
    tmp14 = pSrc->col1.y;
    tmp15 = pSrc->col3.x;
    tmp16 = pSrc->col3.y;
    tmp17 = (w * tmp4) - (z * tmp5);
    tmp18 = (tmp6 * tmp8) - (tmp7 * tmp9);
    tmp19 = (tmp14 * tmp8) - (tmp7 * tmp16);
    tmp20 = (y * tmp4) - (z * tmp12);
    tmp21 = (w * tmp12) - (y * tmp5);
    tmp22 = (tmp6 * tmp16) - (tmp14 * tmp9);
    tmp23 = (y * x) - (pSrc->col0.x * tmp12);
    tmp24 = (tmp14 * tmp15) - (tmp13 * tmp16);
    tmp25 = (w * x) - (pSrc->col0.x * tmp5);
    tmp26 = (tmp6 * tmp15) - (tmp13 * tmp9);
    tmp27 = (z * x) - (pSrc->col0.x * tmp4);
    tmp28 = (tmp7 * tmp15) - (tmp13 * tmp8);
    tmp62 = (tmp12 * tmp18) - (tmp5 * tmp19);
    tmp61 = (tmp16 * tmp17) - (tmp20 * tmp9);
    tmp29 = tmp12 * tmp26;
    tmp30 = tmp12 * tmp28;
    tmp60 = (w * tmp19) + (z * tmp22);
    tmp31 = tmp5 * tmp24;
    tmp32 = tmp5 * tmp28;
    tmp33 = (tmp23 * tmp9) - (tmp16 * tmp25);
    tmp59 = tmp31 - tmp29;
    tmp34 = w * tmp24;
    tmp35 = w * tmp28;
    tmp36 = y * tmp28;
    tmp37 = (y * tmp26) - tmp34;
    tmp38 = tmp30 - (tmp4 * tmp24);
    tmp39 = (tmp27 * tmp16) - (tmp23 * tmp8);
    tmp40 = z * tmp24;
    tmp41 = (tmp4 * tmp26) - tmp32;
    tmp42 = tmp35 - (z * tmp26);
    tmp43 = tmp25 * tmp8;
    tmp44 = tmp62 - (tmp4 * tmp22);
    tmp45 = tmp61 - (tmp21 * tmp8);
    tmp46 = tmp60 - (y * tmp18);
    tmp47 = ((tmp6 * tmp20) + (tmp7 * tmp21)) - (tmp14 * tmp17);
    tmp48 = tmp15 * tmp21;
    tmp49 = ((tmp14 * tmp25) - (tmp6 * tmp23)) - (tmp13 * tmp21);
    tmp50 = x * tmp18;
    tmp51 = pSrc->col0.x * tmp18;
    tmp52 = tmp41 - tmp50;
    tmp53 = tmp15 * tmp17;
    tmp54 = tmp37 - (pSrc->col0.x * tmp22);
    tmp55 = (tmp13 * tmp17) + ((tmp6 * tmp27) - (tmp7 * tmp25));
    tmp56 = pSrc->col0.x * tmp19;
    tmp57 = 1.0f / ((tmp15 * tmp47) + ((x * tmp46) + ((tmp13 * tmp45) + (pSrc->col0.x * tmp44))));
    pDst->col0.x = tmp44 * tmp57;
    pDst->col0.y = tmp45 * tmp57;
    pDst->col0.z = tmp46 * tmp57;
    pDst->col0.w = tmp47 * tmp57;
    pDst->col1.x = tmp52 * tmp57;
    pDst->col1.y = ((tmp43 - (tmp27 * tmp9)) - tmp53) * tmp57;
    pDst->col1.z = (tmp51 + tmp42) * tmp57;
    pDst->col1.w = tmp55 * tmp57;
    pDst->col2.x = ((x * tmp22) + tmp59) * tmp57;
    pDst->col2.y = (tmp48 + tmp33) * tmp57;
    pDst->col2.z = tmp54 * tmp57;
    pDst->col2.w = tmp49 * tmp57;
    pDst->col3.x = ((x * tmp19) + tmp38) * tmp57;
    pDst->col3.y = ((tmp15 * tmp20) + tmp39) * tmp57;
    result = (((tmp7 * tmp23) - (tmp14 * tmp27)) - (tmp13 * tmp20)) * tmp57;
    pDst->col3.z = ((tmp40 - tmp36) - tmp56) * tmp57;
    pDst->col3.w = result;
    return result;
}

#else
INCLUDE_ASM(gfdMatrix4Inverse_3);
#endif

#ifdef NON_MATCHING
// 13/44 words differ
void camShakeStartEx(void)
{
    camShakeParam *pAnimCtrl;
    f32 start = -1.0f;

    camShakeWork.state.flags ^= 2;
    if ((camShakeWork.state.flags & 2) == 0 && camShakeWork.state.mode == 2)
    {
        start = appResrcAnimationGetDuration(camShakeWork.pAnimUnit, 0) * gfdUnitRand();
    }
    pAnimCtrl = camShakeWork.pAnimCtrl;
    pAnimCtrl->shakeKind = (camShakeWork.state.flags >> 1) & 1;
    pAnimCtrl->flags |= 2;
    if (start >= 0.0f)
    {
        pAnimCtrl->amplitude = start;
        pAnimCtrl->shakeMode = 1;
    }
    else
    {
        pAnimCtrl->shakeMode = 0;
    }
}

#else
#ifdef NON_MATCHING
// 13/44 words differ
void camShakeStartEx(void)
{
    camShakeParam *pAnimCtrl;
    f32 start = -1.0f;
    u32 flags;
    s8 kind;
    u8 mode;

    flags = camShakeWork.state.flags ^ 2;
    camShakeWork.state.flags = flags;
    if ((flags & 2) == 0 && camShakeWork.state.mode == 2) {
        start = appResrcAnimationGetDuration(camShakeWork.pAnimUnit, 0) * gfdUnitRand();
        flags = camShakeWork.state.flags;
    }
    kind = (flags >> 1) & 1;
    pAnimCtrl = camShakeWork.pAnimCtrl;
    pAnimCtrl->shakeKind = kind;
    pAnimCtrl->flags |= 2;
    if (start >= 0.0f) {
        mode = 1;
        pAnimCtrl->amplitude = start;
    } else {
        mode = 0;
    }
    pAnimCtrl->shakeMode = mode;
}

#else
#ifdef NON_MATCHING
// 2/44 words differ
void camShakeStartEx(void)
{
    camShakeParam *pAnimCtrl;
    f32 start = -1.0f;
    u32 flags;
    s8 kind;
    s16 ctrlFlags;
    s8 mode;

    flags = camShakeWork.state.flags ^ 2;
    camShakeWork.state.flags = flags;
    if ((flags & 2) == 0 && camShakeWork.state.mode == 2)
    {
        start = appResrcAnimationGetDuration(camShakeWork.pAnimUnit, 0) * gfdUnitRand();
        flags = camShakeWork.state.flags;
    }
    kind = (flags >> 1) & 1;
    pAnimCtrl = camShakeWork.pAnimCtrl;
    ctrlFlags = pAnimCtrl->flags;
    pAnimCtrl->shakeKind = kind;
    pAnimCtrl->flags = ctrlFlags | 2;
    if (start >= 0.0f)
    {
        mode = 1;
        pAnimCtrl->amplitude = start;
    }
    else
    {
        mode = 0;
    }
    pAnimCtrl->shakeMode = mode;
}

#else
#ifdef NON_MATCHING
// 12/44 words differ
void camShakeStartEx(void)
{
    f32 time = -1.0f;
    u32 flags;
    s32 enabled;
    s16 ctrlFlags;
    camShakeParam *pCtrl;

    flags = camShakeWork.state.flags ^ 2;
    camShakeWork.state.flags = flags;
    if ((flags & 2) == 0 && camShakeWork.state.mode == 2) {
        time = appResrcAnimationGetDuration(camShakeWork.pAnimUnit, 0) * gfdUnitRand();
        flags = camShakeWork.state.flags;
    }
    enabled = (flags >> 1) & 1;
    pCtrl = camShakeWork.pAnimCtrl;
    ctrlFlags = pCtrl->flags;
    pCtrl->shakeKind = enabled;
    pCtrl->flags = ctrlFlags | 2;
    if (time >= 0.0f) {
        enabled = 1;
        pCtrl->amplitude = time;
    } else {
        enabled = 0;
    }
    pCtrl->shakeMode = enabled;
}

#else
INCLUDE_ASM(camShakeStartEx);
#endif

#endif

#endif

#endif

#ifdef NON_MATCHING
// 16/20 words differ
void camShakeStop(void)
{
    camShakeParam *pAnimCtrl = camShakeWork.pAnimCtrl;

    camShakeWork.state.blend = 1.0f;
    camShakeWork.state.time = 0.0f;
    camShakeWork.state.amplitude = -1.0f;
    camShakeWork.state.flags &= 0x7FFFFFFC;
    pAnimCtrl->flags |= 1;
    pAnimCtrl->shakeCnt++;
}

#else
#ifdef NON_MATCHING
// 16/20 words differ
void camShakeStop(void)
{
    camShakeParam *pAnimCtrl = camShakeWork.pAnimCtrl;

    camShakeWork.state.blend = 1.0f;
    camShakeWork.state.flags &= 0x7FFFFFFC;
    camShakeWork.state.time = 0.0f;
    camShakeWork.state.amplitude = -1.0f;
    pAnimCtrl->flags |= 1;
    pAnimCtrl->shakeCnt++;
}

#else
void camShakeStop(void)
{
    u32 flags = camShakeWork.state.flags;
    camShakeParam *pAnimCtrl = camShakeWork.pAnimCtrl;

    camShakeWork.state.time = 0.0f;
    camShakeWork.state.amplitude = -1.0f;
    camShakeWork.state.blend = 1.0f;
    camShakeWork.state.flags = flags & 0x7FFFFFFC;
    pAnimCtrl->flags |= 1;
    pAnimCtrl->shakeCnt++;
}

#endif

#endif

void camShakeSetAmplitude(f32 value)
{
    camShakeSlot *pState = &camShakeWork.state;
    if ((pState->flags & 0x10) == 0)
    {
        f32 blend = pState->blend;
        pState->fadeElapsed = 0.0f;
        pState->fadeDuration = value;
        pState->flags |= 0x10;
        pState->fadeFrom = blend;
        pState->fadeTo = 0.0f;
    }
}

s32 camShakeGetType(void)
{
    return camShakeWork.state.mode;
}

char camShakeIsPlay(void)
{
    return (camShakeWork.state.flags & 3) == 1;
}

#ifdef NON_MATCHING
// 1/4 words differ
s32 camShakeIsPause(void)
{
    return ((u8)camShakeWork.state.flags >> 1) & 1;
}

#else
#ifdef NON_MATCHING
// 1/4 words differ
s32 camShakeIsPause(void)
{
    return (camShakeWork.state.flags >> 1) & 1;
}

#else
s32 camShakeIsPause(void)
{
    return (((u8 *)&camShakeWork.state.flags)[0] >> 1) & 1;
}

#endif

#endif

void camShakeSetScale(f32 scale)
{
    camShakeWork.state.blend = scale;
}

void camShakeSetSpeed(f32 speed)
{
    camShakeWork.state.speed = speed;
    appResrcAnimationSetSpeed(camShakeWork.pAnimUnit, 0, speed);
}

f32 camShakeGetScale(void)
{
    return camShakeWork.state.speed;
}

#ifdef NON_MATCHING
// 12/12 words differ
void camShakeSetSaveDisabled(bool bDisabled)
{
    s32 flags = camShakeWork.state.flags;

    if (bDisabled) {
        camShakeWork.stackDepth = 0;
        camShakeWork.state.flags = flags | 0x20;
    } else {
        camShakeWork.state.flags = flags & ~0x20;
    }
}

#else
INCLUDE_ASM(camShakeSetSaveDisabled);
#endif

void camShakeVictoryEnter(void)
{
}

void camShakeVictoryExit(void)
{
}

INCLUDE_ASM(camShakeUpdate);
INCLUDE_ASM(camShakeWaitMeshClean);
#ifdef NON_MATCHING
// 8/28 words differ
void camShakeRegidentResourceRequest(void)
{
    camShakeWork.pAnimUnit = appResrcRequestForm(19, 5, 0, 9999, 99, 99);
    gfdDevMemSetZero(&camShakeWork.state, sizeof(camShakeWork.state));
    camShakeWork.state.time = -1.0f;
    camShakeWork.smoothX = 1.0f;
    camShakeWork.smoothY = 1.0f;
    camShakeWork.state.blend = 1.0f;
    camShakeWork.state.speed = 1.0f;
    camShakeWork.smoothZ = 1.0f;
}

#else
INCLUDE_ASM(camShakeRegidentResourceRequest);
#endif

INCLUDE_ASM(camShakeRegidentResourceSync);
void camShakeSceneViewCallback(void *scene, _VmathMatrix4 *pViewMatrix, void *userdata)
{
    f32 deltaTime = gfdGetDeltaTime();
    camShakeUpdate(pViewMatrix, deltaTime);
}

void camShakeStartQuake(f32 power, f32 pitchWeight, f32 totalTime, f32 fadeinTime, f32 fadeoutTime)
{
    gfdQuake *pQuake = gfdSceneGetQuake(gfdRenderGetState(0));
    if (pQuake) {
        gfdQuakeParams params;
        gfdDevMemSetZero(&params, sizeof(params));
        params.power = power;
        params.pitchWeight = pitchWeight;
        params.totalTime = totalTime;
        params.fadeInTime = fadeinTime;
        params.fadeOutTime = fadeoutTime;
        gfdQuakeStart(pQuake, &params);
    }
}


void camShakeStopQuake(f32 fadeoutTime)
{
    gfdQuake *pQuake = gfdSceneGetQuake(gfdRenderGetState(0));
    if (pQuake == NULL)
    {
        return;
    }
    gfdQuakeStop(pQuake, fadeoutTime);
}


s32 camShakeGetStackDepth(void)
{
    return camShakeWork.stackDepth;
}

INCLUDE_ASM(camShakeTaskUpdate);
INCLUDE_ASM(gameMovieArgCreate);
void gameMovieArgFree(gameMovieArg_t *a0)
{
    if (a0->pInputRegistry) {
        gfdTextureReleaseInside((gfdName *)a0->pInputRegistry);
        a0->pInputRegistry = NULL;
    }
    if (a0->pObject) {
        gfdTextureReleaseInside((gfdName *)a0->pObject);
        a0->pObject = 0;
    }
    gfdMemFree(a0);
}

s32 fadeLoadTextures(sprTexLoad *a0)
{
    s32 prepared;
    s32 fileSize;
    s32 texSize;

    if (a0->flags & 1)
    {
        return 1;
    }
    if (!(a0->flags & 2) && a0->pPakFile)
    {
        if (!readCheckPakFile((soundWidgetPakFile *)a0->pPakFile))
        {
            return 0;
        }
        a0->pFileTable = (s64)cnvPostoPtrPakFile((soundRoyalCardPakFile *)a0->pPakFile, 0, (s64)&fileSize);
        a0->fileSize = fileSize;
        a0->flags |= 2;
    }
    if (!a0->loadFn)
    {
        texSize = 0;
        a0->loadFn = gfdTextureCreateAsyncFromMemory((u8 *)itfFileTableGetEntry(a0->pFileTable, 0, (u32 *)&texSize), texSize, 1, 0);
    }
    prepared = gfdTextureCheckPrepared(a0->loadFn);
    if (!a0->pTexture)
    {
        texSize = 0;
        a0->pTexture = gfdTextureCreateAsyncFromMemory((u8 *)itfFileTableGetEntry(a0->pFileTable, 1, (u32 *)&texSize), texSize, 1, 0);
    }
    if (!(prepared & gfdTextureCheckPrepared(a0->pTexture) & 1))
    {
        return 0;
    }
    if (a0->pPakFile)
    {
        freePakFile(a0->pPakFile);
        a0->pPakFile = 0;
    }
    a0->flags |= 1;
    return 1;
}

INCLUDE_ASM(fadeGetTextureSlot);
#ifdef NON_MATCHING
// 67/140 words differ
void fadeDrawTexture(s32 a0, gameMovieArg_t *a1, s32 a2, u32 a3, f32 a4, f32 a5, f32 a6)
{
    gfdIm2DVertex verts[4];
    sprMovieAllocator *pTex;
    f32 width;
    s32 height;

    if (a2)
    {
        pTex = a1->pInputRegistry;
        width = (f32)gfdDeviceRenderGetTextureWidth(pTex->pTextureInfo);
        height = gfdDeviceRenderGetTextureHeight((gfdDeviceRenderTextureDesc *)pTex->pTextureInfo);
        verts[1].u = 1.0f;
        verts[1].v = 0.0f;
        verts[0].u = 0.0f;
        verts[0].v = 0.0f;
        verts[0].rgba = a0;
        verts[1].rgba = a0;
        verts[0].x = a4;
        verts[0].y = a5;
        verts[2].rgba = a0;
        verts[3].rgba = a0;
        verts[0].z = a6;
        verts[2].u = 1.0f;
        verts[2].v = 1.0f;
        verts[3].u = 0.0f;
        verts[3].v = 1.0f;
        verts[1].x = width + a4;
        verts[1].y = a5;
        verts[1].z = a6;
        verts[2].z = a6;
        verts[3].z = a6;
        verts[2].x = width + a4;
        verts[2].y = (f32)height + a5;
        verts[3].x = a4;
        verts[3].y = verts[2].y;
        if (a2 & 1)
        {
            gfdRenderSetAlphaFunc(a3, 0, (s64)pTex);
            gfdIm2DRenderPrimitive(a3, 5, (s64)verts, 4, 0, 0);
        }
        if (a2 & 2)
        {
            gfdRenderSetAlphaFunc(a3, 0, a1->pObject);
            gfdIm2DRenderPrimitive(a3, 5, (s64)verts, 4, 0, 0);
        }
    }
}

#else
#ifdef NON_MATCHING
// 63/140 words differ
void fadeDrawTexture(s32 a0, gameMovieArg_t *a1, s32 a2, u32 a3, f32 a4, f32 a5, f32 a6)
{
    gfdIm2DVertex verts[4];
    sprMovieAllocator *pTex;
    f32 width;
    s32 height;

    if (a2) {
        pTex = a1->pInputRegistry;
        width = (f32)gfdDeviceRenderGetTextureWidth(pTex->pTextureInfo);
        height = gfdDeviceRenderGetTextureHeight((gfdDeviceRenderTextureDesc *)pTex->pTextureInfo);
        verts[1].u = 1.0f;
        verts[1].v = 0.0f;
        verts[0].u = 0.0f;
        verts[0].v = 0.0f;
        verts[0].rgba = a0;
        verts[1].rgba = a0;
        verts[0].x = a4;
        verts[0].y = a5;
        verts[2].rgba = a0;
        verts[3].rgba = a0;
        verts[0].z = a6;
        verts[2].u = 1.0f;
        verts[2].v = 1.0f;
        verts[3].u = 0.0f;
        verts[3].v = 1.0f;
        verts[1].x = width + a4;
        verts[1].y = a5;
        verts[1].z = a6;
        verts[2].z = a6;
        verts[3].z = a6;
        verts[2].x = width + a4;
        verts[2].y = (f32)height + a5;
        verts[3].x = a4;
        verts[3].y = verts[2].y;
        if (a2 & 1) {
            gfdRenderSetAlphaFunc(a3, 0, (gfdTexture *)pTex);
            gfdIm2DRenderPrimitive(a3, 5, (s64)verts, 4, 0, 0);
        }
        if (a2 & 2) {
            gfdRenderSetAlphaFunc(a3, 0, (gfdTexture *)a1->pObject);
            gfdIm2DRenderPrimitive(a3, 5, (s64)verts, 4, 0, 0);
        }
    }
}

#else
#ifdef NON_MATCHING
// 31/76 words differ
void fadeDrawTexture(s32 color, gameMovieArg_t *pArg, s32 mask, u32 prio, f32 x, f32 y, f32 z)
{
    gfdIm2DVertex verts[4];
    sprMovieAllocator *pTex;
    f32 width;
    s32 height;

    if (mask == 0)
    {
        return;
    }
    pTex = pArg->pInputRegistry;
    width = (f32)gfdDeviceRenderGetTextureWidth(pTex->pTextureInfo);
    height = gfdDeviceRenderGetTextureHeight((gfdDeviceRenderTextureDesc *)pTex->pTextureInfo);
    verts[0].x = x;
    verts[0].y = y;
    verts[0].z = z;
    verts[0].rgba = color;
    verts[0].u = 0.0f;
    verts[0].v = 0.0f;
    verts[1].x = width + x;
    verts[1].y = y;
    verts[1].z = z;
    verts[1].rgba = color;
    verts[1].u = 1.0f;
    verts[1].v = 0.0f;
    verts[2].x = width + x;
    verts[2].y = (f32)height + y;
    verts[2].z = z;
    verts[2].rgba = color;
    verts[2].u = 1.0f;
    verts[2].v = 1.0f;
    verts[3].x = x;
    verts[3].y = (f32)height + y;
    verts[3].z = z;
    verts[3].rgba = color;
    verts[3].u = 0.0f;
    verts[3].v = 1.0f;
    if (mask & 1)
    {
        gfdRenderSetAlphaFunc(prio, 0, pTex);
        gfdIm2DRenderPrimitive(prio, 5, (s64)verts, 4, 0, 0);
    }
    if (mask & 2)
    {
        gfdRenderSetAlphaFunc(prio, 0, (void *)pArg->pObject);
        gfdIm2DRenderPrimitive(prio, 5, (s64)verts, 4, 0, 0);
    }
}

#else
#ifdef NON_MATCHING
// 31/76 words differ
void fadeDrawTexture(s32 color, gameMovieArg_t *pArg, s32 mask, u32 prio, f32 x, f32 y, f32 z)
{
    sprMovieAllocator *pAlloc;
    f32 width;
    f32 height;
    gfdIm2DVertex verts[4];

    if (mask == 0) {
        return;
    }
    pAlloc = pArg->pInputRegistry;
    width = (f32)gfdDeviceRenderGetTextureWidth(pAlloc->pTextureInfo);
    height = (f32)gfdDeviceRenderGetTextureHeight(pAlloc->pTextureInfo);
    verts[0].x = x;
    verts[0].y = y;
    verts[0].z = z;
    verts[0].rgba = color;
    verts[0].u = 0.0f;
    verts[0].v = 0.0f;
    verts[1].x = width + x;
    verts[1].y = y;
    verts[1].z = z;
    verts[1].rgba = color;
    verts[1].u = 1.0f;
    verts[1].v = 0.0f;
    verts[2].x = width + x;
    verts[2].y = height + y;
    verts[2].z = z;
    verts[2].rgba = color;
    verts[2].u = 1.0f;
    verts[2].v = 1.0f;
    verts[3].x = x;
    verts[3].y = height + y;
    verts[3].z = z;
    verts[3].rgba = color;
    verts[3].u = 0.0f;
    verts[3].v = 1.0f;
    if (mask & 1) {
        gfdRenderSetAlphaFunc(prio, 0, pAlloc);
        gfdIm2DRenderPrimitive(prio, 5, verts, 4, 0, NULL);
    }
    if (mask & 2) {
        gfdRenderSetAlphaFunc(prio, 0, (void *)pArg->pObject);
        gfdIm2DRenderPrimitive(prio, 5, verts, 4, 0, NULL);
    }
}

#else
#ifdef NON_MATCHING
// 28/76 words differ
void fadeDrawTexture(s32 color, gameMovieArg_t *pArg, s32 mask, u32 prio, f32 x, f32 y, f32 z)
{
    sprMovieAllocator *pAllocator;
    f32 width;
    f32 height;
    f32 bottom;
    gfdIm2DVertex verts[4];

    if (mask) {
        pAllocator = pArg->pInputRegistry;
        width = (f32)gfdDeviceRenderGetTextureWidth(pAllocator->pTextureInfo);
        height = (f32)gfdDeviceRenderGetTextureHeight((gfdDeviceRenderTextureDesc *)pAllocator->pTextureInfo);
        verts[1].u = 1.0f;
        verts[1].v = 0.0f;
        verts[0].u = 0.0f;
        verts[0].v = 0.0f;
        verts[0].rgba = color;
        verts[1].rgba = color;
        verts[0].x = x;
        verts[0].y = y;
        verts[2].rgba = color;
        verts[3].rgba = color;
        verts[0].z = z;
        verts[2].u = 1.0f;
        verts[2].v = 1.0f;
        verts[3].u = 0.0f;
        verts[3].v = 1.0f;
        verts[1].x = width + x;
        verts[1].y = y;
        verts[1].z = z;
        verts[2].z = z;
        verts[3].z = z;
        verts[2].x = width + x;
        bottom = height + y;
        verts[2].y = bottom;
        verts[3].x = x;
        verts[3].y = bottom;
        if (mask & 1) {
            gfdRenderSetAlphaFunc(prio, 0, pAllocator);
            gfdIm2DRenderPrimitive(prio, 5, verts, 4, 0, NULL);
        }
        if (mask & 2) {
            gfdRenderSetAlphaFunc(prio, 0, pArg->pObject);
            gfdIm2DRenderPrimitive(prio, 5, verts, 4, 0, NULL);
        }
    }
}
#else
INCLUDE_ASM(fadeDrawTexture);
#endif

#endif

#endif

#endif

#endif
