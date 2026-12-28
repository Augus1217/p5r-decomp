#include "include_asm.h"
#include "app/community/cmmCommunityTex.h"
#include "target/core/src/kernel/gfdMemory.h"
#include "target/core/src/kernel/gfdTask.h"
#include "target/ps3/src/device/gfdDeviceMemory.h"
#include "target/core/src/math/gfdMath.h"
#include "app/field/fldMisc.h"
#include "app/field/fldPC.h"
#include "app/resource/resrcApp.h"
#include "app/event/evtMath.h"
#include "target/core/src/graphics/gfdNode.h"
#include "target/core/src/graphics/gfdMesh.h"

s64 cmmCommunityStartPcIcon(gfdTask *a0, u64 a1)
{
    fldCommunityTexBuffer *pWork = (fldCommunityTexBuffer *)gfdMemCalloc(1, 5168);
    if (gfdTaskFindByName("cmm_pc_icon"))
    {
        pWork->flags |= 0x10;
    }
    gfdTask *pTask = gfdTaskStartCore(a0, "cmm_pc_icon", 12, 0, 0, 0, cmmPcIconUpdate, NULL, cmmPcIconFree, pWork, NULL);
    gfdDevMemCopy(pWork->texBuf, a1, 48);
    return (s64)pTask;
}


INCLUDE_ASM(cmmPcIconUpdate);
void cmmPcIconFree(cmmCommunityTexState *pState)
{
    cmmPcIconRes *pRes = pState->pRes;

    if (pRes->pPlg != 0) {
        plgHandleDestroy((plgHandle_t *)pRes->pPlg);
    }
    if (pRes->pSprWork != NULL) {
        sprDestroyHandle__(pRes->pSprWork);
        pRes->pSprWork = NULL;
    }
    if (pRes->pPak != NULL) {
        freePakFile(pRes->pPak);
    }
    gfdMemFree(pRes);
}

s32 cmmMiscTexIsReady(cmmCommunityTexTask *a0)
{
    return a0->pWork->flags & 1;
}

void cmmCommunityTexTaskSetFlag4(cmmCommunityTexTask *a0)
{
    a0->pWork->flags |= 4;
}

bool cmmCommunityTexTaskCheckFlag2Clear(cmmCommunityTexTask *a0)
{
    return (a0->pWork->flags & 2) == 0;
}

s32 cmmMiscTaskIsDone(cmmCommunityTexTask *a0)
{
    cmpIconEffectWork *pWork = (cmpIconEffectWork *)a0->pWork;
    if ((pWork->flags & 2) != 0)
    {
        return 1;
    }
    return (pWork->unk43[192 * pWork->particleNum - 144] >> 5) & 1;
}

bool cmmCommunityTexTaskCheckReady(cmmCommunityTexTask *a0)
{
    cmpIconEffectWork *pWork = (cmpIconEffectWork *)a0->pWork;
    if ((pWork->flags & 2) == 0)
    {
        return true;
    }
    u8 state = pWork->unk43[47];
    if (state == 1 && (pWork->unk43[48] & 4) != 0)
    {
        return true;
    }
    return state > 1;
}

#ifdef NON_MATCHING
// 18/20 words differ
bool cmmCommunityTexTaskCheckSlotReady(cmmCommunityTexTask *a0)
{
    cmpIconEffectWork *pWork = (cmpIconEffectWork *)a0->pWork;
    u8 *pSlots;
    s64 slot;
    u32 state;
    return (pWork->flags & 2) == 0
        || (pSlots = pWork->unk43 + 13, slot = pWork->particleNum - 1LL, state = pSlots[192 * slot + 34], state == 1)
            && (pSlots[192 * slot + 35] & 4) != 0
        || state > 1;
}

#else
INCLUDE_ASM(cmmCommunityTexTaskCheckSlotReady);
#endif

INCLUDE_ASM(cmmCommunityTexTaskSetTransform);
void cmmCommunityTexTaskSetFlag8(cmmCommunityTexTask *a0)
{
    a0->pWork->flags |= 8;
}

INCLUDE_ASM(fldProcNodeTransformGet);
INCLUDE_ASM(cmpIconEffectUpdate);
void cmmParticleInit(cmmParticle *a0, f32 a1, f32 a2)
{
    gfdDevMemSetZero(a0, 56);
    *(f32 *)&a0->posX = a1 / 1.5f + (gfdUnitRand() * 150.0f - 75.0f);
    f32 baseY = a2 / 1.5f;
    f32 rand = gfdUnitRand();
    f32 y = baseY + (rand * 75.0f - 37.5f);
    s32 x = a0->posX;
    *(s32 *)&a0->posXCur = x;
    a0->posXStart = x;
    a0->posY = y;
    a0->posYCur = y;
    a0->posYStart = y;
    f32 color = gfdUnitRand() * 360.0f;
    a0->colorG = color;
    a0->colorB = color;
    a0->colorR = color;
    a0->kind = (s8)(gfdUnitRand() * 3.0f);
    a0->spriteIdx = -1;
    a0->lifeMin = gfdUnitRand() * 0.1f + 0.0f;
    f32 life = gfdUnitRand() * 0.16666665f + 0.33333334f;
    a0->lifeMax = a0->lifeMin + life;
    a0->scale = gfdUnitRand() * 0.7f + 0.3f;
    a0->flags |= 1;
}

