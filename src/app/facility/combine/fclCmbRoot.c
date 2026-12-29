#include "include_asm.h"
#include "app/facility/combine/fclCmbRoot.h"
#include "target/core/src/kernel/gfdMemory.h"
#include "app/facility/fclList.h"
#include "app/utility/utlList.h"
#include "app/data/datPersona.h"
#include "app/data/datGlobal.h"
#include "app/data/datUnit.h"
#include "target/core/src/math/gfdMath.h"
#include "target/ps3/src/device/gfdDeviceMemory.h"

INCLUDE_ASM(fclCmbRootAddMaskQuad);
INCLUDE_ASM(fclCmbRootMaskQuadAdd);
void fclCmbSelectWorkInit(fclCmbSelectWork *pCmbSelectWork, s32 posX, s32 posY)
{
    pCmbSelectWork->posX = posX;
    pCmbSelectWork->posY = posY;
    pCmbSelectWork->scrollPos = posX;
    pCmbSelectWork->pItem = 0;
    pCmbSelectWork->itemIdx = 0;
    pCmbSelectWork->pTarget = 0;
    pCmbSelectWork->targetIdx = 0;
    pCmbSelectWork->pResult = 0;
    pCmbSelectWork->resultIdx = 0;
    pCmbSelectWork->mode = 0;
}

INCLUDE_ASM(fclPersonaNameLength);
INCLUDE_ASM(fclCmbRootGetPersonaColor);
INCLUDE_ASM(fclLayoutInit);
INCLUDE_ASM(fclCmbLayoutGetSlotPos);
INCLUDE_ASM(fclCmbRootDrawBlendQuad);
INCLUDE_ASM(fclCmbRootDrawLevelNumber);
INCLUDE_ASM(fclCmbRootNumberDraw);
INCLUDE_ASM(fclCmbRootDrawPersonaEntry);
INCLUDE_ASM(fclCmbRootDrawEquipMarkPacket);
INCLUDE_ASM(fclCmbRootDrawItemInfo);
INCLUDE_ASM(fclCmbRootDrawItemIcon);
INCLUDE_ASM(fclCmbRootDrawNumber);
INCLUDE_ASM(fclCmbRootDrawEmptySlot);
sub_93CB40_ret_t *fclCmbEffectPoolCreate(void)
{
    u64 *pool = gfdMemAllocCore(48272);

    gfdDevMemSetZero(pool, 48272);
    for (s64 i = 0; i < 464; i++) {
        u64 *pListA = gfdMemAllocCore(64);
        gfdDevMemSetZero(pListA, 64);
        pListA[0] = (u64)utlListCreateHandle();
        pool[13 * i + 2] = (u64)pListA;
        u64 *pListB = gfdMemAllocCore(64);
        gfdDevMemSetZero(pListB, 64);
        pListB[0] = (u64)utlListCreateHandle();
        pool[13 * i + 3] = (u64)pListB;
        s32 key = (s32)(gfdUnitRand() * 65536.0f);
        ((s32 *)pool)[26 * (i + 1)] = key % 65536;
    }
    return (sub_93CB40_ret_t *)pool;
}

#ifdef NON_MATCHING
// 36/37 words differ
void fclCmbListPoolDestroy(u64 *pPool)
{
    utlListWork_s ***pool = (utlListWork_s ***)pPool;
    for (s64 i = 0; i != 464; i++) {
        utlListWork_s **pListA = pool[13 * i + 2];
        while (fclListFinishTailMovers(pListA)) {
        }
        utlListDestroyHandle__(*pListA);
        *pListA = 0;
        gfdMemFree(pListA);
        utlListWork_s **pListB = pool[13 * i + 3];
        while (fclListFinishTailMovers(pListB)) {
        }
        utlListDestroyHandle__(*pListB);
        *pListB = 0;
        gfdMemFree(pListB);
    }
    gfdMemFree(pPool);
}

#else
#ifdef NON_MATCHING
// 37/56 words differ
void fclCmbListPoolDestroy(u64 *pPool)
{
    s64 i;

    for (i = 0; i != 464; i++)
    {
        utlListWork_s **ppList = (utlListWork_s **)pPool[13 * i + 2];

        while (fclListFinishTailMovers(ppList))
        {
        }
        utlListDestroyHandle__(*ppList);
        *ppList = NULL;
        gfdMemFree(ppList);
        ppList = (utlListWork_s **)pPool[13 * i + 3];
        while (fclListFinishTailMovers(ppList))
        {
        }
        utlListDestroyHandle__(*ppList);
        *ppList = NULL;
        gfdMemFree(ppList);
    }
    gfdMemFree(pPool);
}

#else
void fclCmbListPoolDestroy(u64 *pPool)
{
    u64 (*pRows)[13] = (u64 (*)[13])pPool;
    s64 i;

    for (i = 0; i != 464; i++) {
        utlListWork_s **ppList = (utlListWork_s **)pRows[i][2];

        while (fclListFinishTailMovers(ppList)) {
        }
        utlListDestroyHandle__(*ppList);
        *ppList = NULL;
        gfdMemFree(ppList);
        ppList = (utlListWork_s **)pRows[i][3];
        while (fclListFinishTailMovers(ppList)) {
        }
        utlListDestroyHandle__(*ppList);
        *ppList = NULL;
        gfdMemFree(ppList);
    }
    gfdMemFree(pPool);
}

#endif

#endif

INCLUDE_ASM(fclUiListResetAll);
INCLUDE_ASM(fclCmbCallFuncTable);
INCLUDE_ASM(fclCmbRootSpreadWipeStart);
INCLUDE_ASM(fclCmbRootSpreadRandomize);
INCLUDE_ASM(fclCmbRootSpreadMoversStart);
INCLUDE_ASM(fclCmbRootMoversIsEmpty);
INCLUDE_ASM(fclUiListFinishAnim);
INCLUDE_ASM(fclCmbRootMoversWaitIdle);
INCLUDE_ASM(fclUiListStartFade);
INCLUDE_ASM(fclCmbRootSetSlotMove);
INCLUDE_ASM(fclCmbRootMoverReset);
INCLUDE_ASM(fclCmbRootGetSlotMoveState);
INCLUDE_ASM(fclCmbRootMoverSetPos);
INCLUDE_ASM(fclCmbRootGetPersonaNameColor);
INCLUDE_ASM(fclCmbRootGetPersonaLevelColor);
INCLUDE_ASM(fclCmbRootGetPersonaShadowColor);
INCLUDE_ASM(fclCmbRootSlotMaskDraw);
INCLUDE_ASM(fclCmbRootDrawSlotCursor);
INCLUDE_ASM(fclCmbRootDrawSlotEffect);
INCLUDE_ASM(fclCmbRootSlotListFrameDraw);
INCLUDE_ASM(fclCmbRootDrawSlotFrame);
INCLUDE_ASM(fclCmbRootDrawPlayerStatus);
INCLUDE_ASM(fclUiSetPosFromTable);
INCLUDE_ASM(fclCombineLowSpreadDrawFrame);
INCLUDE_ASM(fclCmbListWorkCreate);
void fclCmbTopListRefDestroy(fclCmbTopListRef *pCmbTopListRef)
{
    utlListWork_s **pList = pCmbTopListRef->pList;

    while (fclListFinishTailMovers(pList)) {
    }
    utlListDestroyHandle__(*pList);
    *pList = 0;
    gfdMemFree(pList);
    gfdMemFree(pCmbTopListRef);
}

INCLUDE_ASM(fclCombineDrawScrollBar);
INCLUDE_ASM(fclCmbFourListWorkCreate);
void fclCmbPanelWorkDestroy(fclCmbPanelWork *pCmbPanelWork)
{
    utlListWork_s **ppListA = pCmbPanelWork->pListA;
    while (fclListFinishTailMovers(ppListA)) {
    }
    utlListDestroyHandle__(*ppListA);
    *ppListA = 0;
    gfdMemFree(ppListA);
    utlListWork_s **ppListB = pCmbPanelWork->pListB;
    while (fclListFinishTailMovers(ppListB)) {
    }
    utlListDestroyHandle__(*ppListB);
    *ppListB = 0;
    gfdMemFree(ppListB);
    utlListWork_s **ppListC = pCmbPanelWork->pListC;
    while (fclListFinishTailMovers(ppListC)) {
    }
    utlListDestroyHandle__(*ppListC);
    *ppListC = 0;
    gfdMemFree(ppListC);
    utlListWork_s **ppListD = pCmbPanelWork->pListD;
    while (fclListFinishTailMovers(ppListD)) {
    }
    utlListDestroyHandle__(*ppListD);
    *ppListD = 0;
    gfdMemFree(ppListD);
    gfdMemFree(pCmbPanelWork);
}

INCLUDE_ASM(fclCmbRootLineSetRotation);
INCLUDE_ASM(fclCmbJumpStub);
INCLUDE_ASM(fclCmbRootLineDrawSparks);
INCLUDE_ASM(fclCmbThreeListWorkCreate);
void fclListGroupDestroy(fldListGroupWork *pListGroupWork)
{
    utlListWork_s **ppListA = pListGroupWork->pListA;
    while (fclListFinishTailMovers(ppListA)) {
    }
    utlListDestroyHandle__(*ppListA);
    *ppListA = 0;
    gfdMemFree(ppListA);
    utlListWork_s **ppListB = pListGroupWork->pListB;
    while (fclListFinishTailMovers(ppListB)) {
    }
    utlListDestroyHandle__(*ppListB);
    *ppListB = 0;
    gfdMemFree(ppListB);
    utlListWork_s **ppListC = pListGroupWork->pListC;
    while (fclListFinishTailMovers(ppListC)) {
    }
    utlListDestroyHandle__(*ppListC);
    *ppListC = 0;
    gfdMemFree(ppListC);
    gfdMemFree(pListGroupWork);
}

INCLUDE_ASM(fclCmbRootGetNextEquipPlayer);
#ifdef NON_MATCHING
// 2/22 words differ
s32 fclCmbItemGetEquipPlayer(s64 itemId)
{
    u16 id = itemId;
    s32 player = 1;

    while (1) {
        datUnit *pUnit = datGetPlayerUnit(player);
        if (datIsPossibleEquipItem(pUnit, id) & 1) {
            break;
        }
        player = fclCmbRootGetNextEquipPlayer(player, 0, 1);
        if (player == 1) {
            return 0;
        }
    }
    return player;
}

#else
INCLUDE_ASM(fclCmbItemGetEquipPlayer);
#endif

INCLUDE_ASM(fclCmbRootDrawSlotIcon);
INCLUDE_ASM(fclCmbListGroupSetWipe);
INCLUDE_ASM(fclCmbRootDrawEquipSlot);
#ifdef NON_MATCHING
// 7/36 words differ
f32 *fclCmbSpriteSetNo(fldCmbSprite *pCmbSprite, s32 a1, s32 a2)
{
    s32 flags = pCmbSprite->flags;

    if (a2 != 0) {
        s64 nextMode;
        f32 fadeTime;

        if ((flags & 1) == 0 && pCmbSprite->holdTime <= 0.0f) {
            nextMode = pCmbSprite->step + 1;
            fadeTime = 0.0f;
        } else {
            nextMode = (s64)pCmbSprite->step + 1;
            fadeTime = 9999.0f;
            if (fclShopItemEntryParams[nextMode] != fclShopItemEntryParams[a2]) {
                fadeTime = 0.0f;
            }
        }
        pCmbSprite->prevMode = pCmbSprite->mode;
        pCmbSprite->nextMode = nextMode;
        pCmbSprite->fadeTime = fadeTime;
        pCmbSprite->mode = a1;
        pCmbSprite->step = a2 - 1;
        pCmbSprite->flags = flags | 1;
    } else {
        pCmbSprite->flags = flags & ~1;
        pCmbSprite->mode = a1;
        pCmbSprite->holdTime = 3.0f;
    }
    return (f32 *)&pCmbSprite->flags;
}

#else
#ifdef NON_MATCHING
// 6/76 words differ
f32 *fclCmbSpriteSetNo(fldCmbSprite *pCmbSprite, s32 mode, s32 step)
{
    s32 flags = pCmbSprite->flags;

    if (step != 0)
    {
        s64 nextMode;
        f32 fadeTime;

        if ((flags & 1) == 0 && pCmbSprite->holdTime <= 0.0f)
        {
            nextMode = pCmbSprite->step + 1;
            fadeTime = 0.0f;
        }
        else
        {
            nextMode = (s64)pCmbSprite->step + 1;
            fadeTime = 9999.0f;
            if (fclShopItemEntryParams[nextMode] != fclShopItemEntryParams[step])
            {
                fadeTime = 0.0f;
            }
        }
        pCmbSprite->prevMode = pCmbSprite->mode;
        pCmbSprite->nextMode = nextMode;
        pCmbSprite->fadeTime = fadeTime;
        pCmbSprite->step = step - 1;
        pCmbSprite->mode = mode;
        pCmbSprite->flags = flags | 1;
    }
    else
    {
        pCmbSprite->flags = flags & ~1;
        pCmbSprite->mode = mode;
        pCmbSprite->holdTime = 3.0f;
    }
    return (f32 *)&pCmbSprite->flags;
}

#else
#ifdef NON_MATCHING
// 8/76 words differ
f32 *fclCmbSpriteSetNo(fldCmbSprite *pCmbSprite, s32 mode, s32 step)
{
    s32 flags = pCmbSprite->flags;

    if (step != 0) {
        s64 nextMode;
        f32 fadeTime;

        if ((flags & 1) == 0 && pCmbSprite->holdTime <= 0.0f) {
            nextMode = pCmbSprite->step + 1;
            fadeTime = 0.0f;
        } else {
            nextMode = pCmbSprite->step + 1LL;
            fadeTime = 9999.0f;
            if (fclShopItemEntryParams[nextMode] != fclShopItemEntryParams[step]) {
                fadeTime = 0.0f;
            }
        }
        pCmbSprite->prevMode = pCmbSprite->mode;
        pCmbSprite->nextMode = nextMode;
        pCmbSprite->fadeTime = fadeTime;
        pCmbSprite->mode = mode;
        pCmbSprite->step = step - 1;
        pCmbSprite->flags = flags | 1;
    } else {
        pCmbSprite->flags = flags & ~1;
        pCmbSprite->mode = mode;
        pCmbSprite->holdTime = 3.0f;
    }
    return (f32 *)&pCmbSprite->flags;
}

#else
#ifdef NON_MATCHING
// 8/76 words differ
f32 *fclCmbSpriteSetNo(fldCmbSprite *pCmbSprite, s32 mode, s32 step)
{
    s32 flags = pCmbSprite->flags;

    if (step != 0) {
        s64 nextMode;
        f32 fadeTime;

        if ((flags & 1) == 0 && pCmbSprite->holdTime <= 0.0f) {
            fadeTime = 0.0f;
            nextMode = pCmbSprite->step + 1;
        } else {
            nextMode = (s64)pCmbSprite->step + 1;
            fadeTime = 9999.0f;
            if (fclShopItemEntryParams[nextMode] != fclShopItemEntryParams[step]) {
                fadeTime = 0.0f;
            }
        }
        pCmbSprite->prevMode = pCmbSprite->mode;
        pCmbSprite->fadeTime = fadeTime;
        pCmbSprite->nextMode = nextMode;
        pCmbSprite->mode = mode;
        pCmbSprite->step = step - 1;
        pCmbSprite->flags = flags | 1;
    } else {
        pCmbSprite->flags = flags & ~1;
        pCmbSprite->mode = mode;
        pCmbSprite->holdTime = 3.0f;
    }
    return (f32 *)&pCmbSprite->flags;
}

#else
INCLUDE_ASM(fclCmbSpriteSetNo);
#endif

#endif

#endif

#endif

#ifdef NON_MATCHING
// 11/40 words differ
f32 *sub_9420D0(fldCmbSprite *pCmbSprite)
{
    s32 prevMode = pCmbSprite->prevMode;
    s64 nextMode = pCmbSprite->nextMode;
    s32 flags = pCmbSprite->flags;

    if (nextMode != 0)
    {
        s64 nextStep;
        f32 fadeTime;

        if ((flags & 1) == 0 && pCmbSprite->holdTime <= 0.0f)
        {
            nextStep = pCmbSprite->step + 1;
            fadeTime = 0.0f;
        }
        else
        {
            nextStep = (s64)pCmbSprite->step + 1;
            fadeTime = 9999.0f;
            if (fclShopItemEntryParams[nextStep] != fclShopItemEntryParams[nextMode])
            {
                fadeTime = 0.0f;
            }
        }
        pCmbSprite->fadeTime = fadeTime;
        pCmbSprite->prevMode = pCmbSprite->mode;
        pCmbSprite->nextMode = nextStep;
        pCmbSprite->mode = prevMode;
        pCmbSprite->step = nextMode - 1;
        pCmbSprite->flags = flags | 1;
    }
    else
    {
        pCmbSprite->flags = flags & ~1;
        pCmbSprite->mode = prevMode;
        pCmbSprite->holdTime = 3.0f;
    }
    return (f32 *)&pCmbSprite->flags;
}
#else
INCLUDE_ASM(sub_9420D0);
#endif

INCLUDE_ASM(fclDrawShopItemEntry);
INCLUDE_ASM(fclCmbRootCreate);
void fclCmbRootWorkDestroy(fclCmbRootLists *pCmbRootLists)
{
    utlListWork_s **ppListMain = pCmbRootLists->pListMain;
    while (fclListFinishTailMovers(ppListMain)) {
    }
    utlListDestroyHandle__(*ppListMain);
    *ppListMain = 0;
    gfdMemFree(ppListMain);
    utlListWork_s **ppListSub = pCmbRootLists->pListSub;
    while (fclListFinishTailMovers(ppListSub)) {
    }
    utlListDestroyHandle__(*ppListSub);
    *ppListSub = 0;
    gfdMemFree(ppListSub);
    gfdMemFree(pCmbRootLists);
}

INCLUDE_ASM(fclCmbHelpMessageSetIndex);
INCLUDE_ASM(fclCmbRootSlotDraw);
INCLUDE_ASM(fclMenuUpdateInput);
INCLUDE_ASM(fclKeyHelpBuildIconList);
INCLUDE_ASM(fclCmbRootWorkCreate);
void fclCmbRootListsDestroy(utlListWork_s ***lists)
{
    utlListWork_s **pList0 = lists[0];
    while (fclListFinishTailMovers(pList0)) {
    }
    utlListDestroyHandle__(*pList0);
    *pList0 = 0;
    gfdMemFree(pList0);
    utlListWork_s **pList1 = lists[1];
    while (fclListFinishTailMovers(pList1)) {
    }
    utlListDestroyHandle__(*pList1);
    *pList1 = 0;
    gfdMemFree(pList1);
    utlListWork_s **pList2 = lists[2];
    while (fclListFinishTailMovers(pList2)) {
    }
    utlListDestroyHandle__(*pList2);
    *pList2 = 0;
    gfdMemFree(pList2);
    gfdMemFree(lists);
}

INCLUDE_ASM(fclCmbRootDrawViewWipeStart);
