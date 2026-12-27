#include "include_asm.h"
#include "app/event/evtSkip.h"
#include "target/core/src/kernel/gfdTask.h"
#include "app/shared/shdPersona.h"
#include "app/battle/btlStruct.h"
#include "app/kernel/fldInput_2.h"
#include "app/utility/utlTableInfo.h"
#include "app/pad/padManager.h"

INCLUDE_ASM(evtSkipStart);
INCLUDE_ASM(evtScriptEplTaskExist);
INCLUDE_ASM(evtSkipSetState);
INCLUDE_ASM(evtSkipTaskUpdate);
INCLUDE_ASM(evtTaskDelete);
gfdTask *evtScriptEplSetCtrlKey(bool bEnable)
{
    gfdTask *result = NULL;
    gfdTask_tag_48_t *workData;
    u32 *flags;

    if (fldScriptEplTaskUid) {
        result = gfdTaskFindByUID(fldScriptEplTaskUid);
        if (result) {
            workData = result->workData;
            if (workData) {
                flags = (u32 *)&workData->pAnim;
                if (bEnable) {
                    *flags |= 0x20;
                } else {
                    *flags &= ~0x20u;
                }
            }
        }
    }
    return result;
}

INCLUDE_ASM(evtSkipInputCreate);
INCLUDE_ASM(evtRefGet);
void *evtSwitchGetSkipSlot(evtSwitchSet *set)
{
    return &set->skipObj;
}

INCLUDE_ASM(evtSkipSlotRelease);
void *evtSwitchGetLogSlot(evtSwitchSet *set)
{
    return &set->logObj;
}

INCLUDE_ASM(evtLogSlotRelease);
void *evtSwitchGetAutoSlot(evtSwitchSet *set)
{
    return &set->autoObj;
}

INCLUDE_ASM(evtAutoSlotRelease);
INCLUDE_ASM(evtSkipArgReset);
INCLUDE_ASM(evtSwitchSpriteUpdate);
INCLUDE_ASM(evtSwitchLogCreate);
INCLUDE_ASM(evtSwitchSkipCreate);
INCLUDE_ASM(evtSwitchAutoCreate);
INCLUDE_ASM(evtSkipStartMovie);
void evtEplSetFlagBit17(void)
{
    gfdTask *pTask = gfdTaskFindByUID(fldScriptEplTaskUid);
    gfdTask_tag_48_t *workData = pTask->workData;

    *(u32 *)&workData->pAnim |= 0x20000;
}

INCLUDE_ASM(evtEplGetFlagBit0);
gfdTask *evtEplSetWorkByte4(bool value)
{
    gfdTask *pTask = gfdTaskFindByUID(fldScriptEplTaskUid);
    gfdTask_tag_48_t *workData = pTask->workData;

    ((u8 *)&workData->pList)[4] = value;
    return pTask;
}

gfdTask *evtEplSetWorkByte5(bool value)
{
    gfdTask *pTask = gfdTaskFindByUID(fldScriptEplTaskUid);
    gfdTask_tag_48_t *workData = pTask->workData;

    ((u8 *)&workData->pList)[5] = value;
    return pTask;
}

gfdTask *evtEplSetWorkHighByte88(bool value)
{
    gfdTask *pTask = gfdTaskFindByUID(fldScriptEplTaskUid);
    gfdTask_tag_48_t *workData = pTask->workData;

    ((u8 *)&workData->pParent)[7] = value;
    return pTask;
}

INCLUDE_ASM(evtEplSetFlagBit10);
INCLUDE_ASM(evtSkipStatusUpdate);
gfdTask *evtEplSetModeBit18(bool value)
{
    gfdTask *pTask = gfdTaskFindByUID(fldScriptEplTaskUid);
    gfdTask_tag_48_t *workData = pTask->workData;
    u32 *flags = (u32 *)&workData->pAnim;

    *flags = (*flags & ~0xC0000u) | (value ? 0x40000 : 0x80000);
    return pTask;
}

INCLUDE_ASM(evtSkipTryCommit);
#ifdef NON_MATCHING
// 71/80 words differ
s32 evtSkipCheckReady(void)
{
    gfdTask_tag_48_t *workData;
    gfdTask *pTask;
    gfdTask_tag_50_t *pWork;
    gfdTask_tag_50_t_18_t *pInput;
    void **pType;
    bool bHold = false;

    pTask = fldScriptEplTaskUid ? gfdTaskFindByUID(fldScriptEplTaskUid) : NULL;
    workData = pTask ? pTask->workData : NULL;
    if (fldScriptEplTaskUid) {
        pWork = gfdTaskFindByUID(fldScriptEplTaskUid)->pWork;
        for (pType = pWork->pVtbl->pGet(pWork); pType != fldEvtListEnd; pType = (void **)*pType) {
        }
        pInput = pWork->pIcon;
        if (pInput) {
            if (pInput->isVisible) {
                __atomic_fetch_add(&pInput->iconWorkRef, 1, __ATOMIC_SEQ_CST);
            }
            bHold = fldPersonaStatusCheckHold((fldPersonaStatusDrawState *)pInput, 8);
            utlRefCountedRelease((utlRefCounted2 *)pInput);
        }
    }
    if (!((u8 *)&workData->pList)[4]) {
        return 0;
    }
    if (*(s32 *)&workData->pSprite < 1) {
        return 0;
    }
    if (!((u8 *)&workData->pList)[5] || ((u8 *)&workData->pParent)[7]) {
        return 0;
    }
    if (!((bHold | (bool)padCheckHold(24)) & 1)) {
        return 0;
    }
    *(u32 *)&workData->pAnim |= 0x100000;
    return 1;
}
#else
INCLUDE_ASM(evtSkipCheckReady);
#endif

INCLUDE_ASM(evtEplSetFlagBit22);
void evtEplSetFlagBit23(void)
{
    gfdTask *pTask = gfdTaskFindByUID(fldScriptEplTaskUid);
    gfdTask_tag_48_t *workData = pTask->workData;

    *(u32 *)&workData->pAnim |= 0x800000;
}

INCLUDE_ASM(evtEplIsMode4);
INCLUDE_ASM(evtSkipGetState);
gfdTask *evtEplSetModeBit24(bool value)
{
    gfdTask *pTask = gfdTaskFindByUID(fldScriptEplTaskUid);
    gfdTask_tag_48_t *workData = pTask->workData;
    u32 *flags = (u32 *)&workData->pAnim;

    *flags = (*flags & ~0x3000000u) | (value ? 0x1000000 : 0x2000000);
    return pTask;
}

#ifdef NON_MATCHING
// 71/80 words differ
s32 evtSkipCheckFastReady(void)
{
    gfdTask_tag_48_t *workData;
    gfdTask *pTask;
    gfdTask_tag_50_t *pWork;
    fldPersonaStatusDrawState *pInput;
    void **pType;
    bool bHold = false;

    if (!fldScriptEplTaskUid) {
        workData = NULL;
    } else {
        pTask = gfdTaskFindByUID(fldScriptEplTaskUid);
        workData = pTask ? pTask->workData : NULL;
    }
    if (fldScriptEplTaskUid) {
        pWork = gfdTaskFindByUID(fldScriptEplTaskUid)->pWork;
        for (pType = pWork->pVtbl->pGet(pWork); pType != fldEvtListEnd; pType = (void **)*pType) {
        }
        pInput = (fldPersonaStatusDrawState *)pWork->pCursor;
        if (pInput) {
            if (pInput->isActive) {
                __atomic_fetch_add(&pInput->drawBase, 1, __ATOMIC_SEQ_CST);
            }
            bHold = fldPersonaStatusCheckHold(pInput, 2);
            utlRefCountedRelease((utlRefCounted2 *)pInput);
        }
    }
    if (!((u8 *)&workData->pList)[4]) {
        return 0;
    }
    if (*(s32 *)&workData->pSprite < 1) {
        return 0;
    }
    if ((*(u32 *)&workData->pAnim & 0x600) != 0x600) {
        return 0;
    }
    if (!((bHold | (bool)padCheckHold(18)) & 1)) {
        return 0;
    }
    *(u32 *)&workData->pAnim |= 0x4000000;
    return 1;
}
#else
INCLUDE_ASM(evtSkipCheckFastReady);
#endif

INCLUDE_ASM(evtEplSetFlagBit27);
INCLUDE_ASM(evtSkipSetGameFlag);
INCLUDE_ASM(evtSkipFastStart);
INCLUDE_ASM(evtSkipFastObsProc);
INCLUDE_ASM(evtSkipFastProcShutdown);
