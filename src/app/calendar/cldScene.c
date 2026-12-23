#include "include_asm.h"
#include "app/calendar/cldScene.h"
#include "app/camp/cmpUi.h"
#include "app/camp/cmpDraw.h"
#include "app/system/shared/shdPrimitive.h"
#include "target/core/src/graphics/gfdRender_2.h"

INCLUDE_ASM(cldSceneUpdate);
INCLUDE_ASM(cldShootingStarUpdate);
INCLUDE_ASM(cldSceneEffectProc);
INCLUDE_ASM(cldSceneDrawPanels);
INCLUDE_ASM(cldCloudUpdateAll);
INCLUDE_ASM(cldSceneUpdateScroll);
INCLUDE_ASM(cldSceneUpdateFadeColor);
s64 cldSceneDrawNumber(s64 a1)
{
    cldSceneWork *pScene = (cldSceneWork *)a1;
    cldNumberFrame *pFrame;

    pFrame = &pScene->numFrame0;
    cldNumberDraw(pScene, &pScene->numSlot0, pFrame, 255, 0);
    pFrame = &pScene->numFrame1;
    cldNumberDraw(pScene, &pScene->numSlot1, pFrame, 255, 0);
    pFrame = &pScene->numFrame2;
    cldNumberDraw(pScene, &pScene->numSlot2, pFrame, 255, 0);
    pFrame = &pScene->numFrame3;
    cldNumberDraw(pScene, &pScene->numSlot3, pFrame, 255, 1);
    pFrame = &pScene->numFrame4;
    cldNumberDraw(pScene, &pScene->numSlot4, pFrame, 255, 0);
    pFrame = &pScene->numFrame5;
    cldNumberDraw(pScene, &pScene->numSlot5, pFrame, 255, 0);
    pFrame = &pScene->numFrame6;
    cldNumberDraw(pScene, &pScene->numSlot6, pFrame, 255, 0);
    pFrame = &pScene->numFrame7;
    cldNumberDraw(pScene, &pScene->numSlot7, pFrame, 255, 0);
}

INCLUDE_ASM(cldSceneDrawSpinner);
INCLUDE_ASM(cldSceneDrawNumberFrames);
INCLUDE_ASM(cldSparkleSpawn);
INCLUDE_ASM(cldPanelAnimFadeIn);
INCLUDE_ASM(cldSparkleUpdate);
void cldFlashDraw(cldFlashState *a0)
{
    cmpUiAnimObjectState *pAnim = (cmpUiAnimObjectState *)a0->pAnimState;
    s32 alpha;

    if (pAnim != NULL && cmpUiAnimGetProgress(pAnim) >= 1.0f)
    {
        alpha = (s32)(cmpUiAnimGetAlpha(pAnim) * 255.0f);
        gfdRenderSetBlendMode(shdPrimCurrentRenderPrio(), 2);
        cmpDrawFillRect(252, 251, 228, alpha, 0, 0.0f, 0.0f, 0.5f, 1280.0f, 720.0f, 0.0f, 0.0f, 0.0f);
        gfdRenderSetBlendMode(shdPrimCurrentRenderPrio(), 1);
    }
}

INCLUDE_ASM(cldSparkleAnimDraw);
INCLUDE_ASM(cldCloudPieceUpdate);
INCLUDE_ASM(cldCloudLargePieceUpdate);
INCLUDE_ASM(cldNumberDraw);
INCLUDE_ASM(cldShootingStarDraw);
INCLUDE_ASM(cldSpriteTableFreeAnimHandles);
void cldFreeSpriteSlotList(cldSpriteSlotList *a0)
{
    if (a0->pHandleA != 0)
    {
        cmpUiAnimFree((cmpPanelSearchObjAnimHandle *)a0->pHandleA);
        a0->pHandleA = 0;
    }
    if (a0->pHandleB != 0)
    {
        cmpUiAnimFree((cmpPanelSearchObjAnimHandle *)a0->pHandleB);
        a0->pHandleB = 0;
    }
    if (a0->pHandleC != 0)
    {
        cmpUiAnimFree((cmpPanelSearchObjAnimHandle *)a0->pHandleC);
        a0->pHandleC = 0;
    }
    if (a0->pHandleD != 0)
    {
        cmpUiAnimFree((cmpPanelSearchObjAnimHandle *)a0->pHandleD);
        a0->pHandleD = 0;
    }
    if (a0->pHandleE != 0)
    {
        cmpUiAnimFree((cmpPanelSearchObjAnimHandle *)a0->pHandleE);
        a0->pHandleE = 0;
    }
    if (a0->pHandleF != 0)
    {
        cmpUiAnimFree((cmpPanelSearchObjAnimHandle *)a0->pHandleF);
        a0->pHandleF = 0;
    }
    if (a0->pHandleG != 0)
    {
        cmpUiAnimFree((cmpPanelSearchObjAnimHandle *)a0->pHandleG);
        a0->pHandleG = 0;
    }
    if (a0->pHandleH != 0)
    {
        cmpUiAnimFree((cmpPanelSearchObjAnimHandle *)a0->pHandleH);
        a0->pHandleH = 0;
    }
    if (a0->pHandleI != 0)
    {
        cmpUiAnimFree((cmpPanelSearchObjAnimHandle *)a0->pHandleI);
        a0->pHandleI = 0;
    }
    if (a0->pHandleJ != 0)
    {
        cmpUiAnimFree((cmpPanelSearchObjAnimHandle *)a0->pHandleJ);
        a0->pHandleJ = 0;
    }
    if (a0->pHandleK != 0)
    {
        cmpUiAnimFree((cmpPanelSearchObjAnimHandle *)a0->pHandleK);
        a0->pHandleK = 0;
    }
    if (a0->pHandleL != 0)
    {
        cmpUiAnimFree((cmpPanelSearchObjAnimHandle *)a0->pHandleL);
        a0->pHandleL = 0;
    }
    if (a0->pHandleM != 0)
    {
        cmpUiAnimFree((cmpPanelSearchObjAnimHandle *)a0->pHandleM);
        a0->pHandleM = 0;
    }
    if (a0->pHandleN != 0)
    {
        cmpUiAnimFree((cmpPanelSearchObjAnimHandle *)a0->pHandleN);
        a0->pHandleN = 0;
    }
    if (a0->pHandleO != 0)
    {
        cmpUiAnimFree((cmpPanelSearchObjAnimHandle *)a0->pHandleO);
        a0->pHandleO = 0;
    }
    if (a0->pHandleP != 0)
    {
        cmpUiAnimFree((cmpPanelSearchObjAnimHandle *)a0->pHandleP);
        a0->pHandleP = 0;
    }
    if (a0->pHandleQ != 0)
    {
        cmpUiAnimFree((cmpPanelSearchObjAnimHandle *)a0->pHandleQ);
        a0->pHandleQ = 0;
    }
}

INCLUDE_ASM(cldFreeSpriteSlotListEx);
void cldSpriteTableBFreeAnimHandles(cldSpriteTableB *a0)
{
    if (a0->pAnimHandle != 0)
    {
        cmpUiAnimFree((cmpPanelSearchObjAnimHandle *)a0->pAnimHandle);
        a0->pAnimHandle = 0;
    }
    if (a0->pAnimCur != 0)
    {
        cmpUiAnimFree((cmpPanelSearchObjAnimHandle *)a0->pAnimCur);
        a0->pAnimCur = 0;
    }
    if (a0->pAnimPrev != 0)
    {
        cmpUiAnimFree((cmpPanelSearchObjAnimHandle *)a0->pAnimPrev);
        a0->pAnimPrev = 0;
    }
    if (a0->pAnimNext != 0)
    {
        cmpUiAnimFree((cmpPanelSearchObjAnimHandle *)a0->pAnimNext);
        a0->pAnimNext = 0;
    }
    if (a0->pAnimMain != 0)
    {
        cmpUiAnimFree((cmpPanelSearchObjAnimHandle *)a0->pAnimMain);
        a0->pAnimMain = 0;
    }
    if (a0->pAnimSub != 0)
    {
        cmpUiAnimFree((cmpPanelSearchObjAnimHandle *)a0->pAnimSub);
        a0->pAnimSub = 0;
    }
    if (a0->pAnimLoop != 0)
    {
        cmpUiAnimFree((cmpPanelSearchObjAnimHandle *)a0->pAnimLoop);
        a0->pAnimLoop = 0;
    }
    if (a0->pAnimIdle != 0)
    {
        cmpUiAnimFree((cmpPanelSearchObjAnimHandle *)a0->pAnimIdle);
        a0->pAnimIdle = 0;
    }
    if (a0->pAnimHit != 0)
    {
        cmpUiAnimFree((cmpPanelSearchObjAnimHandle *)a0->pAnimHit);
        a0->pAnimHit = 0;
    }
    if (a0->pAnimWalk != 0)
    {
        cmpUiAnimFree((cmpPanelSearchObjAnimHandle *)a0->pAnimWalk);
        a0->pAnimWalk = 0;
    }
    if (a0->pAnimRun != 0)
    {
        cmpUiAnimFree((cmpPanelSearchObjAnimHandle *)a0->pAnimRun);
        a0->pAnimRun = 0;
    }
    if (a0->pAnimJump != 0)
    {
        cmpUiAnimFree((cmpPanelSearchObjAnimHandle *)a0->pAnimJump);
        a0->pAnimJump = 0;
    }
    if (a0->pAnimFall != 0)
    {
        cmpUiAnimFree((cmpPanelSearchObjAnimHandle *)a0->pAnimFall);
        a0->pAnimFall = 0;
    }
    if (a0->pAnimGuard != 0)
    {
        cmpUiAnimFree((cmpPanelSearchObjAnimHandle *)a0->pAnimGuard);
        a0->pAnimGuard = 0;
    }
    if (a0->pAnimAttack != 0)
    {
        cmpUiAnimFree((cmpPanelSearchObjAnimHandle *)a0->pAnimAttack);
        a0->pAnimAttack = 0;
    }
    if (a0->pAnimDamage != 0)
    {
        cmpUiAnimFree((cmpPanelSearchObjAnimHandle *)a0->pAnimDamage);
        a0->pAnimDamage = 0;
    }
    if (a0->pAnimEnd != 0)
    {
        cmpUiAnimFree((cmpPanelSearchObjAnimHandle *)a0->pAnimEnd);
        a0->pAnimEnd = 0;
    }
    if (a0->pAnimStart != 0)
    {
        cmpUiAnimFree((cmpPanelSearchObjAnimHandle *)a0->pAnimStart);
        a0->pAnimStart = 0;
    }
    if (a0->pAnimBlend != 0)
    {
        cmpUiAnimFree((cmpPanelSearchObjAnimHandle *)a0->pAnimBlend);
        a0->pAnimBlend = 0;
    }
    if (a0->pAnimLast != 0)
    {
        cmpUiAnimFree((cmpPanelSearchObjAnimHandle *)a0->pAnimLast);
        a0->pAnimLast = 0;
    }
    if (a0->pAnimTail != 0)
    {
        cmpUiAnimFree((cmpPanelSearchObjAnimHandle *)a0->pAnimTail);
        a0->pAnimTail = 0;
    }
}

INCLUDE_ASM(cldHigawariCalcCellPositions);
INCLUDE_ASM(cldHigawariUpdateDayCells);
INCLUDE_ASM(cldSceneDraw);
