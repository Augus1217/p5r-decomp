#include "include_asm.h"
#include "app/camp/cmpBG.h"
#include "app/shared/shdModelUI.h"
#include "app/shared/shdPersona.h"
#include "target/core/src/kernel/gfdTask.h"
#include "target/core/src/kernel/gfdMemory.h"
#include "app/camp/cmpMain.h"
#include "app/camp/cmpDrawEffect.h"
#include "target/core/src/graphics/gfdRender.h"
#include "target/core/src/graphics/gfdScene.h"
#include "target/core/src/graphics/gfdMesh.h"
#include "target/core/src/graphics/gfdNode.h"

INCLUDE_ASM(cmpBGCreate);
INCLUDE_ASM(cmpBGProc);
INCLUDE_ASM(cmpBGDell);
INCLUDE_ASM(cmpBGDataLoad);
INCLUDE_ASM(cmpBGDataSync);
INCLUDE_ASM(cmpBGStart);
#ifdef NON_MATCHING
// 2/11 words differ
gfdTask *cmpBGSetBaseValue(void)
{
    gfdTask *pTask = gfdTaskFindByName("CMP_BG");
    gfdTask_tag_48_t *pWorkData = pTask->workData;
    *(s32 *)&pWorkData->pTexture = 0xD0D0D000;
    return pTask;
}

#else
INCLUDE_ASM(cmpBGSetBaseValue);
#endif

INCLUDE_ASM(cmpBGSetDestroyFlag);
INCLUDE_ASM(cmpBGInitDraw);
INCLUDE_ASM(cmpBGStartSync);
INCLUDE_ASM(cmpBGEnd);
void cmpBGEffectEnd(cmpBGEffect_t *pEffect)
{
    gfdRenderState *pState = gfdRenderGetState(1);

    if (pEffect->state == 1)
    {
        if (pEffect->pMesh)
        {
            gfdSceneRemoveDelayed((gfdScene *)pState, (gfdObject *)pEffect->pMesh);
            gfdMeshSetNode((gfdMesh *)pEffect->pMesh, NULL);
            gfdMeshReleaseDelayed((gfdMesh *)pEffect->pMesh);
            pEffect->pMesh = NULL;
        }
        if (pEffect->pNode)
        {
            gfdNodeDetachChild((gfdNode *)pEffect->pNode);
            gfdNodeReleaseDelayed((gfdNode *)pEffect->pNode);
            pEffect->pNode = NULL;
        }
        pEffect->state = 0;
    }
}

#ifdef NON_MATCHING
// 2/18 words differ
gfdTask *cmpBGSetVisible(bool isVisible)
{
    gfdTask *pTask = gfdTaskFindByName("CMP_BG");
    cmpBGWork_t *pWork = (cmpBGWork_t *)pTask->workData;
    pWork->flags = (pWork->flags & ~0x4000) | (isVisible ? 0 : 0x4000);
    return pTask;
}

#else
INCLUDE_ASM(cmpBGSetVisible);
#endif

INCLUDE_ASM(cmpBGAnimeStart);
INCLUDE_ASM(cmpBGAnimeStartImd);
#ifdef NON_MATCHING
// 2/12 words differ
char cmpBGSync(void)
{
    gfdTask *pTask = gfdTaskFindByName("CMP_BG");
    return (((cmpBGHeroTexWork *)pTask->workData)->flags & 5) == 0;
}

#else
INCLUDE_ASM(cmpBGSync);
#endif

INCLUDE_ASM(cmpBGCheckAnimeEnd);
INCLUDE_ASM(cmpBGGetTask);
#ifdef NON_MATCHING
// 2/10 words differ
s32 cmpBGGetFlags(void)
{
    gfdTask *pTask = gfdTaskFindByName("CMP_BG");
    return ((cmpBGHeroTexWork *)pTask->workData)->unk0[0] >> 7;
}

#else
INCLUDE_ASM(cmpBGGetFlags);
#endif

INCLUDE_ASM(cmpBGRenderMaskSet);
INCLUDE_ASM(cmpBGDispatch);
INCLUDE_ASM(cmpBGDrawPanel);
INCLUDE_ASM(cmpBGNumberReset);
INCLUDE_ASM(cmpBGNumberChangeEx);
INCLUDE_ASM(cmpBGSetQuakeGap);
INCLUDE_ASM(cmpBGGetModelPos);
INCLUDE_ASM(cmpBGSetRange);
INCLUDE_ASM(cmpBGResetRange);
#ifdef NON_MATCHING
// 2/12 words differ
gfdTask *cmpBGSetColorState(s32 state)
{
    gfdTask *pTask = gfdTaskFindByName("CMP_BG");
    gfdTask_tag_48_t *pWorkData = pTask->workData;
    *(s32 *)&pWorkData->pTexture = state;
    return pTask;
}

#else
INCLUDE_ASM(cmpBGSetColorState);
#endif

#ifdef NON_MATCHING
// 2/10 words differ
s32 cmpBGHeroTexCheckDraw(void)
{
    gfdTask *pTask = gfdTaskFindByName("CMP_BG");
    return (((cmpBGHeroTexWork *)pTask->workData)->flags >> 1) & 1;
}

#else
INCLUDE_ASM(cmpBGHeroTexCheckDraw);
#endif

INCLUDE_ASM(cmpBGHeroTexAlphaMaskStart);
INCLUDE_ASM(cmpBGBlendStateReset);
INCLUDE_ASM(cmpBGDrawCharaTexFront);
INCLUDE_ASM(cmpBGDrawCharaTexBack);
#ifdef NON_MATCHING
// 3/14 words differ
gfdTask *cmpBGSetPos(f32 x, f32 y)
{
    gfdTask *pTask = gfdTaskFindByName("CMP_BG");
    cmpBGCharaWork *pWork = (cmpBGCharaWork *)pTask->workData;
    pWork->posX = x;
    pWork->posY = y;
    return pTask;
}

#else
INCLUDE_ASM(cmpBGSetPos);
#endif

#ifdef NON_MATCHING
// 3/12 words differ
gfdTask *cmpBGSetRate(f32 rate)
{
    gfdTask *pTask = gfdTaskFindByName("CMP_BG");
    ((cmpBGCharaWork *)pTask->workData)->alpha = rate;
    return pTask;
}

#else
INCLUDE_ASM(cmpBGSetRate);
#endif

INCLUDE_ASM(cmpBGGetModelMesh);
INCLUDE_ASM(cmpBGSetDrawGeometry);
s64 cmpBGSetVisibleMegane(gfdMesh *mesh, bool visible)
{
    if (mesh == NULL)
    {
        return 0;
    }
    shdModelUISetGeometryVisibleByNodeName(mesh, "megane01_002_main", visible & 1);
    return 1;
}


s64 cmpBGSetVisibleKamen(gfdMesh *mesh, bool visible)
{
    if (mesh == NULL)
    {
        return 0;
    }
    shdModelUISetGeometryVisibleByNodeName(mesh, "kamen01_051_main", visible & 1);
    return 1;
}


#ifdef NON_MATCHING
// 8/15 words differ
gfdTask *cmpBGSetScreenTextureIfReady(gfdTask *pPersonaTask)
{
    gfdTask *pTask = gfdTaskFindByName("CMP_BG");
    gfdTask_tag_48_t *pWorkData = pTask->workData;
    if (pWorkData->pExtra != 0)
    {
        return (gfdTask *)shdPersonaTaskSetScreenTexture(pPersonaTask);
    }
    return pTask;
}

#else
INCLUDE_ASM(cmpBGSetScreenTextureIfReady);
#endif

INCLUDE_ASM(cmpBGUpdateBlend);
INCLUDE_ASM(cmpBGHeroNameDraw);
INCLUDE_ASM(cmpBGGetWorkState);
INCLUDE_ASM(cmpBGFadeDraw);
INCLUDE_ASM(cmpBGTextureDraw);
void cmpBGHeroNameBlendDraw(long double a1)
{
    cmpBGFadeDraw(0, a1, 0.0f);
}

INCLUDE_ASM(cmpBGDrawStar);
INCLUDE_ASM(cmpBGCharaTexProc);
void cmpBGCharaTexDell(gfdTask *proc)
{
    gfdTask_tag_48_t *pWork = proc->workData;
    if (pWork->pRes != NULL)
    {
        cmpMiscTextureRelease((s64)pWork->pRes);
        pWork->pRes = NULL;
    }
    if (pWork->pNode != NULL)
    {
        cmpMiscTextureRelease((s64)pWork->pNode);
        pWork->pNode = NULL;
    }
    if (pWork->pMesh != NULL)
    {
        cmpMiscTextureRelease((s64)pWork->pMesh);
        pWork->pMesh = NULL;
    }
    gfdMemFree(pWork);
}

INCLUDE_ASM(cmpBGCharaTextureDraw);
INCLUDE_ASM(cmpBGNumberNodeInit);
INCLUDE_ASM(cmpBGNumberMaskAnimeStart);
INCLUDE_ASM(cmpBGOutAnimeStart);
INCLUDE_ASM(cmpBGLineSet);
INCLUDE_ASM(cmpBGLineCalcStraight);
INCLUDE_ASM(cmpBGLineCalcArc);
INCLUDE_ASM(cmpBGStarInit);
INCLUDE_ASM(cmpBGLineInit);
INCLUDE_ASM(cmpBGNumberInit);
INCLUDE_ASM(cmpBGRenderFieldTexCallback);
INCLUDE_ASM(cmpBGNumberDraw);
INCLUDE_ASM(cmpBGRenderHeroTexCallback);
INCLUDE_ASM(cmpBGRenderUpperCallback);
INCLUDE_ASM(cmpDrawDisableExit);
INCLUDE_ASM(cmpBGFlagDrawCallback);
void cmpClearCampState(s64 a0, cmpCampState *state)
{
    state->pWork = 0;
}

INCLUDE_ASM(cmpDrawRotatedQuads);
