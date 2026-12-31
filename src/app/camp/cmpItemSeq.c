#include "include_asm.h"
#include "app/camp/cmpItemSeq.h"
#include "app/shared/shdPersona.h"
#include "app/camp/cmpPersona.h"
#include "app/utility/utlListCtrl.h"
#include "app/data/datPersona.h"
#include "app/camp/cmpItem.h"

INCLUDE_ASM(cmpItemSequence);
INCLUDE_ASM(cmpItemPreUse);
#ifdef NON_MATCHING
// 10/112 words differ
s32 cmpItemSeqCategoryJump(_cmp_item_draw_type *pItemMenu, _cmp_item_draw_type *pSrc)
{
    utlListCtrlWork_s listCtrl;
    fclDrawButton *pButton;
    fldButtonQueryState *pQuery;
    s32 result;
    s32 move;
    u32 index;

    utlListCtrlSetData(&listCtrl, 0, 6, 6, pItemMenu->cmpItem_.itemList[0].id, 0);
    utlListCtrlSetCursorLock(&listCtrl, 0);
    utlListCtrlSetKeyConfig(&listCtrl, 0, 2048, 1024, 0, 0);
    cmpItemGetListRef((u64 *)&pButton, pSrc);
    if (pButton != NULL && pButton->kind != 0) {
        if (pButton->kind != 5) {
            result = 0;
            goto release;
        }
        pQuery = &pButton->query;
        if (fldButtonQueryGetIndex(pQuery) == 1) {
            if (utlListCtrlMoveCursorPrev(&listCtrl) > 0) {
                move = 2;
            } else {
                result = 0;
                goto done;
            }
        } else if (fldButtonQueryGetIndex(pQuery) == 2) {
            if (utlListCtrlMoveCursorNext(&listCtrl) > 0) {
                move = 1;
            } else {
                result = 0;
                goto done;
            }
        } else {
            index = fldButtonQueryGetIndex(pQuery) - 3;
            if (index > 5 || index == pItemMenu->cmpItem_.itemList[0].id) {
                result = 0;
                goto done;
            }
            listCtrl.CursorPos = index;
            move = 1;
        }
    } else {
        move = utlListCtrlUpdate(&listCtrl);
        if (move < 1) {
            result = 0;
            goto done;
        }
    }
    cmpChgCursorCampItem(pItemMenu, 2, listCtrl.CursorPos);
    cmpItemCreateItemList(pItemMenu, pSrc);
    cmpChgCursorCampItem(pItemMenu, 0, 0);
    result = 1;
    cmpChgCursorCampItem(pItemMenu, 1, 0);
    if (move == 2) {
        cmpItemInitRandomOrder(pItemMenu, 0);
    } else if (move == 1) {
        cmpItemInitRandomOrder(pItemMenu, 1);
    }
done:
    if (pButton == NULL) {
        return result;
    }
release:
    utlRefCountedRelease((utlRefCounted2 *)pButton);
    return result;
}
#else
INCLUDE_ASM(cmpItemSeqCategoryJump);
#endif

INCLUDE_ASM(cmpExecItem);
void cmpItemLRChg(_cmp_item_draw_type *item_menu, s32 *mode)
{
    utlListCtrlWork_s listCtrl;
    if (!shdPersonaSeqChkStateLeftRight((shdPersonaSeqLRState *)item_menu->pAnimTask)) {
        return;
    }
    s16 count = *(s16 *)&item_menu->randOrder.unk2[46];
    utlListCtrlSetData(&listCtrl, 0, count, count, item_menu->cmpItem_.itemList[1].id, 0);
    utlListCtrlSetCursorLock(&listCtrl, 0);
    utlListCtrlSetKeyConfig(&listCtrl, 0, 2048, 1024, 0, 0);
    cmpPersonaListSource *pSource = ((cmpPersonaTask *)item_menu->pSeqOwner)->pListSource;
    if (pSource) {
        void **pType = ((void **(*)(cmpPersonaListSource *))pSource->pVtbl[2])(pSource);
        if (pType) {
            while (pType != cmpMiscPersonaStatusPanelType) {
                pType = (void **)*pType;
                if (!pType) {
                    goto notPanel;
                }
            }
        } else {
notPanel:
            pSource = NULL;
        }
    }
    s32 result = cmpPersonaListSourceUpdate(pSource, &listCtrl);
    if (result < 1) {
        return;
    }
    cmpChgCursorCampItem(item_menu, 4, listCtrl.CursorPos);
    if (result == 1) {
        shdPersonaStatusAnim_RIGHT((shdPersonaAnimRightTask *)item_menu->pAnimTask, 1, datPersonaStockGetWorkFromIndex(1, ((s16 *)&item_menu->randOrder.unk2[22])[item_menu->cmpItem_.itemList[1].id]));
    } else if (result == 2) {
        shdPersonaStatusAnimNone((shdPersonaAnimNoneTask *)item_menu->pAnimTask, 1, datPersonaStockGetWorkFromIndex(1, ((s16 *)&item_menu->randOrder.unk2[22])[item_menu->cmpItem_.itemList[1].id]));
    }
}

INCLUDE_ASM(cmpRootObjectsCreate);
INCLUDE_ASM(cmpSlotTaskReleaseObjects);
INCLUDE_ASM(cmpSlotTaskDestroy);
INCLUDE_ASM(startCamp);
INCLUDE_ASM(cmpSystemMenuStartIfFlag);
