#include "include_asm.h"
#include "app/device/appSave.h"
#include "app/utility/utlTableInfo.h"
#include "app/device/storage/appMemoryCard.h"
#include "app/device/storage/appStorage.h"
#include "app/event/evtDraw.h"
#include "app/field/fldSpd.h"
#include "app/shared/shdPersona.h"
#include "target/core/src/kernel/gfdMemory.h"
#include "target/core/src/kernel/gfdTask.h"
#include "target/ps3/src/device/gfdDeviceMemory.h"

u32 *appSaveDataUiFreeRefs(appDeviceKeyMenuRefs *pRefs)
{
    if (pRefs->pKeyRefP) {
        utlRefCountedRelease(pRefs->pKeyRefP);
    }
    if (pRefs->pKeyRefO) {
        utlRefCountedRelease(pRefs->pKeyRefO);
    }
    if (pRefs->pKeyRefN) {
        utlRefCountedRelease(pRefs->pKeyRefN);
    }
    if (pRefs->pKeyRefM) {
        utlRefCountedRelease(pRefs->pKeyRefM);
    }
    if (pRefs->pKeyRefL) {
        utlRefCountedRelease(pRefs->pKeyRefL);
    }
    if (pRefs->pKeyRefK) {
        utlRefCountedRelease(pRefs->pKeyRefK);
    }
    if (pRefs->pKeyRefJ) {
        utlRefCountedRelease(pRefs->pKeyRefJ);
    }
    if (pRefs->pKeyRefI) {
        utlRefCountedRelease(pRefs->pKeyRefI);
    }
    if (pRefs->pKeyRefH) {
        utlRefCountedRelease(pRefs->pKeyRefH);
    }
    if (pRefs->pKeyRefG) {
        utlRefCountedRelease(pRefs->pKeyRefG);
    }
    if (pRefs->pKeyRefF) {
        utlRefCountedRelease(pRefs->pKeyRefF);
    }
    if (pRefs->pKeyRefE) {
        utlRefCountedRelease(pRefs->pKeyRefE);
    }
    if (pRefs->pKeyRefD) {
        utlRefCountedRelease(pRefs->pKeyRefD);
    }
    if (pRefs->pKeyRefC) {
        utlRefCountedRelease(pRefs->pKeyRefC);
    }
    if (pRefs->pKeyRefB) {
        utlRefCountedRelease(pRefs->pKeyRefB);
    }
    if (pRefs->pKeyRefA) {
        return utlRefCountedRelease(pRefs->pKeyRefA);
    }
    return nullptr;
}

INCLUDE_ASM(_ZN16appDeviceKeyMenuD0Ev);
INCLUDE_ASM(appSaveDataUiInit);
INCLUDE_ASM(appSaveDataUiSetSlotQuad);
INCLUDE_ASM(appSaveDataUiSaveStart);
INCLUDE_ASM(appSaveDataUiSaveUpdate);
void saveRelease(gfdTask *id)
{
    gfdTask_tag_48_t *workData = static_cast<gfdTask_tag_48_t *>(id->workData);
    padResetTargetTaskID((gfdTask *)&workData->field_e3c.nExpBonus);
    gfdMemFree(workData);
    gfdTask_tag_50_t *pWork = id->pWork;
    if (pWork != nullptr)
    {
        void **pType = pWork->pVtbl->pGet(pWork);
        if (pType != nullptr)
        {
            while (pType != (void **)appDeviceKeyMenuTitle)
            {
                pType = (void **)*pType;
                if (pType == nullptr)
                {
                    return;
                }
            }
            pWork->pVtbl->pRun(pWork);
        }
    }
}

#ifdef NON_MATCHING
// 1/4 words differ
s32 appMenuDialogIsDone(appMenuDialog *pDialog)
{
    return (pDialog->pState->flags & 2) != 0;
}

#else
s32 appMenuDialogIsDone(appMenuDialog *pDialog)
{
    u8 *pFlags = (u8 *)&pDialog->pState->flags;
    return (*pFlags >> 1) & 1;
}

#endif

s32 appMenuDialogGetResult(appMenuDialog *pDialog)
{
    appMenuDialogData *pState = pDialog->pState;

    if (pState->flags & 2)
    {
        return pState->result;
    }
    return 0;
}

void appMenuDialogSetConsumed(appMenuDialog *pDialog)
{
    pDialog->pState->flags |= 0x100;
}

void appMemoryCardSetCursor(appMemoryCardCursorOwner *pOwner, s32 cursor)
{
    appMemoryCardCursorState *pState = pOwner->pState;

    pState->page = cursor;
    pState->cursor = cursor;
}

INCLUDE_ASM(appMemoryCardSetPage);
INCLUDE_ASM(appSaveDataUiLoadStart);
INCLUDE_ASM(appSaveDataUiLoadUpdate);
INCLUDE_ASM(loadRelease);
#ifdef NON_MATCHING
// 1/4 words differ
s32 appTitleLoadIsDone(appTitleLoad *pLoad)
{
    return (pLoad->pState->flags & 2) != 0;
}

#else
s32 appTitleLoadIsDone(appTitleLoad *pLoad)
{
    u8 *pFlags = (u8 *)&pLoad->pState->flags;
    return (*pFlags >> 1) & 1;
}

#endif

s32 appTitleLoadGetResult(appTitleLoad *pLoad)
{
    appTitleLoadData *pState = pLoad->pState;

    if (pState->flags & 2)
    {
        return pState->result;
    }
    return 0;
}

void appTitleLoadSetConsumed(appTitleLoad *pLoad)
{
    pLoad->pState->flags |= 0x100;
}

void appMemoryCardSetTitleCursor(appMemoryCardTitleCursorOwner *pOwner, s32 cursor)
{
    appMemoryCardTitleCursorState *pState = pOwner->pState;

    pState->page = cursor;
    pState->cursor = cursor;
}

INCLUDE_ASM(appMemoryCardSetTitlePage);
s32 appStorageGetSaveSlotSize(void)
{
    return 224;
}

s64 appMemoryCardGetBufferSize()
{
    return 0x40000;
}

INCLUDE_ASM(appSaveDataCreateBuffer);
INCLUDE_ASM(appSaveDataLoadBuffer);
const char *appDeviceKeyMenu::GetTitle()
{
    return (const char *)&appDeviceKeyMenuKey;
}

INCLUDE_ASM(appSaveSlotSelectLatest);
INCLUDE_ASM(appSaveMenuCheckItemEnabled);
INCLUDE_ASM(saveDataIO2UpdateItemValue);
INCLUDE_ASM(appSaveMenuCalcCursorMove);
INCLUDE_ASM(appSaveMenuDrawSlotSprite);
INCLUDE_ASM(appSaveMenuInitSlotFlags);
INCLUDE_ASM(appSaveMenuDrawSpriteRing);
INCLUDE_ASM(appSaveDataUiDrawSlotQuads);
INCLUDE_ASM(appSaveUiDrawKeyHelpChildren);
INCLUDE_ASM(appSaveDataUiDrawSlotQuadsLate);
INCLUDE_ASM(evtHelpTextInit);
INCLUDE_ASM(evtSystemSaveDataTaskStart);
INCLUDE_ASM(evtSaveTaskUpdate);
INCLUDE_ASM(evtSaveTaskFree);
#ifdef NON_MATCHING
// 2/56 words differ
gfdTask *evtAutoSaveStart(void)
{
    evtAutoSaveTask = appMemoryCardStart(2, 0);
    gfdTaskStartCore(nullptr, "system_save_data_auto", 4, 0, 0, 0, (s32 (*)(gfdTask *, f32))evtEndDrawDial, nullptr, nullptr, nullptr, nullptr);
    gfdTask *pTask = gfdTaskFindByName("draw Dial");
    if (pTask == nullptr)
    {
        void *pWork = gfdMemAllocCore(208);
        gfdDevMemSetZero(pWork, 208);
        pTask = gfdTaskStartCore(nullptr, "draw Dial", 4, 0, 0, 0, (s32 (*)(gfdTask *, f32))evtDrawDialUpdate, nullptr, (void (*)(gfdTask *))evtFreeWorkDataA, pWork, nullptr);
    }
    return pTask;
}

#else
#ifdef NON_MATCHING
// 2/56 words differ
gfdTask *evtAutoSaveStart(void)
{
    evtAutoSaveTask = appMemoryCardStart(2, 0);
    gfdTaskStartCore(nullptr, "system_save_data_auto", 4, 0, 0, 0, (s32 (*)(gfdTask *, f32))evtEndDrawDial, nullptr, nullptr, nullptr, nullptr);
    gfdTask *pTask = gfdTaskFindByName("draw Dial");
    if (pTask != nullptr)
    {
        return pTask;
    }
    void *pWork = gfdMemAllocCore(208);
    gfdDevMemSetZero(pWork, 208);
    return gfdTaskStartCore(nullptr, "draw Dial", 4, 0, 0, 0, evtDrawDialUpdate, nullptr, evtFreeWorkDataA, pWork, nullptr);
}

#else
#ifdef NON_MATCHING
// 2/56 words differ
gfdTask *evtAutoSaveStart(void)
{
    gfdTask *pTask;

    evtAutoSaveTask = appMemoryCardStart(2, 0);
    gfdTaskStartCore(nullptr, "system_save_data_auto", 4, 0, 0, 0, (s32 (*)(gfdTask *, f32))evtEndDrawDial, nullptr, nullptr, nullptr, nullptr);
    pTask = gfdTaskFindByName("draw Dial");
    if (pTask != nullptr)
    {
        return pTask;
    }
    void *pWork = gfdMemAllocCore(208);
    gfdDevMemSetZero(pWork, 208);
    return gfdTaskStartCore(nullptr, "draw Dial", 4, 0, 0, 0, evtDrawDialUpdate, nullptr, evtFreeWorkDataA, pWork, nullptr);
}
#else
INCLUDE_ASM(evtAutoSaveStart);
#endif

#endif

#endif

INCLUDE_ASM(evtAutoSaveIsIdle);
INCLUDE_ASM(evtAutoSaveStartChecked);
INCLUDE_ASM(appSystemSaveDataReadStart);
INCLUDE_ASM(appSystemSaveDataWriteStart);
INCLUDE_ASM(appDrawDialSetup);
s32 appKeysGetResultState(appKeysDialog *pDialog)
{
    appKeysDialogState *pState = pDialog->pState;
    s32 flags = pState->flags;

    if (!(flags & 2))
    {
        return 0;
    }
    pState->flags = flags | 1;
    if (pState->mode == 1)
    {
        return 1;
    }
    return 2;
}

s32 appMemoryCardGetWorkSize(void)
{
    return 0x40000;
}

INCLUDE_ASM(appSaveDataCreateSystemBuffer);
INCLUDE_ASM(appSaveDataLoadSystemBuffer);
