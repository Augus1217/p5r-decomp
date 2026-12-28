#include "include_asm.h"
#include "app/wipe/fclMs_2.h"
#include "target/core/src/kernel/gfdTask.h"
#include "app/shared/shdPersona.h"
#include "app/field/fldMain.h"
#include "target/core/src/graphics/gfdMesh.h"
#include "target/core/src/animation/gfdAnimationController.h"
#include "target/core/src/gfd.h"
#include "app/camp/cmpUi.h"
#include "app/camp/cmpDraw.h"
#include "app/data/fldStamp.h"
#include "app/kernel/fldInput_2.h"
#include "app/field/fldScr.h"
#include "app/utility/utlTableInfo.h"
#include <new>

INCLUDE_ASM(fclMsSelectViewCreateMain);
INCLUDE_ASM(fclMsSelectViewCreateCounted);
#ifdef NON_MATCHING
// 85/98 words differ
u32 *fclMsSelectViewCreateBindOnly(fclMsSelectViewBindWork *pWork)
{
    {
        utlTaskObjectParam param;
        param.pName = "MementosShop";
        param.kind = 0;
        param.bEnabled = true;

        utlAllocator *pAllocator = reinterpret_cast<utlAllocator *>(pWork->pAllocator);
        gameSelectMenu *pMenu = static_cast<gameSelectMenu *>(pAllocator->Alloc(280, 8));
        utlRefObject *pObj = reinterpret_cast<utlRefObject *>(pMenu);
        if (pMenu != nullptr) {
            new (pMenu) gameSelectMenu(pAllocator);
            if (pObj->isAlive != 0) {
                __atomic_fetch_add(&pObj->selfRefCount, 1, __ATOMIC_SEQ_CST);
            }
        }
        utlRefCounted2 *pOld = reinterpret_cast<utlRefCounted2 *>(pWork->pRefObj);
        pWork->pRefObj = reinterpret_cast<s64>(pObj);
        if (pOld != nullptr) {
            utlRefCountedRelease(pOld);
            pObj = reinterpret_cast<utlRefObject *>(pWork->pRefObj);
        }
        utlTaskObjectInit(pObj, &param);
    }

    utlRefObject *pBinding;
    fldInputBindingCreate(reinterpret_cast<utlAllocator *>(pWork->pAllocator), &fclMsSwitchEntryA, reinterpret_cast<fldSwitchBinding_t **>(&pBinding));
    if (pBinding != nullptr) {
        utlRefCounted *pList = reinterpret_cast<utlRefCounted *>(pWork->pRefObj);
        utlRefObject *pRef = pBinding;
        if (pBinding->isAlive != 0) {
            __atomic_fetch_add(&pBinding->selfRefCount, 1, __ATOMIC_SEQ_CST);
        }
        utlRefListInsertSorted(pList, reinterpret_cast<s64 *>(&pRef));
        if (pRef != nullptr) {
            utlRefCountedRelease(reinterpret_cast<utlRefCounted2 *>(pRef));
        }
        if (pBinding != nullptr) {
            utlRefCountedRelease(reinterpret_cast<utlRefCounted2 *>(pBinding));
        }
    }
    fldInputBindingCreate(reinterpret_cast<utlAllocator *>(pWork->pAllocator), &fclMsSwitchEntryB, reinterpret_cast<fldSwitchBinding_t **>(&pBinding));
    u32 *result = nullptr;
    if (pBinding != nullptr) {
        utlRefCounted *pList = reinterpret_cast<utlRefCounted *>(pWork->pRefObj);
        utlRefObject *pRef = pBinding;
        if (pBinding->isAlive != 0) {
            __atomic_fetch_add(&pBinding->selfRefCount, 1, __ATOMIC_SEQ_CST);
        }
        utlRefListInsertSorted(pList, reinterpret_cast<s64 *>(&pRef));
        if (pRef != nullptr) {
            utlRefCountedRelease(reinterpret_cast<utlRefCounted2 *>(pRef));
        }
        if (pBinding != nullptr) {
            result = utlRefCountedRelease(reinterpret_cast<utlRefCounted2 *>(pBinding));
        }
    }
    return result;
}
#else
INCLUDE_ASM(fclMsSelectViewCreateBindOnly);
#endif

INCLUDE_ASM(fclMsSelectViewCreateRow2);
INCLUDE_ASM(fclMsSelectViewCreateSwitchRow);
INCLUDE_ASM(fclMsSelectViewCreateRow6);
INCLUDE_ASM(fclMementosShopStart);
INCLUDE_ASM(fclMsProc);
INCLUDE_ASM(fclMementosShopEnd);
s32 fclMementosShopIsActive(void)
{
    gfdTask *pTask = (gfdTask *)fclMementosShopTask;

    if (!pTask)
    {
        return 0;
    }
    if (((u32 *)pTask->workData)[1] >= 33)
    {
        return 0;
    }
    return -1;
}

void fclMementosShopRequestEnd(void)
{
    gfdTask *pTask = (gfdTask *)fclMementosShopTask;
    u32 *pFlags;

    if (pTask)
    {
        pFlags = (u32 *)pTask->workData;
        cldDateDrawDisp(0);
        *pFlags |= 1;
        fclMementosShopTask = nullptr;
    }
}

INCLUDE_ASM(fclMsShopListRefresh);
INCLUDE_ASM(fclMsShopListUpdate);
INCLUDE_ASM(fclMsShopStateUpdate);
INCLUDE_ASM(_ZN14gameWipeEffect11GetResourceEv);
INCLUDE_ASM(fclMsPanelSetState);
INCLUDE_ASM(fclMsPanelDraw);
INCLUDE_ASM(fclMementosShopDraw);
INCLUDE_ASM(fclMsPanelStateInit);
INCLUDE_ASM(fclMementosShopDrawOverlay);
INCLUDE_ASM(fclMementosShopAnimSetFree);
INCLUDE_ASM(fclMsAnimObjSetupSlide);
INCLUDE_ASM(fclMsPanelAnimApplyEntry);
INCLUDE_ASM(fclMsPanelAnimInit);
INCLUDE_ASM(fclMsPanelAnimUpdate);
INCLUDE_ASM(fclMsPanelAnimReset);
INCLUDE_ASM(wpeWipeDraw);
INCLUDE_ASM(fclMsPanelListRebuild);
INCLUDE_ASM(fclMsPanelSlotAnimStart);
INCLUDE_ASM(fclMsPanelSlotRefresh);
INCLUDE_ASM(fclMsPanelCursorAnimStart);
INCLUDE_ASM(fclMsPanelHideSlots);
INCLUDE_ASM(fclMsPanelPriceUpdate);
INCLUDE_ASM(fclMsPanelSetLevel);
#ifdef NON_MATCHING
// 48/64 words differ
f32 fclMsPanelSetPage(fclMsPanelPageWork *pPage, u16 page)
{
    f32 result;

    if ((pPage->flags & 1) && (u16)pPage->curPage != page)
    {
        gfdMesh *pMesh = pPage->pMesh;
        pPage->curPage = page;
        if (pMesh)
        {
            gfdAnimController *pCtrl = gfdMeshGetAnimController(pMesh);
            if (pCtrl)
            {
                s8 *pData = (s8 *)pPage->pData;
                s32 anim = pData[2 * (s16)page];
                u16 flags;
                if (anim < 0)
                {
                    anim = pData[2 * (s16)page + 1];
                    flags = pPage->flags | 2;
                }
                else
                {
                    flags = pPage->flags & 0xFFFD;
                }
                if (anim >= 0)
                {
                    u32 animId = (u8)anim;
                    pPage->flags = flags;
                    gfdAnimControllerSetAnimation(pCtrl, 0, animId, 0.0f / (f32)gfdGetBaseFPS(), 1.0f, 0);
                }
                else
                {
                    pPage->flags = flags;
                }
            }
        }
    }
    if ((pPage->flags & 3) == 1)
    {
        if (pPage->pMesh)
        {
            gfdAnimController *pCtrl = gfdMeshGetAnimController(pPage->pMesh);
            if (pCtrl)
            {
                result = gfdAnimControllerGetDuration(pCtrl, 0);
            }
        }
    }
    return result;
}
#else
INCLUDE_ASM(fclMsPanelSetPage);
#endif

INCLUDE_ASM(fclMsPanelSetSlide);
INCLUDE_ASM(fclMsPanelClearAnim);
INCLUDE_ASM(fclMsPanelAnimSet);
INCLUDE_ASM(fclMsPanelCursorSet);
#ifdef NON_MATCHING
// 38/76 words differ
utlListNodeWork_s *fclMsTabSelect(fclMsTabSelectWork *pWork, s16 tab, u16 index, s16 reverse)
{
    u64 tabId = (u32)tab;
    fldStampGetUsedCount(fclMsTabValueTable[fclMsTabIndexMap[tab]]);
    s64 bit = 1LL << (s16)index;
    pWork->tabCol = (tabId == 0) ? bit : 0;
    pWork->tabRow = (tabId == 1) ? bit : 0;
    pWork->tabStep = (tabId == 2) ? bit : 0;
    pWork->tabMode = (tabId == 3) ? bit : 0;
    fclMsTabHighlightAnim(pWork->pSelect, reverse);
    fclMsAnimObjSetupSlide(pWork, tab, (u16)reverse ? index : index + 1, true);
    s32 *pFlags = pWork->selectTable[tab];
    cmpFlagSet(pFlags, 2, 1);
    j_cmpUiAnimFinish((cmpUiAnimObjectState *)pFlags);
    f32 start = cmpConvertFrameToSeconds(0);
    f32 end = cmpConvertFrameToSeconds(3);
    cmpUiAnimSetScale(1, 0, (cmpUiAnimObjectState *)pFlags, 0.2f, 0.2f, 0.0f, 0.0f, start, end);
    return cmpUiAnimSyncEndPos((cmpUiAnimObjectState *)pFlags);
}

#else
#ifdef NON_MATCHING
// 72/76 words differ
utlListNodeWork_s *fclMsTabSelect(fclMsTabSelectWork *pWork, s16 tab, u16 index, s16 reverse)
{
    s32 tabIndex = tab;
    s16 tabId = tab;
    u32 slot = index;
    fldStampGetUsedCount(fclMsTabValueTable[fclMsTabIndexMap[tabId]]);
    cmpUiAnimObjectState *pSelect = pWork->pSelect;
    s64 bit = 1LL << (s16)slot;
    s16 mask = (tabIndex == 0) ? (s16)bit : 0;
    pWork->tabCol = mask;
    mask = (tabIndex == 1) ? (s16)bit : 0;
    pWork->tabRow = mask;
    mask = (tabIndex == 2) ? (s16)bit : 0;
    pWork->tabStep = mask;
    mask = (tabIndex == 3) ? (s16)bit : 0;
    pWork->tabMode = mask;
    fclMsTabHighlightAnim(pSelect, reverse);
    fclMsAnimObjSetupSlide(pWork, tab, (u16)reverse ? slot : slot + 1, true);
    s32 *pFlags = pWork->selectTable[tab];
    cmpFlagSet(pFlags, 2, true);
    j_cmpUiAnimFinish((cmpUiAnimObjectState *)pFlags);
    f32 start = cmpConvertFrameToSeconds(0);
    f32 end = cmpConvertFrameToSeconds(3);
    cmpUiAnimSetScale(1, 0, (cmpUiAnimObjectState *)pFlags, 0.2f, 0.2f, 0.0f, 0.0f, start, end);
    return cmpUiAnimSyncEndPos((cmpUiAnimObjectState *)pFlags);
}
#else
INCLUDE_ASM(fclMsTabSelect);
#endif

#endif

INCLUDE_ASM(fclMsTabHighlightAnim);
INCLUDE_ASM(fclMsPanelListReset);
INCLUDE_ASM(fclMsPanelInit);
INCLUDE_ASM(fclMsPanelRelease);
INCLUDE_ASM(sprScreenSpriteDrawRotated);
INCLUDE_ASM(fclMsPanelEnd);
INCLUDE_ASM(fclPersonaSkillCardShopTaskStart);
INCLUDE_ASM(fldSearchObjectUpdate);
INCLUDE_ASM(fldTaskFreeWork);
#ifdef NON_MATCHING
// 2/9 words differ
s32 fclPersonaSkillCardShopCheckRunning(void)
{
    if (gfdTaskFindByName("FCL_PSKILL_SHOP"))
    {
        return -1;
    }
    return 0;
}

#else
INCLUDE_ASM(fclPersonaSkillCardShopCheckRunning);
#endif
