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
void fclCmbSelectWorkInit(fclCmbSelectWork *a0, s32 a1, s32 a2)
{
    a0->posX = a1;
    a0->posY = a2;
    a0->scrollPos = a1;
    a0->pItem = 0;
    a0->itemIdx = 0;
    a0->pTarget = 0;
    a0->targetIdx = 0;
    a0->pResult = 0;
    a0->resultIdx = 0;
    a0->mode = 0;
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
void fclCmbListPoolDestroy(u64 *a1)
{
    utlListWork_s ***pool = (utlListWork_s ***)a1;
    for (s64 i = 0; i != 464; i++) {
        utlListWork_s **pListA = pool[13 * i + 2];
        while (((u64)fclListFinishTailMovers(pListA) & 1) != 0) {
        }
        utlListDestroyHandle__(*pListA);
        *pListA = 0;
        gfdMemFree(pListA);
        utlListWork_s **pListB = pool[13 * i + 3];
        while (((u64)fclListFinishTailMovers(pListB) & 1) != 0) {
        }
        utlListDestroyHandle__(*pListB);
        *pListB = 0;
        gfdMemFree(pListB);
    }
    gfdMemFree(a1);
}
#else
INCLUDE_ASM(fclCmbListPoolDestroy);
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
void fclCmbTopListRefDestroy(fclCmbTopListRef *a0)
{
    utlListWork_s **pList = a0->pList;

    while (((u64)fclListFinishTailMovers(pList) & 1) != 0) {
    }
    utlListDestroyHandle__(*pList);
    *pList = 0;
    gfdMemFree(pList);
    gfdMemFree(a0);
}

INCLUDE_ASM(fclCombineDrawScrollBar);
INCLUDE_ASM(fclCmbFourListWorkCreate);
void fclCmbPanelWorkDestroy(fclCmbPanelWork *a0)
{
    utlListWork_s **ppListA = a0->pListA;
    while (((u64)fclListFinishTailMovers(ppListA) & 1) != 0) {
    }
    utlListDestroyHandle__(*ppListA);
    *ppListA = 0;
    gfdMemFree(ppListA);
    utlListWork_s **ppListB = a0->pListB;
    while (((u64)fclListFinishTailMovers(ppListB) & 1) != 0) {
    }
    utlListDestroyHandle__(*ppListB);
    *ppListB = 0;
    gfdMemFree(ppListB);
    utlListWork_s **ppListC = a0->pListC;
    while (((u64)fclListFinishTailMovers(ppListC) & 1) != 0) {
    }
    utlListDestroyHandle__(*ppListC);
    *ppListC = 0;
    gfdMemFree(ppListC);
    utlListWork_s **ppListD = a0->pListD;
    while (((u64)fclListFinishTailMovers(ppListD) & 1) != 0) {
    }
    utlListDestroyHandle__(*ppListD);
    *ppListD = 0;
    gfdMemFree(ppListD);
    gfdMemFree(a0);
}

INCLUDE_ASM(fclCmbRootLineSetRotation);
INCLUDE_ASM(fclCmbJumpStub);
INCLUDE_ASM(fclCmbRootLineDrawSparks);
INCLUDE_ASM(fclCmbThreeListWorkCreate);
void fclListGroupDestroy(fldListGroupWork *a0)
{
    utlListWork_s **ppListA = a0->pListA;
    while (((u64)fclListFinishTailMovers(ppListA) & 1) != 0) {
    }
    utlListDestroyHandle__(*ppListA);
    *ppListA = 0;
    gfdMemFree(ppListA);
    utlListWork_s **ppListB = a0->pListB;
    while (((u64)fclListFinishTailMovers(ppListB) & 1) != 0) {
    }
    utlListDestroyHandle__(*ppListB);
    *ppListB = 0;
    gfdMemFree(ppListB);
    utlListWork_s **ppListC = a0->pListC;
    while (((u64)fclListFinishTailMovers(ppListC) & 1) != 0) {
    }
    utlListDestroyHandle__(*ppListC);
    *ppListC = 0;
    gfdMemFree(ppListC);
    gfdMemFree(a0);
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
f32 *fclCmbSpriteSetNo(fldCmbSprite *a0, s32 a1, s32 a2)
{
    s32 flags = a0->flags;

    if (a2 != 0) {
        s64 nextMode;
        f32 fadeTime;

        if ((flags & 1) == 0 && a0->holdTime <= 0.0f) {
            nextMode = a0->step + 1;
            fadeTime = 0.0f;
        } else {
            nextMode = (s64)a0->step + 1;
            fadeTime = 9999.0f;
            if (fclShopItemEntryParams[nextMode] != fclShopItemEntryParams[a2]) {
                fadeTime = 0.0f;
            }
        }
        a0->prevMode = a0->mode;
        a0->nextMode = nextMode;
        a0->fadeTime = fadeTime;
        a0->mode = a1;
        a0->step = a2 - 1;
        a0->flags = flags | 1;
    } else {
        a0->flags = flags & ~1;
        a0->mode = a1;
        a0->holdTime = 3.0f;
    }
    return (f32 *)&a0->flags;
}
#else
INCLUDE_ASM(fclCmbSpriteSetNo);
#endif

INCLUDE_ASM(fclDrawShopItemEntry);
INCLUDE_ASM(fclCmbRootCreate);
void fclCmbRootWorkDestroy(fclCmbRootLists *a0)
{
    utlListWork_s **ppListMain = a0->pListMain;
    while (((u64)fclListFinishTailMovers(ppListMain) & 1) != 0) {
    }
    utlListDestroyHandle__(*ppListMain);
    *ppListMain = 0;
    gfdMemFree(ppListMain);
    utlListWork_s **ppListSub = a0->pListSub;
    while (((u64)fclListFinishTailMovers(ppListSub) & 1) != 0) {
    }
    utlListDestroyHandle__(*ppListSub);
    *ppListSub = 0;
    gfdMemFree(ppListSub);
    gfdMemFree(a0);
}

INCLUDE_ASM(fclCmbHelpMessageSetIndex);
INCLUDE_ASM(fclCmbRootSlotDraw);
INCLUDE_ASM(fclMenuUpdateInput);
INCLUDE_ASM(fclKeyHelpBuildIconList);
INCLUDE_ASM(fclCmbRootWorkCreate);
void fclCmbRootListsDestroy(utlListWork_s ***lists)
{
    utlListWork_s **pList0 = lists[0];
    while (((u64)fclListFinishTailMovers(pList0) & 1) != 0) {
    }
    utlListDestroyHandle__(*pList0);
    *pList0 = 0;
    gfdMemFree(pList0);
    utlListWork_s **pList1 = lists[1];
    while (((u64)fclListFinishTailMovers(pList1) & 1) != 0) {
    }
    utlListDestroyHandle__(*pList1);
    *pList1 = 0;
    gfdMemFree(pList1);
    utlListWork_s **pList2 = lists[2];
    while (((u64)fclListFinishTailMovers(pList2) & 1) != 0) {
    }
    utlListDestroyHandle__(*pList2);
    *pList2 = 0;
    gfdMemFree(pList2);
    gfdMemFree(lists);
}

INCLUDE_ASM(fclCmbRootDrawViewWipeStart);
