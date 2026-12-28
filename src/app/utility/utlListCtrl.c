#include "include_asm.h"
#include "app/utility/utlListCtrl.h"
#include "target/ps3/src/device/gfdDeviceMemory.h"

#ifdef NON_MATCHING
// 7/44 words differ
s32 utlListCtrlMoveCursorNext(utlListCtrlWork_s *pCtrl)
{
    s32 itemNum = pCtrl->ItemNum;
    s32 pageRange;
    s32 limit;
    s32 cursorPos;
    s32 nextPos;
    s32 scrollPos;

    if (itemNum < 2)
    {
        return 0;
    }
    pageRange = pCtrl->pageRange;
    limit = pageRange - pCtrl->ItemDrawMin;
    cursorPos = pCtrl->CursorPos;
    if (limit <= 1)
    {
        limit = 1;
    }
    nextPos = cursorPos + 1;
    if (nextPos >= limit)
    {
        scrollPos = pCtrl->ScrollPos;
        if (scrollPos + pageRange < itemNum)
        {
            pCtrl->ScrollPos = scrollPos + 1;
            return 1;
        }
        if (scrollPos + cursorPos >= itemNum - 1)
        {
            if (pCtrl->bLockCursor)
            {
                return 0;
            }
            pCtrl->CursorPos = 0;
            pCtrl->ScrollPos = 0;
            return 1;
        }
    }
    else if (nextPos >= itemNum)
    {
        if (pCtrl->bLockCursor)
        {
            return 0;
        }
        pCtrl->CursorPos = 0;
        pCtrl->ScrollPos = 0;
        return 1;
    }
    pCtrl->CursorPos = nextPos;
    return 1;
}

#else
#ifdef NON_MATCHING
// 7/44 words differ
s32 utlListCtrlMoveCursorNext(utlListCtrlWork_s *pCtrl)
{
    s32 itemNum = pCtrl->ItemNum;
    s32 pageRange;
    s32 cursorPos;
    s32 limit;
    s32 nextPos;
    s32 scrollPos;

    if (itemNum < 2)
    {
        return 0;
    }
    pageRange = pCtrl->pageRange;
    cursorPos = pCtrl->CursorPos;
    if (pageRange - pCtrl->ItemDrawMin <= 1)
    {
        limit = 1;
    }
    else
    {
        limit = pageRange - pCtrl->ItemDrawMin;
    }
    nextPos = cursorPos + 1;
    if (nextPos >= limit)
    {
        scrollPos = pCtrl->ScrollPos;
        if (scrollPos + pageRange < itemNum)
        {
            pCtrl->ScrollPos = scrollPos + 1;
            return 1;
        }
        if (scrollPos + cursorPos >= itemNum - 1)
        {
            if (pCtrl->bLockCursor)
            {
                return 0;
            }
            pCtrl->CursorPos = 0;
            pCtrl->ScrollPos = 0;
            return 1;
        }
    }
    else if (nextPos >= itemNum)
    {
        if (pCtrl->bLockCursor)
        {
            return 0;
        }
        pCtrl->CursorPos = 0;
        pCtrl->ScrollPos = 0;
        return 1;
    }
    pCtrl->CursorPos = nextPos;
    return 1;
}
#else
INCLUDE_ASM(utlListCtrlMoveCursorNext);
#endif

#endif

#ifdef NON_MATCHING
// 2/44 words differ
s32 utlListCtrlMoveCursorPrev(utlListCtrlWork_s *pCtrl)
{
    s32 itemNum = pCtrl->ItemNum;
    s32 drawMin;
    s32 pageRange;
    s32 cursorPos;
    s32 scrollPos;

    if (itemNum <= 1)
    {
        return 0;
    }
    drawMin = pCtrl->ItemDrawMin;
    if (drawMin < 0)
    {
        drawMin = 0;
    }
    pageRange = pCtrl->pageRange;
    cursorPos = pCtrl->CursorPos;
    if (pageRange > itemNum)
    {
        pageRange = itemNum;
    }
    if (cursorPos > drawMin)
    {
        cursorPos--;
        if (cursorPos >= 0)
        {
            pCtrl->CursorPos = cursorPos;
            return 1;
        }
        if (pCtrl->bLockCursor)
        {
            return 0;
        }
    }
    else
    {
        scrollPos = pCtrl->ScrollPos;
        if (scrollPos - 1 >= 0)
        {
            pCtrl->ScrollPos = scrollPos - 1;
            return 1;
        }
        if (scrollPos + cursorPos >= 1)
        {
            pCtrl->CursorPos = cursorPos - 1;
            return 1;
        }
        if (pCtrl->bLockCursor)
        {
            return 0;
        }
    }
    pCtrl->CursorPos = pageRange - 1;
    pCtrl->ScrollPos = itemNum - pageRange;
    return 1;
}

#else
#ifdef NON_MATCHING
// 2/44 words differ
s32 utlListCtrlMoveCursorPrev(utlListCtrlWork_s *pCtrl)
{
    s32 itemNum = pCtrl->ItemNum;
    s32 pageRange;
    s32 cursorPos;
    s32 scrollPos;
    s32 drawMin;

    if (itemNum < 2)
    {
        return 0;
    }
    pageRange = pCtrl->pageRange;
    drawMin = pCtrl->ItemDrawMin;
    cursorPos = pCtrl->CursorPos;
    if (pageRange > itemNum)
    {
        pageRange = pCtrl->ItemNum;
    }
    if (cursorPos <= (drawMin > 0 ? drawMin : 0))
    {
        scrollPos = pCtrl->ScrollPos;
        if (scrollPos >= 1)
        {
            pCtrl->ScrollPos = scrollPos - 1;
            return 1;
        }
        if (scrollPos + cursorPos >= 1)
        {
            pCtrl->CursorPos = cursorPos - 1;
            return 1;
        }
        if (pCtrl->bLockCursor)
        {
            return 0;
        }
    }
    else
    {
        if (cursorPos - 1 >= 0)
        {
            pCtrl->CursorPos = cursorPos - 1;
            return 1;
        }
        if (pCtrl->bLockCursor)
        {
            return 0;
        }
    }
    pCtrl->CursorPos = pageRange - 1;
    pCtrl->ScrollPos = itemNum - pageRange;
    return 1;
}
#else
INCLUDE_ASM(utlListCtrlMoveCursorPrev);
#endif

#endif

#ifdef NON_MATCHING
// 17/40 words differ
s32 utlListCtrlParamMoveCursorNext(utlListCtrlPage *pPage)
{
    s32 itemNum = pPage->itemNum;
    s32 drawNum;
    s32 maxScroll;
    s32 scrollPos;
    s32 curPage;
    s32 newScroll;
    s32 drawStep;

    if (itemNum < 2)
    {
        return 0;
    }
    drawNum = pPage->itemDrawNum;
    maxScroll = itemNum - drawNum;
    scrollPos = pPage->scrollPos;
    curPage = drawNum > itemNum ? itemNum : drawNum;
    if (scrollPos + drawNum >= itemNum)
    {
        s32 lastPage = curPage - 1;

        pPage->scrollPos = itemNum - curPage;
        if (pPage->curPage == lastPage)
        {
            return 0;
        }
        pPage->curPage = lastPage;
        return 1;
    }
    newScroll = pPage->drawMin + scrollPos;
    pPage->scrollPos = newScroll;
    if (newScroll + drawNum <= itemNum)
    {
        return 1;
    }
    drawStep = pPage->drawStep;
    if (drawStep >= 0 && drawStep + newScroll <= itemNum)
    {
        pPage->curPage = curPage - 1;
    }
    pPage->scrollPos = maxScroll;
    return 1;
}

#else
#ifdef NON_MATCHING
// 13/40 words differ
s32 utlListCtrlParamMoveCursorNext(utlListCtrlPage *pPage)
{
    s32 itemNum = pPage->itemNum;
    s32 drawNum;
    s32 scrollPos;
    s32 curPage;
    s32 newScroll;
    s32 drawStep;

    if (itemNum < 2)
    {
        return 0;
    }
    drawNum = pPage->itemDrawNum;
    scrollPos = pPage->scrollPos;
    if (itemNum >= drawNum)
    {
        curPage = pPage->itemDrawNum;
    }
    else
    {
        curPage = pPage->itemNum;
    }
    if (scrollPos + drawNum >= itemNum)
    {
        s32 oldPage = pPage->curPage;

        pPage->scrollPos = itemNum - curPage;
        if (oldPage == curPage - 1)
        {
            return 0;
        }
        pPage->curPage = curPage - 1;
        return 1;
    }
    newScroll = pPage->drawMin + scrollPos;
    pPage->scrollPos = newScroll;
    if (newScroll + drawNum <= itemNum)
    {
        return 1;
    }
    drawStep = pPage->drawStep;
    if (drawStep >= 0 && drawStep + newScroll <= itemNum)
    {
        pPage->curPage = curPage - 1;
    }
    pPage->scrollPos = itemNum - drawNum;
    return 1;
}
#else
INCLUDE_ASM(utlListCtrlParamMoveCursorNext);
#endif

#endif

#ifdef NON_MATCHING
// 8/29 words differ
s32 utlListCtrlParamMoveCursorPrev(utlListCtrlPage *pPage)
{
    s32 scrollPos;
    s32 newScroll;

    if (pPage->itemNum < 2) {
        return 0;
    }
    scrollPos = pPage->scrollPos;
    if (scrollPos < 1) {
        s32 curPage = pPage->curPage;

        pPage->scrollPos = 0;
        if (!curPage) {
            return 0;
        }
        pPage->curPage = 0;
        return 1;
    }
    newScroll = scrollPos - pPage->drawMin;
    pPage->scrollPos = newScroll;
    if (newScroll < 0) {
        s32 drawMax = pPage->drawMax;

        if (drawMax < 0 || drawMax - newScroll < pPage->drawMin) {
            pPage->scrollPos = 0;
            return 1;
        }
        pPage->curPage = 0;
        pPage->scrollPos = 0;
        return 1;
    }
    return 1;
}

#else
INCLUDE_ASM(utlListCtrlParamMoveCursorPrev);
#endif

#ifdef NON_MATCHING
// 3/56 words differ
void utlListCtrlInit(utlListCtrlWork_s *pCtrl, s32 itemDrawMax, s32 itemNum)
{
    s32 halfDraw = (s32)((f32)itemDrawMax * 0.5f + 0.5f);
    s32 pageRange;
    s32 scroll;
    s32 cursor;
    s32 drawMax;

    gfdDevMemSetZero(pCtrl, 60);
    pCtrl->ItemDrawNum = itemDrawMax;
    pCtrl->ItemDrawMin = 1;
    pCtrl->pageRange = 0;
    pCtrl->frameRange = 0;
    pCtrl->CursorPos = 0;
    pCtrl->ScrollPos = 0;
    pCtrl->Flag |= 7;
    if (itemNum < 0)
    {
        pCtrl->ItemNum = itemNum;
        pCtrl->pageRange = 0;
        goto clear;
    }
    pageRange = itemDrawMax < itemNum ? itemDrawMax : itemNum;
    pCtrl->ItemNum = itemNum;
    pCtrl->pageRange = pageRange;
    if (itemNum == 0)
    {
clear:
        cursor = 0;
        pCtrl->ItemNum = 0;
        pCtrl->ScrollPos = 0;
        pCtrl->CursorPos = cursor;
    }
    else
    {
        scroll = itemNum - pageRange;
        pCtrl->ScrollPos = 0;
        if (scroll < 0)
        {
            pCtrl->ScrollPos = scroll;
            pCtrl->CursorPos = -scroll;
        }
    }
    pCtrl->ItemLockNum = -1;
    pCtrl->PageNum = -1;
    drawMax = halfDraw > 1 ? halfDraw : 1;
    pCtrl->ItemDrawMax = drawMax - 1;
    pCtrl->PadNo = 0;
    pCtrl->NextItemPadID = 0x40;
    pCtrl->PrevItemPadID = 0x10;
    pCtrl->NextPagePadID = 0x20;
    pCtrl->PrevPagePadID = 0x80;
}

#else
#ifdef NON_MATCHING
// 2/56 words differ
void utlListCtrlInit(utlListCtrlWork_s *pCtrl, s32 itemDrawMax, s32 itemNum)
{
    s32 halfDraw = (s32)((f32)itemDrawMax * 0.5f + 0.5f);
    s32 flag;
    s32 pageRange;
    s32 scroll;
    s32 cursor;
    s32 drawMax;

    gfdDevMemSetZero(pCtrl, 60);
    flag = pCtrl->Flag;
    pCtrl->ItemDrawNum = itemDrawMax;
    pCtrl->ItemDrawMin = 1;
    pCtrl->pageRange = 0;
    pCtrl->frameRange = 0;
    pCtrl->CursorPos = 0;
    pCtrl->ScrollPos = 0;
    pCtrl->Flag = flag | 7;
    if (itemNum < 0)
    {
        pCtrl->ItemNum = itemNum;
        pCtrl->pageRange = 0;
        goto clear;
    }
    pageRange = itemDrawMax >= itemNum ? itemNum : itemDrawMax;
    pCtrl->ItemNum = itemNum;
    pCtrl->pageRange = pageRange;
    if (itemNum == 0)
    {
clear:
        cursor = 0;
        pCtrl->ItemNum = 0;
        pCtrl->ScrollPos = 0;
        pCtrl->CursorPos = cursor;
    }
    else
    {
        scroll = itemNum - pageRange;
        pCtrl->ScrollPos = 0;
        if (scroll < 0)
        {
            pCtrl->ScrollPos = scroll;
            pCtrl->CursorPos = -scroll;
        }
    }
    pCtrl->ItemLockNum = -1;
    pCtrl->PageNum = -1;
    drawMax = halfDraw <= 1 ? 1 : halfDraw;
    pCtrl->ItemDrawMax = drawMax - 1;
    pCtrl->PadNo = 0;
    pCtrl->NextItemPadID = 0x40;
    pCtrl->PrevItemPadID = 0x10;
    pCtrl->NextPagePadID = 0x20;
    pCtrl->PrevPagePadID = 0x80;
}
#else
INCLUDE_ASM(utlListCtrlInit);
#endif

#endif

#ifdef NON_MATCHING
// 54/140 words differ
void utlListCtrlSetData(utlListCtrlWork_s *pCtrl, s32 itemDrawMin, s32 itemDrawMax, s32 itemNum, s32 cursorIndex, s32 listTopIndex)
{
    s32 halfDraw = (s32)((f32)itemDrawMax * 0.5f + 0.5f);
    s32 pageRange;
    s32 index;
    s32 scroll;
    s32 maxScroll;
    s32 drawMax;
    s32 flag;

    gfdDevMemSetZero(pCtrl, 60);
    pCtrl->ItemDrawNum = itemDrawMax;
    pCtrl->ItemDrawMin = 1;
    flag = pCtrl->Flag;
    pageRange = itemDrawMax < itemNum ? itemDrawMax : itemNum;
    pCtrl->CursorPos = cursorIndex;
    pCtrl->ScrollPos = listTopIndex;
    pCtrl->Flag = flag | 7;
    pCtrl->ItemNum = itemNum;
    if (itemDrawMin > itemNum)
    {
        pageRange = itemDrawMin;
    }
    pCtrl->pageRange = pageRange;
    pCtrl->frameRange = itemDrawMin;
    if (itemNum <= 0)
    {
        index = 0;
        pCtrl->ItemNum = 0;
        pCtrl->ScrollPos = 0;
        pCtrl->CursorPos = index;
    }
    else
    {
        s32 sum = listTopIndex + cursorIndex;

        index = sum < itemNum ? sum : itemNum - 1;
        if (sum < 0)
        {
            index = 0;
        }
        scroll = index - cursorIndex;
        if (index < cursorIndex)
        {
            pCtrl->ScrollPos = 0;
            pCtrl->CursorPos = index;
        }
        else
        {
            maxScroll = itemDrawMin > itemNum ? 0 : itemNum - pageRange;
            pCtrl->ScrollPos = scroll;
            if (scroll > maxScroll)
            {
                pCtrl->ScrollPos = maxScroll;
                pCtrl->CursorPos = index - maxScroll;
            }
        }
    }
    pCtrl->ItemLockNum = -1;
    pCtrl->PageNum = -1;
    drawMax = halfDraw > 1 ? halfDraw : 1;
    pCtrl->ItemDrawMax = drawMax - 1;
    pCtrl->PadNo = 0;
    pCtrl->NextItemPadID = 0x40;
    pCtrl->PrevItemPadID = 0x10;
    pCtrl->NextPagePadID = 0x20;
    pCtrl->PrevPagePadID = 0x80;
}

#else
#ifdef NON_MATCHING
// 54/140 words differ
void utlListCtrlSetData(utlListCtrlWork_s *pCtrl, s32 itemDrawMin, s32 itemDrawMax, s32 itemNum, s32 cursorIndex, s32 listTopIndex)
{
    s32 halfDraw = (s32)((f32)itemDrawMax * 0.5f + 0.5f);
    s32 flag;
    s32 pageRange;
    s32 index;
    s32 limit;
    s32 scroll;
    s32 maxScroll;
    s32 drawMax;

    gfdDevMemSetZero(pCtrl, 60);
    pCtrl->ItemDrawNum = itemDrawMax;
    pCtrl->ItemDrawMin = 1;
    flag = pCtrl->Flag;
    if (itemDrawMax >= itemNum)
    {
        pageRange = itemNum;
    }
    else
    {
        pageRange = itemDrawMax;
    }
    pCtrl->CursorPos = cursorIndex;
    pCtrl->ScrollPos = listTopIndex;
    pCtrl->Flag = flag | 7;
    pCtrl->ItemNum = itemNum;
    pCtrl->pageRange = itemDrawMin <= itemNum ? pageRange : itemDrawMin;
    pCtrl->frameRange = itemDrawMin;
    if (itemNum <= 0)
    {
        index = 0;
        pCtrl->ItemNum = 0;
        pCtrl->ScrollPos = 0;
        pCtrl->CursorPos = index;
        goto setLock;
    }
    limit = itemNum - 1;
    if (listTopIndex + cursorIndex < itemNum)
    {
        limit = listTopIndex + cursorIndex;
    }
    if (listTopIndex + cursorIndex >= 0)
    {
        index = limit;
    }
    else
    {
        index = 0;
    }
    scroll = index - cursorIndex;
    if (index < cursorIndex)
    {
        pCtrl->ScrollPos = 0;
        pCtrl->CursorPos = index;
    }
    else
    {
        maxScroll = itemNum - pageRange;
        pCtrl->ScrollPos = scroll;
        if (itemDrawMin > itemNum)
        {
            maxScroll = 0;
        }
        if (scroll > maxScroll)
        {
            pCtrl->ScrollPos = maxScroll;
            pCtrl->CursorPos = index - maxScroll;
        }
    }
setLock:
    pCtrl->ItemLockNum = -1;
    pCtrl->PageNum = -1;
    if (halfDraw <= 1)
    {
        drawMax = 1;
    }
    else
    {
        drawMax = halfDraw;
    }
    pCtrl->ItemDrawMax = drawMax - 1;
    pCtrl->PadNo = 0;
    pCtrl->NextItemPadID = 0x40;
    pCtrl->PrevItemPadID = 0x10;
    pCtrl->NextPagePadID = 0x20;
    pCtrl->PrevPagePadID = 0x80;
}
#else
INCLUDE_ASM(utlListCtrlSetData);
#endif

#endif

#ifdef NON_MATCHING
// 51/68 words differ
void utlListCtrlParamInit(utlListCtrlParam *pParam, s32 itemDrawMin, s32 itemDrawMax, s32 itemNum, s32 itemLockNum, s32 pageNum, s32 pageSize, s32 cursorPos, s32 scrollPos)
{
    s32 pageRange;
    s32 index;
    s32 scroll;
    s32 maxScroll;

    gfdDevMemSetZero(pParam, 60);
    pParam->itemDrawMax = itemDrawMax;
    pParam->lockCursor = 1;
    pageRange = itemDrawMax < itemNum ? itemDrawMax : itemNum;
    pParam->cursorPos = cursorPos;
    pParam->scrollPos = scrollPos;
    pParam->flag |= 7;
    pParam->itemNum = itemNum;
    if (itemDrawMin > itemNum)
    {
        pageRange = itemDrawMin;
    }
    pParam->itemDrawNum = pageRange;
    pParam->itemDrawMin = itemDrawMin;
    if (itemNum <= 0)
    {
        index = 0;
        pParam->itemNum = 0;
        pParam->scrollPos = 0;
        pParam->cursorPos = index;
    }
    else
    {
        s32 sum = scrollPos + cursorPos;

        index = sum < itemNum ? sum : itemNum - 1;
        if (sum < 0)
        {
            index = 0;
        }
        scroll = index - cursorPos;
        if (scroll < 0)
        {
            pParam->scrollPos = 0;
            pParam->cursorPos = index;
        }
        else
        {
            maxScroll = itemNum - pageRange;
            if (itemDrawMin > itemNum)
            {
                maxScroll = 0;
            }
            pParam->scrollPos = scroll;
            if (scroll > maxScroll)
            {
                pParam->scrollPos = maxScroll;
                pParam->cursorPos = index - maxScroll;
            }
        }
    }
    pParam->itemLockNum = itemLockNum > 0 ? itemLockNum : 0;
    pParam->pageNum = pageNum;
    pParam->pageSize = pageSize;
    pParam->lockBits = 0;
}

#else
#ifdef NON_MATCHING
// 51/72 words differ
void utlListCtrlParamInit(utlListCtrlParam *pParam, s32 itemDrawMin, s32 itemDrawMax, s32 itemNum, s32 itemLockNum, s32 pageNum, s32 pageSize, s32 cursorPos, s32 scrollPos)
{
    s32 pageRange;
    s32 index;
    s32 limit;
    s32 scroll;
    s32 maxScroll;

    gfdDevMemSetZero(pParam, 60);
    pParam->itemDrawMax = itemDrawMax;
    pParam->lockCursor = 1;
    pageRange = itemDrawMax >= itemNum ? itemNum : itemDrawMax;
    pParam->cursorPos = cursorPos;
    pParam->scrollPos = scrollPos;
    pParam->flag |= 7;
    pParam->itemNum = itemNum;
    pParam->itemDrawNum = itemDrawMin <= itemNum ? pageRange : itemDrawMin;
    pParam->itemDrawMin = itemDrawMin;
    if (itemNum <= 0)
    {
        index = 0;
        pParam->itemNum = 0;
        pParam->scrollPos = 0;
        pParam->cursorPos = index;
    }
    else
    {
        limit = itemNum - 1;
        if (scrollPos + cursorPos < itemNum)
        {
            limit = scrollPos + cursorPos;
        }
        index = scrollPos + cursorPos >= 0 ? limit : 0;
        scroll = index - cursorPos;
        if (index < cursorPos)
        {
            pParam->scrollPos = 0;
            pParam->cursorPos = index;
        }
        else
        {
            maxScroll = itemNum - pageRange;
            pParam->scrollPos = scroll;
            if (itemDrawMin > itemNum)
            {
                maxScroll = 0;
            }
            if (scroll > maxScroll)
            {
                pParam->scrollPos = maxScroll;
                pParam->cursorPos = index - maxScroll;
            }
        }
    }
    pParam->itemLockNum = itemLockNum & ~(itemLockNum >> 31);
    pParam->pageNum = pageNum;
    pParam->pageSize = pageSize;
    pParam->lockBits = 0;
    pParam->unk34 = 0x80002000100040LL;
}
#else
INCLUDE_ASM(utlListCtrlParamInit);
#endif

#endif

void utlListCtrlSetCursorLock(utlListCtrlWork_s *a_pOperator, char a_bCursorLock)
{
    a_pOperator->Flag = (a_pOperator->Flag & 0xFFFFFFFE) | (a_bCursorLock & 1);
}

INCLUDE_ASM(utlListCtrlSetFlagBit1);
INCLUDE_ASM(utlListCtrlSetFlagBit2);
INCLUDE_ASM(utlListCtrlSetItemNum);
utlListCtrlWork_s *utlListCtrlSetKeyConfig(utlListCtrlWork_s *pCtrl, s32 padNo, s16 nextItem, s16 prevItem, s16 nextPage, s16 prevPage)
{
    pCtrl->PadNo = padNo;
    pCtrl->NextItemPadID = nextItem;
    pCtrl->PrevItemPadID = prevItem;
    pCtrl->NextPagePadID = nextPage;
    pCtrl->PrevPagePadID = prevPage;
    return pCtrl;
}

INCLUDE_ASM(utlListCtrlUpdate);
s32 utlListCtrlGetItemDispNum(utlListCtrlWork_s *pCtrl)
{
    return pCtrl->pageRange;
}

INCLUDE_ASM(utlListCtrlSetItemDrawMax);
void utlListCtrlArgSetLockCursor(utlListCursorLockState *pState, s32 lockCursor)
{
    pState->lockCursor = lockCursor;
}

s32 utlListCtrlGetItemNum(utlListCtrlWork_s *pCtrl, long double a1)
{
    return pCtrl->ItemNum;
}

#ifdef NON_MATCHING
// 16/28 words differ
s32 utlListCtrlSetCursorIndex(utlListCtrlWork_s *a_pOperator, s32 a_CursorIndex)
{
    s32 itemNum = a_pOperator->ItemNum;
    s32 cursorPos;
    s32 target;
    s32 scroll;
    s32 maxScroll;

    if (itemNum <= 0) {
        a_pOperator->ItemNum = 0;
        a_pOperator->CursorPos = 0;
        a_pOperator->ScrollPos = 0;
        return 1;
    }
    cursorPos = a_pOperator->CursorPos;
    target = itemNum - 1;
    if (itemNum > a_CursorIndex) {
        target = a_CursorIndex;
    }
    if (a_CursorIndex < 0) {
        target = 0;
    }
    scroll = target - cursorPos;
    if (scroll < 0) {
        a_pOperator->ScrollPos = 0;
    } else {
        maxScroll = itemNum - a_pOperator->pageRange;
        if (maxScroll < 0) {
            maxScroll = 0;
        }
        a_pOperator->ScrollPos = scroll;
        if (scroll <= maxScroll) {
            return 1;
        }
        target -= maxScroll;
        a_pOperator->ScrollPos = maxScroll;
    }
    a_pOperator->CursorPos = target;
    return 1;
}

#else
INCLUDE_ASM(utlListCtrlSetCursorIndex);
#endif

INCLUDE_ASM(soundAppPlayComSE);
INCLUDE_ASM(utlListCtrlGetScrollPos);
s32 utlListCtrlGetCurrentIndex(utlListCtrlWork_s *pCtrl)
{
    return pCtrl->ScrollPos + pCtrl->CursorPos;
}

#ifdef NON_MATCHING
// 69/92 words differ
char utlListCtrlSetCurrentIndex(utlListCtrlWork_s *pCtrl, s32 currentIndex)
{
    s32 itemNum;
    s32 scrollPos;
    s32 cursorPos;
    s32 diff;
    s32 i;

    if (currentIndex < 0)
    {
        return 0;
    }
    itemNum = pCtrl->ItemNum;
    if (itemNum <= currentIndex)
    {
        return 0;
    }
    cursorPos = pCtrl->CursorPos;
    scrollPos = pCtrl->ScrollPos;
    diff = currentIndex - scrollPos - cursorPos;
    if (diff >= 1)
    {
        if (itemNum >= 2)
        {
            s32 pageRange = pCtrl->pageRange;
            s32 limit = pageRange - pCtrl->ItemDrawMin;

            if (limit <= 1)
            {
                limit = 1;
            }
            for (i = 0; i < diff; i++)
            {
                s32 nextPos = cursorPos + 1;

                if (nextPos >= limit)
                {
                    if (scrollPos + pageRange < itemNum)
                    {
                        scrollPos++;
                        pCtrl->ScrollPos = scrollPos;
                        continue;
                    }
                    if (scrollPos + cursorPos >= itemNum - 1)
                    {
                        if (!pCtrl->bLockCursor)
                        {
                            scrollPos = 0;
                            cursorPos = 0;
                            pCtrl->CursorPos = 0;
                            pCtrl->ScrollPos = 0;
                        }
                        continue;
                    }
                }
                else if (nextPos >= itemNum)
                {
                    if (!pCtrl->bLockCursor)
                    {
                        scrollPos = 0;
                        cursorPos = 0;
                        pCtrl->CursorPos = 0;
                        pCtrl->ScrollPos = 0;
                    }
                    continue;
                }
                pCtrl->CursorPos = nextPos;
                cursorPos++;
            }
        }
        return 1;
    }
    if (diff >= 0 || itemNum < 2)
    {
        return 1;
    }
    {
        s32 back = scrollPos + cursorPos - currentIndex;
        s32 pageRange = pCtrl->pageRange > itemNum ? itemNum : pCtrl->pageRange;
        s32 drawMin = pCtrl->ItemDrawMin;
        s32 lastCursor = pageRange - 1;
        s32 lastScroll = itemNum - pageRange;

        if (drawMin < 0)
        {
            drawMin = 0;
        }
        for (i = 0; i < back; i++)
        {
            if (cursorPos > drawMin)
            {
                if (cursorPos - 1 >= 0)
                {
                    cursorPos--;
                    pCtrl->CursorPos = cursorPos;
                    continue;
                }
            }
            else
            {
                if (scrollPos >= 1)
                {
                    scrollPos--;
                    pCtrl->ScrollPos = scrollPos;
                    continue;
                }
                if (scrollPos + cursorPos >= 1)
                {
                    cursorPos--;
                    pCtrl->CursorPos = cursorPos;
                    continue;
                }
            }
            if (!pCtrl->bLockCursor)
            {
                scrollPos = lastScroll;
                cursorPos = lastCursor;
                pCtrl->CursorPos = lastCursor;
                pCtrl->ScrollPos = lastScroll;
            }
        }
    }
    return 1;
}

#else
#ifdef NON_MATCHING
// 71/92 words differ
char utlListCtrlSetCurrentIndex(utlListCtrlWork_s *pCtrl, s32 currentIndex)
{
    s32 itemNum;
    s32 scrollPos;
    s32 cursorPos;
    s32 diff;
    s32 pageRange;
    s32 limit;
    s32 nextPos;
    s32 i;
    s32 drawMin;
    s32 lastCursor;
    s32 lastScroll;

    if (currentIndex < 0)
    {
        return 0;
    }
    itemNum = pCtrl->ItemNum;
    if (itemNum <= currentIndex)
    {
        return 0;
    }
    scrollPos = pCtrl->ScrollPos;
    cursorPos = pCtrl->CursorPos;
    diff = currentIndex - scrollPos - cursorPos;
    if (diff >= 1)
    {
        if (itemNum >= 2)
        {
            pageRange = pCtrl->pageRange;
            limit = pageRange - pCtrl->ItemDrawMin;
            if (limit <= 1)
            {
                limit = 1;
            }
            for (i = 0; i < diff; i++)
            {
                nextPos = cursorPos + 1;
                if (nextPos >= limit)
                {
                    if (scrollPos + pageRange < itemNum)
                    {
                        pCtrl->ScrollPos = ++scrollPos;
                        continue;
                    }
                    if (scrollPos + cursorPos >= itemNum - 1)
                    {
                        if (!pCtrl->bLockCursor)
                        {
                            scrollPos = 0;
                            cursorPos = 0;
                            pCtrl->CursorPos = 0;
                            pCtrl->ScrollPos = 0;
                        }
                        continue;
                    }
                }
                else if (nextPos >= itemNum)
                {
                    if (!pCtrl->bLockCursor)
                    {
                        scrollPos = 0;
                        cursorPos = 0;
                        pCtrl->CursorPos = 0;
                        pCtrl->ScrollPos = 0;
                    }
                    continue;
                }
                pCtrl->CursorPos = nextPos;
                cursorPos++;
            }
        }
        return 1;
    }
    if (diff >= 0 || itemNum < 2)
    {
        return 1;
    }
    diff = scrollPos + cursorPos - currentIndex;
    if (pCtrl->pageRange <= itemNum)
    {
        pageRange = pCtrl->pageRange;
    }
    else
    {
        pageRange = pCtrl->ItemNum;
    }
    drawMin = pCtrl->ItemDrawMin & ~(pCtrl->ItemDrawMin >> 31);
    lastCursor = pageRange - 1;
    lastScroll = itemNum - pageRange;
    for (i = 0; i < diff; i++)
    {
        if (cursorPos <= drawMin)
        {
            if (scrollPos >= 1)
            {
                pCtrl->ScrollPos = --scrollPos;
                continue;
            }
            if (scrollPos + cursorPos >= 1)
            {
                pCtrl->CursorPos = --cursorPos;
                continue;
            }
        }
        else if (cursorPos >= 1)
        {
            pCtrl->CursorPos = --cursorPos;
            continue;
        }
        if (!pCtrl->bLockCursor)
        {
            scrollPos = lastScroll;
            cursorPos = lastCursor;
            pCtrl->CursorPos = lastCursor;
            pCtrl->ScrollPos = lastScroll;
        }
    }
    return 1;
}
#else
INCLUDE_ASM(utlListCtrlSetCurrentIndex);
#endif

#endif

INCLUDE_ASM(utlStrSnprintf);
