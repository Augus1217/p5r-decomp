#include "include_asm.h"
#include "app/calendar/cldAlert.h"
#include "app/shared/shdPersona.h"
#include "target/core/src/kernel/gfdMemory.h"
#include "target/core/src/graphics/gfdTexture.h"
#include "app/field/fldMain.h"
#include "app/facility/fclCommonExt.h"
#include "target/core/src/graphics/gfdCamera.h"
#include "target/core/src/graphics/gfdScene.h"
#include "target/core/src/graphics/gfdRender.h"
#include "target/core/src/graphics/gfdMesh.h"
#include "target/core/src/graphics/gfdNode.h"
#include "target/ps3/src/device/gfdDeviceMemory.h"

INCLUDE_ASM(cldAlertUpdate);
INCLUDE_ASM(cldAlertEnqueue);
INCLUDE_ASM(cldWantedCreate);
INCLUDE_ASM(wantedUpdate);
void wantedShutdown(gfdTask *id)
{
    gfdTask_tag_48_t *workData = id->workData;

    if (workData->seed != 0)
    {
        gfdTextureReleaseInside((gfdName *)workData->seed);
        workData->seed = 0;
    }
    gfdMemFree(workData);
}

#ifdef NON_MATCHING
// 3/7 words differ
void cldAlertSetHold(s32 flags)
{
    cldAlertWork *work = (cldAlertWork *)hWanted->workData;
    s32 state = work->stateFlags;

    if (flags & 1)
    {
        state = (state & 0xFFFFFFFD) | 2;
    }
    else
    {
        state = state & 0xFFFFFFFD;
    }
    work->stateFlags = state;
}

#else
#ifdef NON_MATCHING
// 4/12 words differ
void cldAlertSetHold(s32 flags)
{
    cldAlertWork *work = (cldAlertWork *)hWanted->workData;
    s32 bit = (flags & 1) ? 2 : 0;

    work->stateFlags = (work->stateFlags & ~2) | bit;
}

#else
INCLUDE_ASM(cldAlertSetHold);
#endif

#endif

s32 cldAlertIsVisible(void)
{
    cldAlertWork *work = (cldAlertWork *)hWanted->workData;

    return (work->flags & 1) != 0 || work->holdTime > 0.0f;
}

INCLUDE_ASM(cldAlertSeqAdvance);
#ifdef NON_MATCHING
// 3/88 words differ
#include "target/ps3/src/device/gfdDeviceMemory.h"

void cldAlertFadeUpdate(bool bShow)
{
    cldAlertWork *work = (cldAlertWork *)hWanted->workData;
    f32 rate = 0.9f;

    gfdDevMemSetZero(&work->slotQueue, 0x400);
    work->queueHead = 0;
    work->queueTail = 0;
    work->prevLevel = work->curValue;
    work->prevPhase = work->phase;
    if (bShow)
    {
        if (work->stateFlags & 4)
        {
            work->stateFlags &= ~4;
        }
        work->flags |= 1;
        work->holdTime = 1.0f;
        work->scaleX = 1.0f;
        work->scaleY = 1.0f;
        work->subScaleX = 1.0f;
        work->subScaleY = 1.0f;
        work->maxAlpha = 1.0f;
        gfdDevMemSetZero(&work->unk7bd[3], 0x2C);
        work->baseScale = 1.0f;
        if (work->stateFlags & 4)
        {
            if (work->stateFlags & 0x20)
            {
                work->dispX = 2.0f;
            }
            else
            {
                work->dispX = (f32)(work->stepCount * 2) / 30.0f;
            }
            f32 value = (f32)work->prevValue;

            work->dispY = value;
            work->dispZ = value;
            work->dispScale = (f32)work->curValue;
        }
        gfdDevMemSetZero(&work->unk810[8], 8);
        if (!(work->stateFlags & 0x60))
        {
            work->scaleX *= rate;
            work->scaleY *= rate;
            work->subScaleX *= rate;
            work->subScaleY *= rate;
            if (work->isLooping & 1)
            {
                work->baseScale *= rate;
            }
        }
    }
    else
    {
        work->stateFlags &= ~1;
        work->flags &= ~3;
        work->holdTime = 0.0f;
        work->maxAlpha = 0.0f;
    }
}
#else
INCLUDE_ASM(cldAlertFadeUpdate);
#endif

INCLUDE_ASM(cldAlertPlaceSet);
#ifdef NON_MATCHING
// 17/32 words differ
void cldAlertPlaceFadeSet(s32 flags, s32 kind)
{
    cldAlertWork *work = (cldAlertWork *)hWanted->workData;

    cldAlertFadeUpdate(flags & 1);
    if (kind == 1)
    {
        work->curRadius = 960.0f;
        work->curHeight = 540.0f;
    }
    else
    {
        work->curRadius = 270.0f;
        work->curHeight = 330.0f;
    }
}

#else
#ifdef NON_MATCHING
// 17/32 words differ
void cldAlertPlaceFadeSet(s32 flags, s32 kind)
{
    cldAlertWork *work = (cldAlertWork *)hWanted->workData;
    f32 radius;
    f32 height;

    cldAlertFadeUpdate((flags & 1) != 0);
    if (kind == 1)
    {
        radius = 960.0f;
        height = 540.0f;
    }
    else
    {
        radius = 270.0f;
        height = 330.0f;
    }
    work->curRadius = radius;
    work->curHeight = height;
}
#else
INCLUDE_ASM(cldAlertPlaceFadeSet);
#endif

#endif

bool cldAlertIsPaused(void)
{
    cldAlertWork *work = (cldAlertWork *)hWanted->workData;

    return (work->stateFlags >> 2) & 1;
}

#ifdef NON_MATCHING
// 3/7 words differ
void cldAlertSetKeep(s32 flags)
{
    cldAlertWork *work = (cldAlertWork *)hWanted->workData;
    s32 bit;

    if (flags & 1)
    {
        bit = 8;
    }
    else
    {
        bit = 0;
    }
    work->stateFlags = (work->stateFlags & 0xFFFFFFF7) | bit;
}

#else
#ifdef NON_MATCHING
// 4/12 words differ
void cldAlertSetKeep(s32 flags)
{
    cldAlertWork *work = (cldAlertWork *)hWanted->workData;

    if (flags & 1)
    {
        work->stateFlags |= 8;
    }
    else
    {
        work->stateFlags &= ~8;
    }
}

#else
INCLUDE_ASM(cldAlertSetKeep);
#endif

#endif

void cldAlertResetCursor(void)
{
    cldAlertWork *work = (cldAlertWork *)hWanted->workData;

    work->prevLevel = j_fldLocalGetAlertValue_1();
    work->prevValue = j_fldLocalGetAlertValue_1();
    work->prevLevel = j_fldLocalGetAlertValue_1();
    if (work->stateFlags & 4)
    {
        work->stateFlags &= ~4;
    }
}

#ifdef NON_MATCHING
// 3/45 words differ
s32 cldGetWantedLevel(void)
{
    cldAlertWork *work = (cldAlertWork *)hWanted->workData;
    f32 value;
    f32 limited;
    f32 level;

    if (work->stateFlags & 4)
    {
        value = work->dispY;
    }
    else
    {
        value = (f32)(s32)j_fldLocalGetAlertValue_1();
    }
    limited = 100.0f < value ? 100.0f : value;
    level = 0.0f;
    if (!(value < 0.0f))
    {
        level = limited;
    }
    if (level < 60.0f)
    {
        return 0;
    }
    if (level < 80.0f)
    {
        return 1;
    }
    if (level < 90.0f)
    {
        return 2;
    }
    if (level > 100.0f)
    {
        return 0;
    }
    return 3;
}

#else
#ifdef NON_MATCHING
// 4/48 words differ
s32 cldGetWantedLevel(void)
{
    cldAlertWork *work = (cldAlertWork *)hWanted->workData;
    f32 value;

    if (work->stateFlags & 4)
    {
        value = work->dispY;
    }
    else
    {
        value = (f32)(s32)j_fldLocalGetAlertValue_1();
    }
    value = value < 0.0f ? 0.0f : (100.0f < value ? 100.0f : value);
    if (value < 60.0f)
    {
        return 0;
    }
    if (value < 80.0f)
    {
        return 1;
    }
    if (value < 90.0f)
    {
        return 2;
    }
    if (value <= 100.0f)
    {
        return 3;
    }
    return 0;
}

#else
#ifdef NON_MATCHING
// 4/48 words differ
s32 cldGetWantedLevel(void)
{
    cldAlertWork *work = (cldAlertWork *)hWanted->workData;
    f32 value;
    f32 level;

    if (work->stateFlags & 4)
    {
        value = work->dispY;
    }
    else
    {
        value = (f32)(s32)j_fldLocalGetAlertValue_1();
    }
    level = value < 0.0f ? 0.0f : (100.0f < value ? 100.0f : value);
    if (level >= 60.0f)
    {
        if (level < 80.0f)
        {
            return 1;
        }
        if (level < 90.0f)
        {
            return 2;
        }
        if (level <= 100.0f)
        {
            return 3;
        }
    }
    return 0;
}

#else
#ifdef NON_MATCHING
// 4/48 words differ
s32 cldGetWantedLevel(void)
{
    cldAlertWork *work = (cldAlertWork *)hWanted->workData;
    f32 value;
    f32 limited;
    f32 level;

    if (work->stateFlags & 4)
    {
        value = work->dispY;
    }
    else
    {
        value = (f32)(s32)j_fldLocalGetAlertValue_1();
    }
    limited = 100.0f < value ? 100.0f : value;
    level = 0.0f;
    if (!(value < 0.0f))
    {
        level = limited;
    }
    if (level < 60.0f)
    {
        return 0;
    }
    if (level < 80.0f)
    {
        return 1;
    }
    if (level < 90.0f)
    {
        return 2;
    }
    if (level <= 100.0f)
    {
        return 3;
    }
    return 0;
}

#else
INCLUDE_ASM(cldGetWantedLevel);
#endif

#endif

#endif

#endif

INCLUDE_ASM(cldAlertSetSpecial);
#ifdef NON_MATCHING
// 1/6 words differ
s32 cldAlertIsSpecial(void)
{
    cldAlertWork *work = (cldAlertWork *)hWanted->workData;

    return ((u8)work->stateFlags >> 5) & 1;
}

#else
#ifdef NON_MATCHING
// 1/8 words differ
s32 cldAlertIsSpecial(void)
{
    cldAlertWork *work = (cldAlertWork *)hWanted->workData;

    return ((u8)work->stateFlags >> 5) & 1;
}

#else
INCLUDE_ASM(cldAlertIsSpecial);
#endif

#endif

INCLUDE_ASM(cldWantedSetAlertValue);
INCLUDE_ASM(cldDangerSetup);
bool cldWantedIsActive(void)
{
    cldAlertWork *work = (cldAlertWork *)hWanted->workData;

    return (work->stateFlags >> 6) & 1;
}

#ifdef NON_MATCHING
// 66/88 words differ
#include "target/core/src/graphics/gfdCamera.h"
#include "target/core/src/graphics/gfdScene.h"
#include "target/core/src/graphics/gfdRender.h"
#include "target/core/src/graphics/gfdMesh.h"
#include "target/core/src/graphics/gfdNode.h"
#include "app/field/fldMain.h"
#include "app/facility/fclCommonExt.h"

void cldHitSpreadInit(s32 target, s32 frames)
{
    cldAlertWork *work = (cldAlertWork *)hWanted->workData;
    _VmathPoint3 eye;
    _VmathPoint3 look;
    _VmathVector3 up;
    gfdCamera *pCamera;
    gfdCamera *pSrc;

    if (target < 0)
    {
        target = CLD_SPREAD_SLOT_IDS[fclCommonGetCmbHelp(target)];
    }
    work->prevRadius = work->curRadius;
    work->prevHeight = work->curHeight;
    work->curRadius = CLD_SPREAD_POS_TABLE[target][0];
    work->curHeight = CLD_SPREAD_POS_TABLE[target][1];
    work->spreadType = frames;
    if (fldMainGetCategoryValue(fclCommonGetCmbHelp(target)) <= (u16)frames)
    {
        work->spreadType = 0;
    }
    work->stateFlags = (work->stateFlags & 0xFFFFFE7F) | 0x80;
    work->pMesh = gfdMeshLoadAsyncFromFile("calendar/be0cmn_hit_sprd_anim.GFS");
    work->pNode = gfdNodeCreate();
    pCamera = &work->camera;
    gfdCameraCopy(pCamera, gfdSceneGetCamera(gfdRenderGetState(1)));
    pSrc = gfdSceneGetCamera(gfdRenderGetState(1));
    eye.x = 0.0f;
    eye.y = 1.0f;
    eye.z = 0.0f;
    look.x = 0.0f;
    look.y = 0.0f;
    look.z = 25.0f;
    up.x = 0.0f;
    up.y = 1.0f;
    up.z = 0.0f;
    gfdCameraMakeViewTransform(pSrc, &eye, &look, &up);
    gfdCameraSetFovy(pSrc, 25.0f);
    gfdCameraSetRoll(pSrc, 0.0f);
    gfdCameraSetNearClipPlane(pSrc, 1.0f);
    gfdCameraSetFarClipPlane(pSrc, 60000.0f);
}
#else
INCLUDE_ASM(cldHitSpreadInit);
#endif
