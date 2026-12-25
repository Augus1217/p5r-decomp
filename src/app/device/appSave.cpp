#include "include_asm.h"
#include "app/device/appSave.h"

INCLUDE_ASM(appSaveDataUiFreeRefs);
INCLUDE_ASM(_ZN16appDeviceKeyMenuD0Ev);
INCLUDE_ASM(appSaveDataUiInit);
INCLUDE_ASM(appSaveDataUiSetSlotQuad);
INCLUDE_ASM(appSaveDataUiSaveStart);
INCLUDE_ASM(appSaveDataUiSaveUpdate);
INCLUDE_ASM(saveRelease);
INCLUDE_ASM(appMenuDialogIsDone);
INCLUDE_ASM(appMenuDialogGetResult);
INCLUDE_ASM(appMenuDialogSetConsumed);
INCLUDE_ASM(appMemoryCardSetCursor);
INCLUDE_ASM(appMemoryCardSetPage);
INCLUDE_ASM(appSaveDataUiLoadStart);
INCLUDE_ASM(appSaveDataUiLoadUpdate);
INCLUDE_ASM(loadRelease);
INCLUDE_ASM(appTitleLoadIsDone);
INCLUDE_ASM(appTitleLoadGetResult);
INCLUDE_ASM(appTitleLoadSetConsumed);
INCLUDE_ASM(appMemoryCardSetTitleCursor);
INCLUDE_ASM(appMemoryCardSetTitlePage);
INCLUDE_ASM(appStorageGetSaveSlotSize);
INCLUDE_ASM(appMemoryCardGetBufferSize);
INCLUDE_ASM(appSaveDataCreateBuffer);
INCLUDE_ASM(appSaveDataLoadBuffer);
INCLUDE_ASM(_ZN16appDeviceKeyMenu8GetTitleEv);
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
