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

INCLUDE_ASM(fclShopBaseEquipBindingSetup);
INCLUDE_ASM(fclShopBaseHelpBindingSetup);
INCLUDE_ASM(fclWeaponCursorGetEntry);
INCLUDE_ASM(fclShopTaskStart);
INCLUDE_ASM(fclWeaponCursorSetPos);
INCLUDE_ASM(fclWeaponCursorSetRect);
INCLUDE_ASM(fclShopBaseInputEnd);
INCLUDE_ASM(fclShopBaseInputBegin);
#ifdef NON_MATCHING
// 44/60 words differ
void fclShopTalkLineDraw(fclShopSelectArrowWork *a0)
{
    s32 state = fldCameraInputGetState((fldRainBlockList *)*fldCameraInputCtx);
    if (state != a0->prevState)
    {
        u64 count = a0->pSubList;
        a0->prevState = state;
        u8 (*pList)[16] = (u8 (*)[16])a0->pTalkList;
        u8 (*pEnd)[16] = pList + count;
        for (u8 (*p)[16] = pList; p != pEnd; p++)
        {
            (*p)[0] = 1;
        }
    }
}

#else
INCLUDE_ASM(fclShopTalkLineDraw);
#endif

#ifdef NON_MATCHING
// 29/34 words differ
void fclShopTaskEnd(fclShopSelectArrowWork *a0, s32 a1)
{
    if (a0->index != a1)
    {
        u64 count = a0->pSubList;
        a0->index = a1;
        u8 (*pList)[16] = (u8 (*)[16])a0->pTalkList;
        u8 (*pEnd)[16] = pList + count;
        for (u8 (*p)[16] = pList; p != pEnd; p++)
        {
            (*p)[0] = 1;
        }
    }
}

#else
INCLUDE_ASM(fclShopTaskEnd);
#endif

INCLUDE_ASM(fclShopBaseGetUserID);
INCLUDE_ASM(fclShopBaseCreateMemberList);
bool fclShopBaseCheckFixedItem(_fclShopBaseItemList_t *a0)
{
    return a0->id == 0x5000;
}

INCLUDE_ASM(fclShopBaseCheckBuyCustom);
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
INCLUDE_ASM(fclShopBaseWorkInit);
INCLUDE_ASM(fclShopBaseGetFlag);
INCLUDE_ASM(fclShopBaseUpdateShopNewListFlag);
INCLUDE_ASM(fclShopBaseSetTalkTable);
INCLUDE_ASM(fclShopBaseModelAnimeSet);
INCLUDE_ASM(fclShopBaseBgModelAnimeAdvance);
INCLUDE_ASM(fclShopBaseBgModelMotionSync);
void fclShopBaseBgModelSetVisible(gfdTask *id, char visible)
{
    modelUISetVisible((shdModelUIHandle *)id->workData->pTexture, visible & 1);
}

INCLUDE_ASM(fclShopBaseFieldNpcModelSetVisible);
INCLUDE_ASM(fclShopBaseFieldNpcModelSetStartPosData_SCENE0);
void fclShopBaseSetBuyConfCursorTypeLateral(gfdTask *id)
{
    _fclShopBaseWork_t *pWork = (_fclShopBaseWork_t *)id->workData;
    pWork->newWork.h[118] |= 1;
}

s32 fclShopBaseWorkTerm(gfdTask *a0)
{
    fclShopBaseWork_t *pWork = (fclShopBaseWork_t *)a0->workData;
    return (u16)pWork->equipSellCursor;
}

s32 fclShopBaseGetEquipConfCursor(gfdTask *a0)
{
    fclShopBaseWork_t *pWork = (fclShopBaseWork_t *)a0->workData;
    return (u16)pWork->equipConfCursor;
}

s32 fclShopBaseGetEquipSellCursor(gfdTask *a0)
{
    fclShopBaseWork_t *pWork = (fclShopBaseWork_t *)a0->workData;
    return (u16)pWork->sellCursor;
}

s32 fclShopBaseGetSellConfCursor(gfdTask *a0)
{
    _fclShopBaseWork_t *pWork = (_fclShopBaseWork_t *)a0->workData;
    return (u16)pWork->newWork.h[154];
}

s32 fclShopBaseGetAllSellCursor(fclShopBaseCursorState *a0)
{
    return (u16)a0->pSellCursor->cursorPos;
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
INCLUDE_ASM(fclShopBaseItemListReset);
INCLUDE_ASM(fclShopBaseSortBuyItemList);
INCLUDE_ASM(fclShopBaseAddBuyEquipOther);
INCLUDE_ASM(fclShopBaseCompareItemCategoryDesc);
INCLUDE_ASM(fclShopBaseAddBuyEquipCurrent);
INCLUDE_ASM(fclShopBaseAddBuyEquipAll);
INCLUDE_ASM(fclShopBaseUpdateIdleTalk);
INCLUDE_ASM(fclShopBaseDecideBuyItem);
INCLUDE_ASM(fclShopBaseBuyChangeMember);
INCLUDE_ASM(fclShopBaseCheckBuyItemLimit);
INCLUDE_ASM(fclShopBaseDecideEquipItem);
INCLUDE_ASM(fclShopBaseGetCursorStep);
INCLUDE_ASM(fclShopBaseAddItemNum);
INCLUDE_ASM(fclShopBaseUpdateBuyMaxNum);
INCLUDE_ASM(fclShopBaseOpenItemList);
INCLUDE_ASM(fclShopBaseAddBuyGunList);
INCLUDE_ASM(fclShopBaseSellItem);
INCLUDE_ASM(fclShopBaseSellDecide);
INCLUDE_ASM(fclShopBaseCollectBuyableItems);
INCLUDE_ASM(fclShopBaseSetExit);
INCLUDE_ASM(fclShopSwitchInitTable);
INCLUDE_ASM(fclStampShopTaskStart);
INCLUDE_ASM(fclMementosPointShopUpdate);
INCLUDE_ASM(fclStampShopTaskDestroy);
INCLUDE_ASM(fclStampShopCheckEnd);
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

INCLUDE_ASM(_ZN18fclVintageShopTask7ReleaseEv);
