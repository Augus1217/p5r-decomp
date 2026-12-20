#include "include_asm.h"
#include "app/field/fldEffect.h"
#include "app/shared/shdPersona.h"
#include "target/core/src/graphics/effect/epl/gfdEPL.h"
#include "target/core/src/graphics/gfdNode.h"

INCLUDE_ASM(fldEPLCreateClone);
INCLUDE_ASM(fldEPLCreateRefer);
INCLUDE_ASM(fldEPLStart);
INCLUDE_ASM(fldEPLTaskStopUpdate);
#ifdef NON_MATCHING
// 2/5 words differ
s64 fldEPLRelease(gfdTask *result)
{
    fldEPLUpdateWork *pWork = (fldEPLUpdateWork *)result->workData;
    pWork->setupFlags |= 4;
    return (s64)result;
}
#else
INCLUDE_ASM(fldEPLRelease);
#endif

#ifdef NON_MATCHING
// 2/8 words differ
s64 fldEPLFadeIn(gfdTask *result, f32 a1)
{
    fldEPLUpdateWork *pWork = (fldEPLUpdateWork *)result->workData;
    if (!(pWork->setupFlags & 0x10))
    {
        pWork->timer = 0;
        pWork->duration = a1;
        pWork->setupFlags |= 0x10;
    }
    return (s64)result;
}
#else
INCLUDE_ASM(fldEPLFadeIn);
#endif

INCLUDE_ASM(fldEPLEnd);
#ifdef NON_MATCHING
// 1/4 words differ
char fldEPLCheckReady(gfdTask *id)
{
    fldEPLUpdateWork *pWork = (fldEPLUpdateWork *)id->workData;
    return pWork->setupFlags & 1;
}
#else
INCLUDE_ASM(fldEPLCheckReady);
#endif

char fldEPLCheckRun(gfdTask *id)
{
    fldEPLUpdateWork *pWork = (fldEPLUpdateWork *)id->workData;
    return pWork->state > 1;
}

INCLUDE_ASM(fldEPLSetBaseNode);
void fldEPLSetFollowNode(gfdTask *id, gfdNode *pNode)
{
    ((fldEPLUpdateWork *)id->workData)->pRoot = pNode;
}

INCLUDE_ASM(fldEPLSetOffset);
void *fldEPLGetWork(fldEPLTaskHandle *a0)
{
    return a0->pData + 64;
}

INCLUDE_ASM(fldEPLSetRotate);
INCLUDE_ASM(fldEPLSetScale);
INCLUDE_ASM(fldEPLSetPosition);
INCLUDE_ASM(fldEPLSetColor);
void fldEPLSetSpeed(gfdTask *id, f32 speed)
{
    fldEPLUpdateWork *pWork = (fldEPLUpdateWork *)id->workData;
    pWork->speed = speed;
    if (pWork->setupFlags & 1)
    {
        gfdEPLSetSpeed((gfdEPL *)pWork->pEpl, speed);
    }
}

INCLUDE_ASM(fldRingBufRelease);
INCLUDE_ASM(fldEPLSetLoopFlag);
INCLUDE_ASM(fldEPLSetMesh);
INCLUDE_ASM(fldEPLReleaseMesh);
INCLUDE_ASM(fldEPLUpdate);
INCLUDE_ASM(fldEPLTask);
