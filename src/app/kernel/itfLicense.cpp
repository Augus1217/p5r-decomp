#include "include_asm.h"
#include "app/kernel/itfLicense.h"
#include "app/shared/shdPersona.h"
#include "app/field/fldEnemyLocal.h"
#include "target/core/src/kernel/gfdTask.h"
#include "target/core/src/graphics/gfdTexture.h"
#include "app/field/panel/map/fldPanelMapPartsMng.h"
#include "lib/needle/needle/ImplDX11/StreamingTextureLevel.h"

INCLUDE_ASM(itfLicenseTaskStart);
INCLUDE_ASM(itfLicenseTaskExist);
INCLUDE_ASM(itfLicenseTextureUpdate);
void itfLicenseListClearRequest(void)
{
    fldTaskListSlot *pList = (fldTaskListSlot *)itfLicenseList;

    if (pList) {
        pList->pCallback = 0;
    }
}

#ifdef NON_MATCHING
// 10/46 words differ
appTaskList::~appTaskList()
{
    fldAppTaskList *self = (fldAppTaskList *)this;
    gfdTask *pTask = (gfdTask *)self->pTask;

    self->pVtbl = (s64)appTaskListVtbl;
    if (pTask && (gfdTaskExist(pTask) & 1)) {
        gfdTaskKill(pTask);
    }
    s64 pNode = self->pNode;
    s64 pNext = self->pNext;
    if (pNext) {
        needleImageBuffers *pItem = (needleImageBuffers *)pNode;

        for (;;) {
            if (pItem->pTexture) {
                gfdTextureReleaseInside((gfdName *)pItem->pTexture);
                pItem->pTexture = 0;
                pNode = self->pNode;
                pNext = self->pNext;
            }
            pItem++;
            if (pItem == (needleImageBuffers *)(pNode + 24 * pNext)) {
                break;
            }
        }
    }
    self->pNext = 0;
    if (self->state >= 0) {
        if (pNode && self->pHolder) {
            ((void (*)(appTaskListHolder *))self->pHolder->pSlot->pCallback)(self->pHolder);
        }
        self->pNode = 0;
        self->state = 0x80000000;
    }
}

#else
INCLUDE_ASM(_ZN11appTaskListD1Ev);
#endif

INCLUDE_ASM(_ZN11appTaskListD0Ev);
INCLUDE_ASM(itfLicenseTaskUpdate);
INCLUDE_ASM(fldCrossFadeTaskDraw);
s64 fldTaskCallWorkMethod(gfdTask *pTask)
{
    fldListLocalNode *pNode = (fldListLocalNode *)pTask->workData;

    if (pNode) {
        return ((s64 (**)(fldListLocalNode *))pNode->pNext)[1](pNode);
    }
    return 0;
}

INCLUDE_ASM(_ZN14appLicenseViewD1Ev);
INCLUDE_ASM(_ZN14appLicenseView7DestroyEv);
INCLUDE_ASM(lpsQuadOutlineDraw);
INCLUDE_ASM(lpsLicenseInputSetup);
