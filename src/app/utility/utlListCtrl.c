#include "include_asm.h"
#include "app/utility/utlListCtrl.h"

INCLUDE_ASM(utlListCtrlMoveCursorNext);
INCLUDE_ASM(utlListCtrlMoveCursorPrev);
INCLUDE_ASM(utlListCtrlParamMoveCursorNext);
#ifdef NON_MATCHING
// 8/29 words differ
s32 utlListCtrlParamMoveCursorPrev(utlListCtrlPage *a0)
{
    s32 scrollPos;
    s32 newScroll;

    if (a0->itemNum < 2) {
        return 0;
    }
    scrollPos = a0->scrollPos;
    if (scrollPos < 1) {
        s32 curPage = a0->curPage;

        a0->scrollPos = 0;
        if (!curPage) {
            return 0;
        }
        a0->curPage = 0;
        return 1;
    }
    newScroll = scrollPos - a0->drawMin;
    a0->scrollPos = newScroll;
    if (newScroll < 0) {
        s32 drawMax = a0->drawMax;

        if (drawMax < 0 || drawMax - newScroll < a0->drawMin) {
            a0->scrollPos = 0;
            return 1;
        }
        a0->curPage = 0;
        a0->scrollPos = 0;
        return 1;
    }
    return 1;
}
#else
INCLUDE_ASM(utlListCtrlParamMoveCursorPrev);
#endif

INCLUDE_ASM(utlListCtrlInit);
INCLUDE_ASM(utlListCtrlSetData);
INCLUDE_ASM(utlListCtrlParamInit);
void utlListCtrlSetCursorLock(utlListCtrlWork_s *a_pOperator, char a_bCursorLock)
{
    a_pOperator->Flag = (a_pOperator->Flag & 0xFFFFFFFE) | (a_bCursorLock & 1);
}

INCLUDE_ASM(utlListCtrlSetFlagBit1);
INCLUDE_ASM(utlListCtrlSetFlagBit2);
INCLUDE_ASM(utlListCtrlSetItemNum);
utlListCtrlWork_s *utlListCtrlSetKeyConfig(utlListCtrlWork_s *a0, s32 a1, s16 a2, s16 a3, s16 a4, s16 a5)
{
    a0->PadNo = a1;
    a0->NextItemPadID = a2;
    a0->PrevItemPadID = a3;
    a0->NextPagePadID = a4;
    a0->PrevPagePadID = a5;
    return a0;
}

INCLUDE_ASM(utlListCtrlUpdate);
s32 utlListCtrlGetItemDispNum(utlListCtrlWork_s *a0)
{
    return a0->pageRange;
}

INCLUDE_ASM(utlListCtrlSetItemDrawMax);
void utlListCtrlArgSetLockCursor(utlListCursorLockState *a0, s32 a1)
{
    a0->lockCursor = a1;
}

s32 utlListCtrlGetItemNum(utlListCtrlWork_s *a0, long double a1)
{
    return a0->ItemNum;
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
s32 utlListCtrlGetCurrentIndex(utlListCtrlWork_s *a0)
{
    return a0->ScrollPos + a0->CursorPos;
}

INCLUDE_ASM(utlListCtrlSetCurrentIndex);
INCLUDE_ASM(utlStrSnprintf);
