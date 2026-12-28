#include "include_asm.h"
#include "app/facility/fclShopBase.h"
#include "app/kernel/fldInput.h"
#include "app/shared/shdPersona.h"
#include "app/shared/shdModelUI.h"
#include "app/script/scrScriptProcessAxis.h"
#include "app/field/panel/fldPanelStamp.h"
#include "app/utility/utlTableInfo.h"
#include "app/field/utlKey.h"
#include "app/community/cmmCommunity.h"
#include "app/resource/resrcApp.h"
#include "target/core/src/graphics/gfdMesh.h"
#include "app/kernel/gameHitCircle.h"
#include "app/camp/data/datPC.h"
#include "app/field/utlKey.h"
#include "app/shared/shdModelUI.h"
#include "app/data/datGlobal.h"
#include "app/graphics/fade/fade.h"
#include "target/core/src/kernel/gfdTask.h"
#include "target/core/src/kernel/gfdMemory.h"
#include "app/unknown/fldSwitchBindingArea.h"
#include "app/facility/combine/fclCmb_3.h"
#include "app/data/datGlobalAction.h"
#include "app/community/cmmMiscComplete.h"
#include "app/data/datItem.h"
#include "app/facility/combine/fclCombineMiscEx.h"
#include "target/ps3/src/device/gfdDeviceMemory.h"
#include "app/system/shared/shdArchiver.h"

INCLUDE_ASM(fclShopBaseEquipBindingSetup);
INCLUDE_ASM(fclShopBaseHelpBindingSetup);
f32 *fclWeaponCursorGetEntry(fclWeaponCursorList *pCursorList, s32 index, s64 *pSprite)
{
    void **ppItems = pCursorList->pItems;
    return fldSelectRectSetFromSprite(&ppItems[index], (void **)pSprite, 1);
}

s64 *fclShopTaskStart(fclShopSelectMoneyWork *pWork, s32 index, s64 *pSprite)
{
    fclModelPair *pPair = &pWork->pText[index];
    s64 *pOwner = &pPair->pOwner;

    if (*pOwner != 0 && *(u8 *)pPair != 0)
    {
        pOwner = (s64 *)fldSelectRectSetFromSprite((void **)pOwner, (void **)pSprite, 1);
        *(u8 *)&pWork->pText[index] = 0;
    }
    return pOwner;
}

#ifdef NON_MATCHING
// 15/22 words differ
void fclWeaponCursorSetPos(fclWeaponTopTag *pWeaponTopTag, s32 index, f32 posX, f32 posY)
{
    appLayoutItem **ppItems = (appLayoutItem **)pWeaponTopTag->value;
    f32 delta[2];

    delta[0] = posX / 1920.0f - ppItems[index]->posX;
    delta[1] = posY / 1080.0f - ppItems[index]->posY;
    appLayoutItemAddPos(ppItems[index], delta);
}

#else
#ifdef NON_MATCHING
// 19/22 words differ
void fclWeaponCursorSetPos(fclWeaponTopTag *pWeaponTopTag, s32 index, f32 posX, f32 posY)
{
    appLayoutItem **ppItems = (appLayoutItem **)pWeaponTopTag->value;
    f32 delta[2];

    delta[0] = posX / 1920.0f - ppItems[index]->posX;
    delta[1] = posY / 1080.0f - ppItems[index]->posY;
    appLayoutItemAddPos(ppItems[index], delta);
}

#else
#ifdef NON_MATCHING
// 19/22 words differ
void fclWeaponCursorSetPos(fclWeaponTopTag *pWeaponTopTag, s32 index, f32 posX, f32 posY)
{
    appLayoutItem **ppItems = (appLayoutItem **)pWeaponTopTag->value;
    appLayoutItem *pItem = ppItems[index];
    f32 delta[2] = { posX / 1920.0f - pItem->posX, posY / 1080.0f - pItem->posY };

    appLayoutItemAddPos(ppItems[index], delta);
}

#else
#ifdef NON_MATCHING
// 16/22 words differ
void fclWeaponCursorSetPos(fclWeaponTopTag *pWeaponTopTag, s32 index, f32 posX, f32 posY)
{
    f32 delta[2];
    f32 x = posX / 1920.0f;
    f32 y = posY / 1080.0f;

    delta[0] = x - ((appLayoutItem **)pWeaponTopTag->value)[index]->posX;
    delta[1] = y - ((appLayoutItem **)pWeaponTopTag->value)[index]->posY;
    appLayoutItemAddPos(((appLayoutItem **)pWeaponTopTag->value)[index], delta);
}

#else
#ifdef NON_MATCHING
// 18/22 words differ
void fclWeaponCursorSetPos(fclWeaponTopTag *pWeaponTopTag, s32 index, f32 posX, f32 posY)
{
    appLayoutItem **ppItems = (appLayoutItem **)pWeaponTopTag->value;
    f32 x = posX / 1920.0f;
    f32 y;
    f32 delta[2];

    y = posY / 1080.0f;
    delta[0] = x - ppItems[index]->posX;
    delta[1] = y - ppItems[index]->posY;
    appLayoutItemAddPos(ppItems[index], delta);
}

#else
INCLUDE_ASM(fclWeaponCursorSetPos);
#endif

#endif

#endif

#endif

#endif

#ifdef NON_MATCHING
// 31/38 words differ
f32 *fclWeaponCursorSetRect(fclWeaponTopTag *pWeaponTopTag, s32 a1, char bTall, f32 posX, f32 posY)
{
    f32 rect[8];
    f32 height = 141.0f;

    if (bTall & 1)
    {
        height = 273.0f;
    }
    rect[0] = posX / 1920.0f;
    rect[1] = posY / 1080.0f;
    rect[2] = (posX + 850.0f) / 1920.0f;
    rect[3] = posY / 1080.0f;
    rect[4] = rect[2];
    rect[5] = (height + posY) / 1080.0f;
    rect[6] = posX / 1920.0f;
    rect[7] = rect[5];
    return fldSelectRectSetVertices(pWeaponTopTag->pHandles[a1], (fldKeyhelpSlotRef *)rect, 4);
}

#else
#ifdef NON_MATCHING
// 5/35 words differ
f32 *fclWeaponCursorSetRect(fclWeaponTopTag *pWeaponTopTag, s32 index, char bTall, f32 posX, f32 posY)
{
    f32 rect[8];
    f32 height = !(bTall & 1) ? 141.0f : 273.0f;
    f32 left = posX / 1920.0f;
    f32 top = posY / 1080.0f;
    f32 right = (posX + 850.0f) / 1920.0f;
    f32 bottom = (height + posY) / 1080.0f;

    rect[0] = left;
    rect[1] = top;
    rect[2] = right;
    rect[3] = top;
    rect[4] = right;
    rect[5] = bottom;
    rect[6] = left;
    rect[7] = bottom;
    return fldSelectRectSetVertices(pWeaponTopTag->pHandles[index], (fldKeyhelpSlotRef *)rect, 4);
}

#else
#ifdef NON_MATCHING
// 5/35 words differ
f32 *fclWeaponCursorSetRect(fclWeaponTopTag *pWeaponTopTag, s32 index, char bTall, f32 posX, f32 posY)
{
    f32 rect[8];
    f32 height = 141.0f;

    if (bTall & 1)
    {
        height = 273.0f;
    }
    rect[0] = posX / 1920.0f;
    rect[1] = posY / 1080.0f;
    rect[2] = (posX + 850.0f) / 1920.0f;
    rect[3] = posY / 1080.0f;
    rect[4] = rect[2];
    rect[5] = (height + posY) / 1080.0f;
    rect[6] = posX / 1920.0f;
    rect[7] = rect[5];
    return fldSelectRectSetVertices(pWeaponTopTag->pHandles[index], (fldKeyhelpSlotRef *)rect, 4);
}
#else
INCLUDE_ASM(fclWeaponCursorSetRect);
#endif

#endif

#endif

INCLUDE_ASM(fclShopBaseInputEnd);
INCLUDE_ASM(fclShopBaseInputBegin);
#ifdef NON_MATCHING
// 44/60 words differ
void fclShopTalkLineDraw(fclShopSelectArrowWork *pShopSelectArrowWork)
{
    s32 state = fldCameraInputGetState((fldRainBlockList *)*fldCameraInputCtx);
    if (state != pShopSelectArrowWork->prevState)
    {
        u64 count = pShopSelectArrowWork->pSubList;
        pShopSelectArrowWork->prevState = state;
        u8 (*pList)[16] = (u8 (*)[16])pShopSelectArrowWork->pTalkList;
        u8 (*pEnd)[16] = pList + count;
        for (u8 (*p)[16] = pList; p != pEnd; p++)
        {
            (*p)[0] = 1;
        }
    }
}

#else
#ifdef NON_MATCHING
// 33/49 words differ
void fclShopTalkLineDraw(fclShopSelectArrowWork *pShopSelectArrowWork)
{
    s32 state = fldCameraInputGetState((fldRainBlockList *)*fldCameraInputCtx);

    if (state != pShopSelectArrowWork->prevState)
    {
        u64 count = pShopSelectArrowWork->pSubList;
        u8 (*pList)[16];
        u8 (*pEnd)[16];

        pShopSelectArrowWork->prevState = state;
        if (count)
        {
            pList = (u8 (*)[16])pShopSelectArrowWork->pTalkList;
            pEnd = pList + count;
            do
            {
                (*pList)[0] = 1;
                ++pList;
            } while (pList != pEnd);
        }
    }
}

#else
#ifdef NON_MATCHING
// 33/49 words differ
void fclShopTalkLineDraw(fclShopSelectArrowWork *pShopSelectArrowWork)
{
    s32 state = fldCameraInputGetState((fldRainBlockList *)*fldCameraInputCtx);

    if (state != pShopSelectArrowWork->prevState)
    {
        u64 count = pShopSelectArrowWork->pSubList;

        pShopSelectArrowWork->prevState = state;
        if (count != 0)
        {
            u8 (*pList)[16] = (u8 (*)[16])pShopSelectArrowWork->pTalkList;
            u8 (*pEnd)[16] = pList + count;
            for (u8 (*p)[16] = pList; p != pEnd; p++)
            {
                (*p)[0] = 1;
            }
        }
    }
}

#else
#ifdef NON_MATCHING
// 42/91 words differ
void fclShopTalkLineDraw(fclShopSelectArrowWork *pShopSelectArrowWork)
{
    s32 state = fldCameraInputGetState((fldRainBlockList *)*fldCameraInputCtx);

    if (state != pShopSelectArrowWork->prevState)
    {
        u64 count = pShopSelectArrowWork->pSubList;

        pShopSelectArrowWork->prevState = state;
        if (count != 0)
        {
            u8 (*pList)[16] = (u8 (*)[16])pShopSelectArrowWork->pTalkList;
            for (u64 i = 0; i < count; i++)
            {
                pList[i][0] = 1;
            }
        }
    }
}

#else
#ifdef NON_MATCHING
// 36/49 words differ
void fclShopTalkLineDraw(fclShopSelectArrowWork *pShopSelectArrowWork)
{
    s32 state = fldCameraInputGetState((fldRainBlockList *)*fldCameraInputCtx);

    if (state != pShopSelectArrowWork->prevState)
    {
        u64 count = pShopSelectArrowWork->pSubList;

        pShopSelectArrowWork->prevState = state;
        if (count != 0)
        {
            u8 (*pLine)[16] = (u8 (*)[16])pShopSelectArrowWork->pTalkList;
            u8 (*pEnd)[16] = pLine + count;

            do
            {
                (*pLine)[0] = 1;
                pLine++;
            } while (pLine < pEnd);
        }
    }
}

#else
#ifdef NON_MATCHING
// 32/49 words differ
void fclShopTalkLineDraw(fclShopSelectArrowWork *pShopSelectArrowWork)
{
    s32 state = fldCameraInputGetState((fldRainBlockList *)*fldCameraInputCtx);
    if (state != pShopSelectArrowWork->prevState)
    {
        s64 count = pShopSelectArrowWork->pSubList;
        pShopSelectArrowWork->prevState = state;
        bool (*pLine)[16] = (bool (*)[16])pShopSelectArrowWork->pTalkList;
        for (bool (*pEnd)[16] = pLine + count; pLine != pEnd; pLine++)
        {
            (*pLine)[0] = true;
        }
    }
}

#else
#ifdef NON_MATCHING
// 33/49 words differ
void fclShopTalkLineDraw(fclShopSelectArrowWork *pShopSelectArrowWork)
{
    s32 state = fldCameraInputGetState((fldRainBlockList *)*fldCameraInputCtx);

    if (state != pShopSelectArrowWork->prevState) {
        s64 count = pShopSelectArrowWork->pSubList;
        u8 (*pList)[16] = (u8 (*)[16])pShopSelectArrowWork->pTalkList;
        u8 (*pEnd)[16] = pList + count;
        u8 (*pEntry)[16];

        pShopSelectArrowWork->prevState = state;
        if (count != 0) {
            for (pEntry = pList; pEntry != pEnd; pEntry++) {
                (*pEntry)[0] = 1;
            }
        }
    }
}

#else
INCLUDE_ASM(fclShopTalkLineDraw);
#endif

#endif

#endif

#endif

#endif

#endif

#endif

#ifdef NON_MATCHING
// 29/34 words differ
void fclShopTaskEnd(fclShopSelectArrowWork *pShopSelectArrowWork, s32 index)
{
    if (pShopSelectArrowWork->index != index)
    {
        u64 count = pShopSelectArrowWork->pSubList;
        pShopSelectArrowWork->index = index;
        u8 (*pList)[16] = (u8 (*)[16])pShopSelectArrowWork->pTalkList;
        u8 (*pEnd)[16] = pList + count;
        for (u8 (*p)[16] = pList; p != pEnd; p++)
        {
            (*p)[0] = 1;
        }
    }
}

#else
#ifdef NON_MATCHING
// 31/42 words differ
void fclShopTaskEnd(fclShopSelectArrowWork *pShopSelectArrowWork, s32 index)
{
    if (pShopSelectArrowWork->index != index)
    {
        u64 count = pShopSelectArrowWork->pSubList;
        u8 (*pList)[16];
        u8 (*pEnd)[16];

        pShopSelectArrowWork->index = index;
        if (count)
        {
            pList = (u8 (*)[16])pShopSelectArrowWork->pTalkList;
            pEnd = pList + count;
            do
            {
                (*pList)[0] = 1;
                ++pList;
            } while (pList != pEnd);
        }
    }
}

#else
#ifdef NON_MATCHING
// 39/70 words differ
void fclShopTaskEnd(fclShopSelectArrowWork *pShopSelectArrowWork, s32 index)
{
    if (pShopSelectArrowWork->index != index)
    {
        u64 count = pShopSelectArrowWork->pSubList;

        pShopSelectArrowWork->index = index;
        if (count != 0)
        {
            u8 (*pList)[16] = (u8 (*)[16])pShopSelectArrowWork->pTalkList;
            u8 (*pEnd)[16] = pList + count;
            for (u8 (*p)[16] = pList; p != pEnd; p++)
            {
                (*p)[0] = 1;
            }
        }
    }
}

#else
#ifdef NON_MATCHING
// 30/42 words differ
void fclShopTaskEnd(fclShopSelectArrowWork *pShopSelectArrowWork, s32 index)
{
    if (pShopSelectArrowWork->index != index)
    {
        u64 count = pShopSelectArrowWork->pSubList;

        pShopSelectArrowWork->index = index;
        u8 (*p)[16] = (u8 (*)[16])pShopSelectArrowWork->pTalkList;
        u8 (*pEnd)[16] = p + count;
        while (p != pEnd)
        {
            (*p)[0] = 1;
            p++;
        }
    }
}

#else
#ifdef NON_MATCHING
// 41/70 words differ
void fclShopTaskEnd(fclShopSelectArrowWork *pShopSelectArrowWork, s32 index)
{
    if (pShopSelectArrowWork->index != index)
    {
        s64 count = pShopSelectArrowWork->pSubList;
        u8 (*pLines)[16] = (u8 (*)[16])pShopSelectArrowWork->pTalkList;

        pShopSelectArrowWork->index = index;
        for (s32 i = 0; i < count; i++)
        {
            pLines[i][0] = 1;
        }
    }
}

#else
#ifdef NON_MATCHING
// 15/42 words differ
void fclShopTaskEnd(fclShopSelectArrowWork *pShopSelectArrowWork, s32 index)
{
    if (pShopSelectArrowWork->index != index)
    {
        pShopSelectArrowWork->index = index;
        for (u32 i = 0; i < (u64)pShopSelectArrowWork->pSubList; i++)
        {
            ((u8 (*)[16])pShopSelectArrowWork->pTalkList)[i][0] = 1;
        }
    }
}

#else
#ifdef NON_MATCHING
// 39/70 words differ
void fclShopTaskEnd(fclShopSelectArrowWork *pShopSelectArrowWork, s32 index)
{
    if (pShopSelectArrowWork->index != index) {
        s64 count = pShopSelectArrowWork->pSubList;
        u8 (*pList)[16] = (u8 (*)[16])pShopSelectArrowWork->pTalkList;
        u8 (*pEnd)[16] = pList + count;
        u8 (*pEntry)[16];

        pShopSelectArrowWork->index = index;
        if (count != 0) {
            pEntry = pList;
            do {
                (*pEntry)[0] = 1;
                pEntry++;
            } while (pEntry != pEnd);
        }
    }
}

#else
INCLUDE_ASM(fclShopTaskEnd);
#endif

#endif

#endif

#endif

#endif

#endif

#endif

s16 fclShopBaseGetUserID(u16 itemID)
{
    fclShopBaseMemberIds ids[3];
    s32 count = fclShopBaseCreateMemberList(ids);
    u64 remaining;
    s16 *pId;
    s16 userId;

    if (count < 1)
    {
        return 0;
    }
    remaining = (u32)count;
    pId = (s16 *)ids;
    do
    {
        userId = *pId;
        if (!userId || (datPCCheckEquipItem(itemID, userId) & 1))
        {
            return userId;
        }
        ++pId;
    } while (--remaining);
    return 0;
}

INCLUDE_ASM(fclShopBaseCreateMemberList);
bool fclShopBaseCheckFixedItem(_fclShopBaseItemList_t *pFclShopBaseItemList)
{
    return pFclShopBaseItemList->id == 0x5000;
}

bool fclShopBaseCheckBuyCustom(fclShopBaseListEntry *pEntry, s32 bCheckCustom)
{
    if (datGetCustomType((u16)pEntry->itemId) != 0
        || (!(cmmFuncIsEnable(279) & 1) && datGetMoney() - pEntry->price >= datGetMoney()))
    {
        if (datGetCustomType((u16)pEntry->itemId) == 0)
        {
            return false;
        }
        if (bCheckCustom != 0)
        {
            if (datGetCustomType((u16)pEntry->itemId) - 1 == (u16)pEntry->customType)
            {
                return false;
            }
            if (!(cmmFuncIsEnable(279) & 1))
            {
                if (datGetMoney() - pEntry->price >= datGetMoney())
                {
                    return false;
                }
            }
        }
    }
    return true;
}

s32 fclShopBaseFindArcana(void)
{
    cmmCommunityFindArcanaEntry(13);
    return 0;
}

INCLUDE_ASM(fclShopBaseStart);
INCLUDE_ASM(fclShopBaseUpdateMain);
INCLUDE_ASM(fclShopBaseDell);
INCLUDE_ASM(fclShopBaseGetItemListData);
INCLUDE_ASM(fclShopBaseInitHandle);
void fclShopBaseWorkInit(s32 index, char value)
{
    fclShopBaseWork[index] = value;
}

INCLUDE_ASM(fclShopBaseGetFlag);
INCLUDE_ASM(fclShopBaseUpdateShopNewListFlag);
INCLUDE_ASM(fclShopBaseSetTalkTable);
INCLUDE_ASM(fclShopBaseModelAnimeSet);
s32 fclShopBaseBgModelAnimeAdvance(gfdTask *pTask)
{
    _fclShopBaseWork_t *pWork = (_fclShopBaseWork_t *)pTask->workData;

    if (!(shdModelUIAnimeSync((gfdTask *)pWork->modelBgTask) & 1))
    {
        return 0;
    }
    if (pWork->mBgAnimeCnt < pWork->mBgAnimeMax)
    {
        pWork->mBgAnimeCnt++;
        if (pWork->mBgAnimeCnt < pWork->mBgAnimeMax)
        {
            shdModelUIAnimeSet((shdModelUIHandle *)pWork->modelBgTask, pWork->mBgAnimeID[pWork->mBgAnimeCnt]);
            return 0;
        }
    }
    return 1;
}

bool fclShopBaseBgModelMotionSync(gfdTask *id)
{
    gfdTask_tag_48_t *pWorkData = static_cast<gfdTask_tag_48_t *>(id->workData);
    return shdModelUICheckMotionEnd((shdModelUIHandle *)pWorkData->pTexture);
}


void fclShopBaseBgModelSetVisible(gfdTask *id, char visible)
{
    gfdTask_tag_48_t *pWorkData = static_cast<gfdTask_tag_48_t *>(id->workData);
    modelUISetVisible((shdModelUIHandle *)pWorkData->pTexture, visible & 1);
}

#ifdef NON_MATCHING
// 18/32 words differ
void fclShopBaseFieldNpcModelSetVisible(s32 major, s32 minor, s32 sub, char visible)
{
    appResrcUnit *resrc = appResrcSearchCustom(5, -1, major, minor, sub, -1);
    gfdMesh *mesh;
    char isVisible;

    if (resrc)
    {
        mesh = appResrcGetMesh(resrc);
        isVisible = gfdMeshIsVisible(mesh);
        if (visible & 1)
        {
            if (!(isVisible & 1))
            {
                gfdMeshSetVisible(mesh, 1);
            }
        }
        else if (isVisible & 1)
        {
            gfdMeshSetVisible(mesh, 0);
        }
    }
}

#else
#ifdef NON_MATCHING
// 5/32 words differ
void fclShopBaseFieldNpcModelSetVisible(s32 major, s32 minor, s32 sub, char visible)
{
    appResrcUnit *pResrc = appResrcSearchCustom(5, -1, major, minor, sub, -1);

    if (pResrc == nullptr)
    {
        return;
    }
    gfdMesh *pMesh = appResrcGetMesh(pResrc);
    char isVisible = gfdMeshIsVisible(pMesh);

    if (visible & 1)
    {
        if (isVisible & 1)
        {
            return;
        }
        gfdMeshSetVisible(pMesh, 1);
        return;
    }
    if (!(isVisible & 1))
    {
        return;
    }
    gfdMeshSetVisible(pMesh, 0);
}

#else
#ifdef NON_MATCHING
// 5/32 words differ
void fclShopBaseFieldNpcModelSetVisible(s32 major, s32 minor, s32 sub, char visible)
{
    appResrcUnit *pUnit = appResrcSearchCustom(5, -1, major, minor, sub, -1);
    if (pUnit)
    {
        gfdMesh *pMesh = appResrcGetMesh(pUnit);
        bool bIsVisible = gfdMeshIsVisible(pMesh);
        bool bVisible = visible & 1;
        if (bVisible)
        {
            if (!bIsVisible)
            {
                gfdMeshSetVisible(pMesh, true);
            }
        }
        else if (bIsVisible)
        {
            gfdMeshSetVisible(pMesh, false);
        }
    }
}

#else
#ifdef NON_MATCHING
// 5/32 words differ
void fclShopBaseFieldNpcModelSetVisible(s32 major, s32 minor, s32 sub, char visible)
{
    appResrcUnit *pRes = appResrcSearchCustom(5, -1, major, minor, sub, -1);

    if (pRes != nullptr) {
        gfdMesh *pMesh = appResrcGetMesh(pRes);
        bool bVisible = gfdMeshIsVisible(pMesh);

        if (visible & 1) {
            if (!bVisible) {
                gfdMeshSetVisible(pMesh, 1);
            }
        } else if (bVisible) {
            gfdMeshSetVisible(pMesh, 0);
        }
    }
}

#else
INCLUDE_ASM(fclShopBaseFieldNpcModelSetVisible);
#endif

#endif

#endif

#endif

#ifdef NON_MATCHING
// 10/28 words differ
void fclShopBaseFieldNpcModelSetStartPosData_SCENE0(gfdTask *id, s32 major, s32 minor, s32 sub, char inVisible)
{
    appResrcUnit *resrc = appResrcSearchCustom(5, -1, major, minor, sub, -1);
    gfdMesh *mesh;

    if (resrc && (inVisible & 1))
    {
        mesh = appResrcGetMesh(resrc);
        if (gfdMeshIsVisible(mesh))
        {
            gfdMeshSetVisible(mesh, 0);
        }
    }
}

#else
#ifdef NON_MATCHING
// 10/28 words differ
void fclShopBaseFieldNpcModelSetStartPosData_SCENE0(gfdTask *id, s32 major, s32 minor, s32 sub, char inVisible)
{
    appResrcUnit *pResrc = appResrcSearchCustom(5, -1, major, minor, sub, -1);

    if (pResrc != nullptr)
    {
        if (inVisible & 1)
        {
            gfdMesh *pMesh = appResrcGetMesh(pResrc);
            if (!(gfdMeshIsVisible(pMesh)))
            {
                return;
            }
            gfdMeshSetVisible(pMesh, 0);
        }
    }
}

#else
#ifdef NON_MATCHING
// 10/28 words differ
void fclShopBaseFieldNpcModelSetStartPosData_SCENE0(gfdTask *id, s32 major, s32 minor, s32 sub, char inVisible)
{
    appResrcUnit *pResrc = appResrcSearchCustom(5, -1, major, minor, sub, -1);

    if ((inVisible & 1) && pResrc != nullptr)
    {
        gfdMesh *pMesh = appResrcGetMesh(pResrc);
        if (gfdMeshIsVisible(pMesh))
        {
            gfdMeshSetVisible(pMesh, 0);
        }
    }
}

#else
#ifdef NON_MATCHING
// 10/28 words differ
void fclShopBaseFieldNpcModelSetStartPosData_SCENE0(gfdTask *id, s32 major, s32 minor, s32 sub, char inVisible)
{
    appResrcUnit *pResrc = appResrcSearchCustom(5, -1, major, minor, sub, -1);

    if (pResrc == nullptr)
    {
        return;
    }
    if (!(inVisible & 1))
    {
        return;
    }
    gfdMesh *pMesh = appResrcGetMesh(pResrc);

    if (!(gfdMeshIsVisible(pMesh)))
    {
        return;
    }
    gfdMeshSetVisible(pMesh, 0);
}

#else
#ifdef NON_MATCHING
// 10/28 words differ
void fclShopBaseFieldNpcModelSetStartPosData_SCENE0(gfdTask *id, s32 major, s32 minor, s32 sub, char inVisible)
{
    appResrcUnit *pUnit = appResrcSearchCustom(5, -1, major, minor, sub, -1);
    if (pUnit == nullptr)
    {
        return;
    }
    if (!(inVisible & 1))
    {
        return;
    }
    gfdMesh *pMesh = appResrcGetMesh(pUnit);
    if (gfdMeshIsVisible(pMesh))
    {
        gfdMeshSetVisible(pMesh, false);
    }
}

#else
#ifdef NON_MATCHING
// 10/28 words differ
void fclShopBaseFieldNpcModelSetStartPosData_SCENE0(gfdTask *id, s32 major, s32 minor, s32 sub, char inVisible)
{
    appResrcUnit *pRes = appResrcSearchCustom(5, -1, major, minor, sub, -1);
    gfdMesh *pMesh;

    if (pRes == nullptr) {
        return;
    }
    if ((inVisible & 1) == 0) {
        return;
    }
    pMesh = appResrcGetMesh(pRes);
    if ((gfdMeshIsVisible(pMesh)) != 0) {
        gfdMeshSetVisible(pMesh, 0);
    }
}

#else
INCLUDE_ASM(fclShopBaseFieldNpcModelSetStartPosData_SCENE0);
#endif

#endif

#endif

#endif

#endif

#endif

void fclShopBaseSetBuyConfCursorTypeLateral(gfdTask *id)
{
    _fclShopBaseWork_t *pWork = (_fclShopBaseWork_t *)id->workData;
    pWork->newWork.h[118] |= 1;
}

s32 fclShopBaseWorkTerm(gfdTask *pTask)
{
    fclShopBaseWork_t *pWork = (fclShopBaseWork_t *)pTask->workData;
    return (u16)pWork->equipSellCursor;
}

s32 fclShopBaseGetEquipConfCursor(gfdTask *pTask)
{
    fclShopBaseWork_t *pWork = (fclShopBaseWork_t *)pTask->workData;
    return (u16)pWork->equipConfCursor;
}

s32 fclShopBaseGetEquipSellCursor(gfdTask *pTask)
{
    fclShopBaseWork_t *pWork = (fclShopBaseWork_t *)pTask->workData;
    return (u16)pWork->sellCursor;
}

s32 fclShopBaseGetSellConfCursor(gfdTask *pTask)
{
    _fclShopBaseWork_t *pWork = (_fclShopBaseWork_t *)pTask->workData;
    return (u16)pWork->newWork.h[154];
}

s32 fclShopBaseGetAllSellCursor(fclShopBaseCursorState *pShopBaseCursorState)
{
    return (u16)pShopBaseCursorState->pSellCursor->cursorPos;
}

s32 scrGetCommandTimer(void)
{
    return *fclShopBasePanelTaskName;
}

INCLUDE_ASM(fclShopBaseHelpTaskWaitStart);
s32 fclShopBaseCheckWait(void)
{
    return *fclShopBaseWaitFlag == 0;
}

s32 fclShopBaseGetState(void)
{
    return *fclShopBaseState;
}

s32 fclShopBaseGetOpenFlag(void)
{
    return *fclShopBaseResultPtr;
}

s32 fclShopBaseCheckEnd(void)
{
    return *fclShopBaseEndFlag == 0;
}

void fclShopBaseEnd(void)
{
    *fclShopBaseEndFlag = 1;
}

INCLUDE_ASM(fclShopBaseGetTask);
INCLUDE_ASM(fclShopBaseGetGameData);
INCLUDE_ASM(fclShopBaseReadStart);
INCLUDE_ASM(fclShopBaseSetState);
INCLUDE_ASM(fclShopBaseCreateTopMenu);
INCLUDE_ASM(fclShopBaseSetBuySelect);
INCLUDE_ASM(fclShopBasePlayTalkVoice);
INCLUDE_ASM(fclShopBaseCreateBuyItemList);
INCLUDE_ASM(fclShopBaseAddBuyItemList);
INCLUDE_ASM(j_fclCommonCheckBuyItem);
INCLUDE_ASM(fclShopBaseSortCompare);
INCLUDE_ASM(fclShopBaseCompareFlagDesc);
INCLUDE_ASM(fclShopBaseCheckBuyableItem);
INCLUDE_ASM(fclShopBaseCheckCardTradeItem);
INCLUDE_ASM(fclShopBaseCompareSellFlagDesc);
INCLUDE_ASM(fclShopBaseCheckBookItem);
INCLUDE_ASM(fclShopBaseCheckMarketItem);
INCLUDE_ASM(fclShopBaseCheckTimedItem);
INCLUDE_ASM(fclShopBaseCheckBuyEquip);
INCLUDE_ASM(fclShopBaseFindTradeEntry);
INCLUDE_ASM(fclShopBaseSortRowsAdaptive);
INCLUDE_ASM(fclShopBaseMergeSortBuffered);
INCLUDE_ASM(fclShopBaseMergeAdaptive);
INCLUDE_ASM(fclShopBaseCreateSellItemList);
INCLUDE_ASM(fclShopBaseAddSellItemListEx);
INCLUDE_ASM(fclShopBaseCompareItemCategory);
#ifdef NON_MATCHING
// 2/40 words differ
void fclShopBaseItemListReset(_fclShopBaseItemWork_t *pItemWork)
{
    s16 savedCursor[11];
    s16 savedScroll[11];
    s16 *pKepCursor = &pItemWork->kepCursor[3];

    gfdDevMemCopy(savedCursor, pKepCursor, 22);
    s16 *pKepScroll = &pItemWork->kepScroll[4];
    gfdDevMemCopy(savedScroll, pKepScroll, 22);
    if (pItemWork->list.pItemList)
    {
        gfdMemFree(pItemWork->list.pItemList);
        pItemWork->list.pItemList = nullptr;
    }
    gfdDevMemSet(pItemWork, 0, 368);
    gfdDevMemCopy(pKepCursor, savedCursor, 22);
    gfdDevMemCopy(pKepScroll, savedScroll, 22);
}
#else
INCLUDE_ASM(fclShopBaseItemListReset);
#endif

INCLUDE_ASM(fclShopBaseSortBuyItemList);
INCLUDE_ASM(fclShopBaseAddBuyEquipOther);
INCLUDE_ASM(fclShopBaseCompareItemCategoryDesc);
INCLUDE_ASM(fclShopBaseAddBuyEquipCurrent);
INCLUDE_ASM(fclShopBaseAddBuyEquipAll);
INCLUDE_ASM(fclShopBaseUpdateIdleTalk);
INCLUDE_ASM(fclShopBaseDecideBuyItem);
INCLUDE_ASM(fclShopBaseBuyChangeMember);
#ifdef NON_MATCHING
// 78/84 words differ
s32 fclShopBaseCheckBuyItemLimit(_fclShopBaseWork_t *pWork, fclShopBaseBuyCheckEntry *pEntry)
{
    fclShopBaseMemberIds ids[3];
    s16 *pIds = (s16 *)ids;
    u32 owned;
    s16 itemId;
    s32 count;
    s32 i;

    if (pWork->type != 0) {
        return pEntry->buyCount != 0;
    }
    owned = datGetItemTableValue(pEntry->itemId);
    if (owned > 98) {
        return pEntry->buyCount != 0;
    }
    itemId = pEntry->itemId;
    count = fclShopBaseCreateMemberList(ids);
    for (i = 0; i < count; i++) {
        if (pIds[i] == 0) {
            break;
        }
        if ((datPCCheckEquipItem(itemId, pIds[i]) & 1) != 0) {
            s16 *pCur = pIds;
            u64 remaining;
            char equipped;

            itemId = pEntry->itemId;
            count = fclShopBaseCreateMemberList(ids);
            if (count >= 1) {
                remaining = (u32)count - 1;
                do {
                    if (*pCur == 0) {
                        break;
                    }
                    equipped = datPCCheckEquipItem(itemId, *pCur);
                    if (remaining == 0) {
                        break;
                    }
                    remaining--;
                    pCur++;
                } while ((equipped & 1) == 0);
            }
            if ((u16)pWork->newWork.h[130] <= 0xFFFD) {
                u32 slot = 1;

                do {
                    s32 id = (u16)pEntry->itemId;
                    u32 equipType = datPCChegeItemTypeToEquipType(datItemGetEquipmentType(pEntry->itemId));

                    if (id == datPCGetEquipItem(slot++, equipType)) {
                        owned++;
                    }
                } while (slot < (u32)(pWork->newWork.h[130] + 2));
            }
            break;
        }
    }
    return (s32)owned <= 98 && pEntry->buyCount != 0;
}

#else
#ifdef NON_MATCHING
// 78/84 words differ
s32 fclShopBaseCheckBuyItemLimit(_fclShopBaseWork_t *pWork, fclShopBaseBuyCheckEntry *pEntry)
{
    s16 ids[12];

    if (pWork->type != 0)
    {
        return pEntry->buyCount != 0;
    }
    u32 owned = (u8)datGetItemTableValue(pEntry->itemId);
    if (owned > 98)
    {
        return pEntry->buyCount != 0;
    }
    u16 itemId = pEntry->itemId;
    s32 count = fclShopBaseCreateMemberList((fclShopBaseMemberIds *)ids);
    for (s32 i = 0; i < count; i++)
    {
        if (ids[i] == 0)
        {
            break;
        }
        if (datPCCheckEquipItem(itemId, ids[i]) & 1)
        {
            itemId = pEntry->itemId;
            count = fclShopBaseCreateMemberList((fclShopBaseMemberIds *)ids);
            s16 *pCur = ids;
            for (s32 remaining = count - 1; count >= 1; remaining--, pCur++)
            {
                if (*pCur == 0)
                {
                    break;
                }
                char bEquipped = datPCCheckEquipItem(itemId, *pCur);
                if (remaining == 0 || (bEquipped & 1))
                {
                    break;
                }
            }
            if ((u16)pWork->newWork.h[130] <= 0xFFFD)
            {
                u32 slot = 1;
                do
                {
                    u16 id = pEntry->itemId;
                    u32 equipType = datPCChegeItemTypeToEquipType(datItemGetEquipmentType(id));
                    if (id == datPCGetEquipItem(slot, equipType))
                    {
                        owned++;
                    }
                    slot++;
                } while (slot < (u32)(pWork->newWork.h[130] + 2));
            }
            break;
        }
    }
    return (s32)owned <= 98 && pEntry->buyCount != 0;
}
#else
INCLUDE_ASM(fclShopBaseCheckBuyItemLimit);
#endif

#endif

INCLUDE_ASM(fclShopBaseDecideEquipItem);
INCLUDE_ASM(fclShopBaseGetCursorStep);
INCLUDE_ASM(fclShopBaseAddItemNum);
INCLUDE_ASM(fclShopBaseUpdateBuyMaxNum);
INCLUDE_ASM(fclShopBaseOpenItemList);
INCLUDE_ASM(fclShopBaseAddBuyGunList);
void fclShopBaseSellItem(s32 price, u16 itemID, u8 num)
{
    s32 count = num ? num : 1;
    s32 money = datGetMoney() + count * price;
    if (money >= 9999999)
    {
        money = 9999999;
    }
    datAddMoney(money - datGetMoney());
    if (num)
    {
        datSetItemTableValue(itemID, datGetItemTableValue(itemID) - num, true);
    }
    if (datItemGetCategoryFromID(itemID) == 5)
    {
        u32 total = fclShopBaseWork[itemID] + num;
        fclShopBaseWork[itemID] = total < 255 ? total : 255;
    }
    else if (datItemGetCategoryFromID(itemID) == 6)
    {
        fclCmbMisc_RegisterSkcBook(itemID);
    }
}

INCLUDE_ASM(fclShopBaseSellDecide);
INCLUDE_ASM(fclShopBaseCollectBuyableItems);
void fclShopBaseSetExit(_fclShopBaseWork_t *pWork)
{
    fclShopBaseMemberIds ids[3];
    s32 count = fclShopBaseCreateMemberList(ids);
    s64 nextState;

    if (count >= 1)
    {
        u64 remaining = (u32)count;
        u16 *pId = (u16 *)ids;

        do
        {
            datPCAdjust_PlayerHPSP(*pId++);
            --remaining;
        } while (remaining);
    }
    if (datGetFlag(0x10000000) & 1)
    {
        if ((pWork->flag & 0x10008000) == 0)
        {
            RequestFadeOut(0, 15);
        }
        nextState = 52;
    }
    else
    {
        nextState = 51;
    }
    fclShopBaseSetState(pWork, nextState);
}

INCLUDE_ASM(fclShopSwitchInitTable);
#ifdef NON_MATCHING
// 4/36 words differ
gfdTask *fclStampShopTaskStart(gfdTask *pParent)
{
    gfdTask *pTask = gfdTaskFindByName("FCL_STAMP_SHOP");
    if (pTask)
    {
        return pTask;
    }
    void *pWork = gfdMemCalloc(1, sizeof(fclStampShopDrawWork));
    return gfdTaskStartCore(pParent, "FCL_STAMP_SHOP", 16, 0, 0, 0, (s32 (*)(gfdTask *, f32))fclMementosPointShopUpdate,
                            nullptr, (void (*)(gfdTask *))fclStampShopTaskDestroy, pWork, nullptr);
}

#else
#ifdef NON_MATCHING
// 4/36 words differ
gfdTask *fclStampShopTaskStart(gfdTask *pParent)
{
    gfdTask *pTask = gfdTaskFindByName("FCL_STAMP_SHOP");
    if (pTask)
    {
        return pTask;
    }
    void *pWork = gfdMemCalloc(1, 96);
    return gfdTaskStartCore(pParent, "FCL_STAMP_SHOP", 16, 0, 0, 0, (s32 (*)(gfdTask *, f32))fclMementosPointShopUpdate,
                            nullptr, (void (*)(gfdTask *))fclStampShopTaskDestroy, pWork, nullptr);
}
#else
INCLUDE_ASM(fclStampShopTaskStart);
#endif

#endif

INCLUDE_ASM(fclMementosPointShopUpdate);
INCLUDE_ASM(fclStampShopTaskDestroy);
#ifdef NON_MATCHING
// 2/12 words differ
s32 fclStampShopCheckEnd(void)
{
    return gfdTaskFindByName("FCL_STAMP_SHOP") == nullptr;
}

#else
#ifdef NON_MATCHING
// 2/12 words differ
s32 fclStampShopCheckEnd(void)
{
    return gfdTaskFindByName("FCL_STAMP_SHOP") == nullptr;
}

#else
#ifdef NON_MATCHING
// 2/12 words differ
s32 fclStampShopCheckEnd(void)
{
    return gfdTaskFindByName("FCL_STAMP_SHOP") == nullptr;
}

#else
INCLUDE_ASM(fclStampShopCheckEnd);
#endif

#endif

#endif

INCLUDE_ASM(fclStampShopDraw);
INCLUDE_ASM(_ZN18fclVintageShopTaskC1EP19fclMemAllocator_tag);
fclVintageShopTask::~fclVintageShopTask()
{
    s64 i = m_unk68;
    if (i != 0)
    {
        fclVintageShopEntryList *pBase = m_unk60 - 1;
        do
        {
            utlRefCounted2 *pEntry = (utlRefCounted2 *)pBase[i--].pEntry;
            if (pEntry)
            {
                utlRefCountedRelease(pEntry);
            }
        } while (i != 0);
    }
    m_unk68 = 0;
    s64 *pEntryStatus = (s64 *)m_unk70;
    if ((s32)*pEntryStatus >= 0)
    {
        if (m_unk78 && m_unk60)
        {
            ((void (*)(fclVintageShopAllocatorVtbl *, fclVintageShopEntryList *))m_unk78->pTable->pFnFlush)(m_unk78, m_unk60);
        }
        m_unk60 = nullptr;
        *pEntryStatus = 0x80000000;
    }
    s64 j = m_unk48;
    if (j != 0)
    {
        fclVintageShopRefList *pRefBase = m_unk40 - 1;
        do
        {
            utlRefCounted2 *pRef = (utlRefCounted2 *)pRefBase[j--].pRefObj;
            if (pRef)
            {
                utlRefCountedRelease(pRef);
            }
        } while (j != 0);
    }
    m_unk48 = 0;
    s64 *pRefStatus = (s64 *)m_unk50;
    if ((s32)*pRefStatus >= 0)
    {
        if (m_unk58 && m_unk40)
        {
            ((void (*)(fclVintageShopListOwner *, fclVintageShopRefList *))m_unk58->pLink->pOwner)(m_unk58, m_unk40);
        }
        m_unk40 = nullptr;
        *pRefStatus = 0x80000000;
    }
    if (m_unk38)
    {
        utlRefCountedRelease((utlRefCounted2 *)m_unk38);
    }
    if (m_unk30)
    {
        utlRefCountedRelease((utlRefCounted2 *)m_unk30);
    }
    if (m_unk28)
    {
        utlRefCountedRelease((utlRefCounted2 *)m_unk28);
    }
}

#ifdef NON_MATCHING
// 4/139 words differ
u32 *fclVintageShopTask::Release()
{
    fclVintageShopTask *pTask = this;

    pTask->~fclVintageShopTask();
    if (pTask != nullptr)
    {
        fclVintageShopOwner *pOwner = pTask->m_pOwner;
        return pOwner->pLink->pOwner(pOwner, pTask);
    }
    return nullptr;
}

#else
#ifdef NON_MATCHING
// 4/139 words differ
u32 *fclVintageShopTask::Release()
{
    fclVintageShopTask *pTask = this;

    pTask->~fclVintageShopTask();
    if (pTask != nullptr)
    {
        fclVintageShopOwner *pOwner = pTask->m_pOwner;
        return pOwner->pLink->pOwner(pOwner, pTask);
    }
    return nullptr;
}

#else
INCLUDE_ASM(_ZN18fclVintageShopTask7ReleaseEv);
#endif

#endif
