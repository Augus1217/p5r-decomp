#include "include_asm.h"
#include "app/field/fldMission.h"
#include "app/utility/utlSlot.h"
#include "app/graphics/sprite/sprMain.h"
#include "target/core/src/kernel/gfdMemory.h"
#include "app/shared/shdPersona.h"
#include "app/field/panel/fldPanelAcce.h"
#include "app/utility/utlRender.h"
#include "app/utility/utlScreen.h"
#include "app/system/shared/shdPrimitive.h"
#include "target/core/src/graphics/gfdRender.h"
#include "target/core/src/animation/gfdAnimationKey.h"
#include "app/field/panel/fldPanelMap_2.h"

INCLUDE_ASM(fldMissionAcceCreate);
INCLUDE_ASM(fldMissionAcceUpdate);
s64 fldMissionAcceTaskDestroy(gfdTask *pTask)
{
    gfdTask_tag_48_t *work = pTask->workData;

    utlFreeBuffers((utlBufferSet *)work->pChild);
    if (work->pNode != NULL) {
        sprDestroyHandle__((sprWork_s *)work->pNode);
        work->pNode = NULL;
    }
    if (work->pTexture != NULL) {
        gfdMemFree(work->pTexture);
        work->pTexture = NULL;
    }
    if (work->pLight != NULL) {
        gfdMemFree(work->pLight);
        work->pLight = NULL;
    }
    gfdMemFree(work);
    fldMissionAcceTaskHandle = NULL;
}

s32 fldMissionAcceIsRunning(void)
{
    return fldMissionAcceTaskHandle != NULL;
}

INCLUDE_ASM(fldMissionAcceGetSelectId);
INCLUDE_ASM(fldMissionAcceGetCheckNum);
INCLUDE_ASM(fldMissionAcceGetCheckId);
INCLUDE_ASM(fldMenuFrameDraw);
INCLUDE_ASM(fldMenuQuadDraw);
INCLUDE_ASM(fldMenuPartsFrameDraw);
