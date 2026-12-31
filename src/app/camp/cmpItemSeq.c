#include "include_asm.h"
#include "app/camp/cmpItemSeq.h"
#include "app/shared/shdPersona.h"
#include "app/camp/cmpPersona.h"
#include "app/utility/utlListCtrl.h"
#include "app/data/datPersona.h"
#include "app/camp/cmpItem.h"

INCLUDE_ASM(cmpItemSequence);
INCLUDE_ASM(cmpItemPreUse);
INCLUDE_ASM(cmpItemSeqCategoryJump);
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
