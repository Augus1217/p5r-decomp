#include "include_asm.h"
#include "app/device/appSave.h"
#include "app/utility/utlTableInfo.h"

u32 *appSaveDataUiFreeRefs(appDeviceKeyMenuRefs *pRefs)
{
    if (pRefs->pKeyRefP) {
        utlRefCountedRelease((utlRefCounted2 *)pRefs->pKeyRefP);
    }
    if (pRefs->pKeyRefO) {
        utlRefCountedRelease((utlRefCounted2 *)pRefs->pKeyRefO);
    }
    if (pRefs->pKeyRefN) {
        utlRefCountedRelease((utlRefCounted2 *)pRefs->pKeyRefN);
    }
    if (pRefs->pKeyRefM) {
        utlRefCountedRelease((utlRefCounted2 *)pRefs->pKeyRefM);
    }
    if (pRefs->pKeyRefL) {
        utlRefCountedRelease((utlRefCounted2 *)pRefs->pKeyRefL);
    }
    if (pRefs->pKeyRefK) {
        utlRefCountedRelease((utlRefCounted2 *)pRefs->pKeyRefK);
    }
    if (pRefs->pKeyRefJ) {
        utlRefCountedRelease((utlRefCounted2 *)pRefs->pKeyRefJ);
    }
    if (pRefs->pKeyRefI) {
        utlRefCountedRelease((utlRefCounted2 *)pRefs->pKeyRefI);
    }
    if (pRefs->pKeyRefH) {
        utlRefCountedRelease((utlRefCounted2 *)pRefs->pKeyRefH);
    }
    if (pRefs->pKeyRefG) {
        utlRefCountedRelease((utlRefCounted2 *)pRefs->pKeyRefG);
    }
    if (pRefs->pKeyRefF) {
        utlRefCountedRelease((utlRefCounted2 *)pRefs->pKeyRefF);
    }
    if (pRefs->pKeyRefE) {
        utlRefCountedRelease((utlRefCounted2 *)pRefs->pKeyRefE);
    }
    if (pRefs->pKeyRefD) {
        utlRefCountedRelease((utlRefCounted2 *)pRefs->pKeyRefD);
    }
    if (pRefs->pKeyRefC) {
        utlRefCountedRelease((utlRefCounted2 *)pRefs->pKeyRefC);
    }
    if (pRefs->pKeyRefB) {
        utlRefCountedRelease((utlRefCounted2 *)pRefs->pKeyRefB);
    }
    if (pRefs->pKeyRefA) {
        return utlRefCountedRelease((utlRefCounted2 *)pRefs->pKeyRefA);
    }
    return nullptr;
}

INCLUDE_ASM(_ZN16appDeviceKeyMenuD0Ev);
INCLUDE_ASM(appSaveDataUiInit);
INCLUDE_ASM(appSaveDataUiSetSlotQuad);
INCLUDE_ASM(appSaveDataUiSaveStart);
INCLUDE_ASM(appSaveDataUiSaveUpdate);
INCLUDE_ASM(saveRelease);
INCLUDE_ASM(appMenuDialogIsDone);
INCLUDE_ASM(appMenuDialogGetResult);
INCLUDE_ASM(appMenuDialogSetConsumed);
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
INCLUDE_ASM(appTitleLoadIsDone);
INCLUDE_ASM(appTitleLoadGetResult);
INCLUDE_ASM(appTitleLoadSetConsumed);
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

INCLUDE_ASM(appMemoryCardGetBufferSize);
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
INCLUDE_ASM(evtAutoSaveStart);
INCLUDE_ASM(evtAutoSaveIsIdle);
INCLUDE_ASM(evtAutoSaveStartChecked);
INCLUDE_ASM(appSystemSaveDataReadStart);
INCLUDE_ASM(appSystemSaveDataWriteStart);
INCLUDE_ASM(appDrawDialSetup);
INCLUDE_ASM(appKeysGetResultState);
s32 appMemoryCardGetWorkSize(void)
{
    return 0x40000;
}

INCLUDE_ASM(appSaveDataCreateSystemBuffer);
INCLUDE_ASM(appSaveDataLoadSystemBuffer);
