#include "include_asm.h"
#include "app/field/fldKeyhelp.h"
#include "target/core/src/kernel/gfdMemory.h"
#include "app/graphics/sprite/sprMain.h"
#include "app/shared/shdPersona.h"

INCLUDE_ASM(fldKeyhelpCreate);
INCLUDE_ASM(fldPanelKeyHelpDraw);
s64 fldLmapFreeSub(gfdTask *pTask)
{
    gfdTask_tag_48_t *pWork = pTask->workData;

    if (pWork->handle)
    {
        sprDestroyHandle__((sprWork_s *)pWork->handle);
        pWork->handle = 0;
    }
    gfdMemFree(pWork);
}

INCLUDE_ASM(fldKeyhelpIsActive);
INCLUDE_ASM(fldKeyhelpFind);
INCLUDE_ASM(fldKeyhelpSetFade);
INCLUDE_ASM(fldKeyhelpSetFadeHold);
INCLUDE_ASM(fldKeyhelpSetUpdateFlag);
INCLUDE_ASM(fldKeyhelpUpdateMask);
INCLUDE_ASM(fldKeyhelpPushMask);
INCLUDE_ASM(fldKeyhelpInitSlots);
INCLUDE_ASM(fldKeyhelpSetSlots);
INCLUDE_ASM(fldKeyhelpPickSlot);
INCLUDE_ASM(fldFadeRender);
INCLUDE_ASM(fldKeyHelpRender);
