#include "include_asm.h"
#include "app/field/appResrc.h"
#include "app/shared/shdPersona.h"

void appResrcSetRange(appResrcRangeSet *pSet, u32 rangeStart, u32 rangeEnd)
{
    if (pSet) {
        u32 *pRange = (u32 *)pSet->pData;
        if (pRange[7] != rangeStart || pRange[8] != rangeEnd) {
            pRange[7] = rangeStart;
            pRange[8] = rangeEnd;
        }
    }
}

INCLUDE_ASM(appResrcGetRange);
bool appResrcCheckStateOver3(appResrcStateOver3Arg *pArg)
{
    return !pArg || *(u32 *)pArg->pState > 3;
}

bool appResrcCheckStateOver7(appResrcStateOver7Arg *pArg)
{
    return !pArg || *(u32 *)pArg->pState > 7;
}

INCLUDE_ASM(appResrcSoundSetPause);
appResrcBgObj *appResrcTaskGetBgObj(gfdTask *pTask)
{
    if (pTask) {
        gfdTask_tag_48_t *pWorkData = pTask->workData;
        return (appResrcBgObj *)pWorkData->pSprite;
    }
    return NULL;
}

INCLUDE_ASM(appResrcTaskGetBgObjIndex);
appResrcBgObjAnim *appResrcTaskGetBgObjAnim(gfdTask *pTask)
{
    if (pTask) {
        gfdTask_tag_48_t *pWorkData = pTask->workData;
        return (appResrcBgObjAnim *)pWorkData->pCamera;
    }
    return NULL;
}

INCLUDE_ASM(appResrcFieldStopSound);
INCLUDE_ASM(fldSoundFadeOutAll);
INCLUDE_ASM(fldSndEnvPlayerResume);
INCLUDE_ASM(fldSndGroupSetPause);
INCLUDE_ASM(fldSndGroupSetMute);
INCLUDE_ASM(fldBgEnvAisacFadeOut);
INCLUDE_ASM(fldBgEnvAisacFadeIn);
INCLUDE_ASM(fldBgEnvAisacFadeSync);
INCLUDE_ASM(fldSoundEnvPlayCueId);
INCLUDE_ASM(fldNpcSeFadeOutCueAll);
INCLUDE_ASM(fldNpcSeStopCueAll);
INCLUDE_ASM(fldResrcTableRecordSetFlag);
INCLUDE_ASM(appResrcFieldSetSoundDisable);
INCLUDE_ASM(appResrcFieldCheckSeCueId);
