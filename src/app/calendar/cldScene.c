#include "include_asm.h"
#include "app/calendar/cldScene.h"
#include "app/camp/cmpUi.h"
#include "app/camp/cmpDraw.h"
#include "app/system/shared/shdPrimitive.h"
#include "target/core/src/graphics/gfdRender_2.h"
#include "app/camp/cmpUi.h"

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
void cldFlashDraw(cldFlashState *pState)
{
    cmpUiAnimObjectState *pAnim = (cmpUiAnimObjectState *)pState->pAnimState;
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
void cldFreeSpriteSlotList(cldSpriteSlotList *pList)
{
    if (pList->pHandleA != 0)
    {
        cmpUiAnimFree(pList->pHandleA);
        pList->pHandleA = 0;
    }
    if (pList->pHandleB != 0)
    {
        cmpUiAnimFree(pList->pHandleB);
        pList->pHandleB = 0;
    }
    if (pList->pHandleC != 0)
    {
        cmpUiAnimFree(pList->pHandleC);
        pList->pHandleC = 0;
    }
    if (pList->pHandleD != 0)
    {
        cmpUiAnimFree(pList->pHandleD);
        pList->pHandleD = 0;
    }
    if (pList->pHandleE != 0)
    {
        cmpUiAnimFree(pList->pHandleE);
        pList->pHandleE = 0;
    }
    if (pList->pHandleF != 0)
    {
        cmpUiAnimFree(pList->pHandleF);
        pList->pHandleF = 0;
    }
    if (pList->pHandleG != 0)
    {
        cmpUiAnimFree(pList->pHandleG);
        pList->pHandleG = 0;
    }
    if (pList->pHandleH != 0)
    {
        cmpUiAnimFree(pList->pHandleH);
        pList->pHandleH = 0;
    }
    if (pList->pHandleI != 0)
    {
        cmpUiAnimFree(pList->pHandleI);
        pList->pHandleI = 0;
    }
    if (pList->pHandleJ != 0)
    {
        cmpUiAnimFree(pList->pHandleJ);
        pList->pHandleJ = 0;
    }
    if (pList->pHandleK != 0)
    {
        cmpUiAnimFree(pList->pHandleK);
        pList->pHandleK = 0;
    }
    if (pList->pHandleL != 0)
    {
        cmpUiAnimFree(pList->pHandleL);
        pList->pHandleL = 0;
    }
    if (pList->pHandleM != 0)
    {
        cmpUiAnimFree(pList->pHandleM);
        pList->pHandleM = 0;
    }
    if (pList->pHandleN != 0)
    {
        cmpUiAnimFree(pList->pHandleN);
        pList->pHandleN = 0;
    }
    if (pList->pHandleO != 0)
    {
        cmpUiAnimFree(pList->pHandleO);
        pList->pHandleO = 0;
    }
    if (pList->pHandleP != 0)
    {
        cmpUiAnimFree(pList->pHandleP);
        pList->pHandleP = 0;
    }
    if (pList->pHandleQ != 0)
    {
        cmpUiAnimFree(pList->pHandleQ);
        pList->pHandleQ = 0;
    }
}

#ifdef NON_MATCHING
// 56/324 words differ
void cldFreeSpriteSlotListEx(cldSpriteSlotListEx *pList)
{
    if (pList->pHandleA) {
        cmpUiAnimFree(pList->pHandleA);
        pList->pHandleA = NULL;
    }
    if (pList->pHandleB) {
        cmpUiAnimFree(pList->pHandleB);
        pList->pHandleB = NULL;
    }
    if (pList->pHandleC) {
        cmpUiAnimFree(pList->pHandleC);
        pList->pHandleC = NULL;
    }
    if (pList->pHandleD) {
        cmpUiAnimFree(pList->pHandleD);
        pList->pHandleD = NULL;
    }
    if (pList->pHandleE) {
        cmpUiAnimFree(pList->pHandleE);
        pList->pHandleE = NULL;
    }
    if (pList->pHandleF) {
        cmpUiAnimFree(pList->pHandleF);
        pList->pHandleF = NULL;
    }
    if (pList->pHandleG) {
        cmpUiAnimFree(pList->pHandleG);
        pList->pHandleG = NULL;
    }
    if (pList->pHandleH) {
        cmpUiAnimFree(pList->pHandleH);
        pList->pHandleH = NULL;
    }
    if (pList->pHandleI) {
        cmpUiAnimFree(pList->pHandleI);
        pList->pHandleI = NULL;
    }
    if (pList->pHandleJ) {
        cmpUiAnimFree(pList->pHandleJ);
        pList->pHandleJ = NULL;
    }
    if (pList->pHandleK) {
        cmpUiAnimFree(pList->pHandleK);
        pList->pHandleK = NULL;
    }
    if (pList->pHandleL) {
        cmpUiAnimFree(pList->pHandleL);
        pList->pHandleL = NULL;
    }
    if (pList->pHandleM) {
        cmpUiAnimFree(pList->pHandleM);
        pList->pHandleM = NULL;
    }
    s64 offset = 232;
    do {
        cmpPanelSearchObjAnimHandle **ppHandle = (cmpPanelSearchObjAnimHandle **)(pList->unk0 + offset);
        if (*ppHandle) {
            cmpUiAnimFree(*ppHandle);
            *ppHandle = NULL;
        }
        offset += 16;
    } while (offset != 792);
}
#else
INCLUDE_ASM(cldFreeSpriteSlotListEx);
#endif

void cldSpriteTableBFreeAnimHandles(cldSpriteTableB *pTable)
{
    if (pTable->pAnimHandle != 0)
    {
        cmpUiAnimFree(pTable->pAnimHandle);
        pTable->pAnimHandle = 0;
    }
    if (pTable->pAnimCur != 0)
    {
        cmpUiAnimFree(pTable->pAnimCur);
        pTable->pAnimCur = 0;
    }
    if (pTable->pAnimPrev != 0)
    {
        cmpUiAnimFree(pTable->pAnimPrev);
        pTable->pAnimPrev = 0;
    }
    if (pTable->pAnimNext != 0)
    {
        cmpUiAnimFree(pTable->pAnimNext);
        pTable->pAnimNext = 0;
    }
    if (pTable->pAnimMain != 0)
    {
        cmpUiAnimFree(pTable->pAnimMain);
        pTable->pAnimMain = 0;
    }
    if (pTable->pAnimSub != 0)
    {
        cmpUiAnimFree(pTable->pAnimSub);
        pTable->pAnimSub = 0;
    }
    if (pTable->pAnimLoop != 0)
    {
        cmpUiAnimFree(pTable->pAnimLoop);
        pTable->pAnimLoop = 0;
    }
    if (pTable->pAnimIdle != 0)
    {
        cmpUiAnimFree(pTable->pAnimIdle);
        pTable->pAnimIdle = 0;
    }
    if (pTable->pAnimHit != 0)
    {
        cmpUiAnimFree(pTable->pAnimHit);
        pTable->pAnimHit = 0;
    }
    if (pTable->pAnimWalk != 0)
    {
        cmpUiAnimFree(pTable->pAnimWalk);
        pTable->pAnimWalk = 0;
    }
    if (pTable->pAnimRun != 0)
    {
        cmpUiAnimFree(pTable->pAnimRun);
        pTable->pAnimRun = 0;
    }
    if (pTable->pAnimJump != 0)
    {
        cmpUiAnimFree(pTable->pAnimJump);
        pTable->pAnimJump = 0;
    }
    if (pTable->pAnimFall != 0)
    {
        cmpUiAnimFree(pTable->pAnimFall);
        pTable->pAnimFall = 0;
    }
    if (pTable->pAnimGuard != 0)
    {
        cmpUiAnimFree(pTable->pAnimGuard);
        pTable->pAnimGuard = 0;
    }
    if (pTable->pAnimAttack != 0)
    {
        cmpUiAnimFree(pTable->pAnimAttack);
        pTable->pAnimAttack = 0;
    }
    if (pTable->pAnimDamage != 0)
    {
        cmpUiAnimFree(pTable->pAnimDamage);
        pTable->pAnimDamage = 0;
    }
    if (pTable->pAnimEnd != 0)
    {
        cmpUiAnimFree(pTable->pAnimEnd);
        pTable->pAnimEnd = 0;
    }
    if (pTable->pAnimStart != 0)
    {
        cmpUiAnimFree(pTable->pAnimStart);
        pTable->pAnimStart = 0;
    }
    if (pTable->pAnimBlend != 0)
    {
        cmpUiAnimFree(pTable->pAnimBlend);
        pTable->pAnimBlend = 0;
    }
    if (pTable->pAnimLast != 0)
    {
        cmpUiAnimFree(pTable->pAnimLast);
        pTable->pAnimLast = 0;
    }
    if (pTable->pAnimTail != 0)
    {
        cmpUiAnimFree(pTable->pAnimTail);
        pTable->pAnimTail = 0;
    }
}

INCLUDE_ASM(cldHigawariCalcCellPositions);
INCLUDE_ASM(cldHigawariUpdateDayCells);
INCLUDE_ASM(cldSceneDraw);
