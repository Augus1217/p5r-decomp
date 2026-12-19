#include "include_asm.h"
#include "app/field/panel/fldPanelStamp.h"

INCLUDE_ASM(fldPanelStampGetSize);
INCLUDE_ASM(fldPanelStampGetCount);
INCLUDE_ASM(fldPanelStampTableGetEntry);
INCLUDE_ASM(fldPanelStampTableInit);
INCLUDE_ASM(fldPanelStampTableCopy);
INCLUDE_ASM(fldPanelStampTableLoad);
INCLUDE_ASM(fldPanelStampTableFree);
INCLUDE_ASM(fldPanelStampTableSave);
INCLUDE_ASM(fldPanelStampTableUpdate);
INCLUDE_ASM(fldPanelStampTableRebuild);
INCLUDE_ASM(appInputCompareState);
INCLUDE_ASM(appInputCheckAllUnbound);
INCLUDE_ASM(appInputInitDefaultTable);
INCLUDE_ASM(_ZN14gameDialogBaseC1El);
INCLUDE_ASM(_ZN14gameDialogBaseD1Ev);
INCLUDE_ASM(_ZN14gameDialogBaseD0Ev);
INCLUDE_ASM(PadDisconnectedDialogInitialize);
INCLUDE_ASM(appMenuTaskUpdate);
INCLUDE_ASM(appMenuTaskDestroy);
INCLUDE_ASM(PadDisconnectedDialogCheckPads);
INCLUDE_ASM(_ZN14gameDialogMenuD1Ev);
INCLUDE_ASM(_ZN14gameDialogMenuD0Ev);
INCLUDE_ASM(_ZN14gameDialogMenu8ActivateEf);
INCLUDE_ASM(_ZN14gameDialogMenu10DeactivateEf);
INCLUDE_ASM(appMenuTaskStart);
INCLUDE_ASM(appRenderFlagTaskEvent);
INCLUDE_ASM(appAppletThreadTaskEvent);
INCLUDE_ASM(appRenderFlagClearTaskEvent);
INCLUDE_ASM(PadDisconnectedDialogCreate);
INCLUDE_ASM(hidControllerSupportShow);
INCLUDE_ASM(gameCallMemberFuncPtr);
INCLUDE_ASM(sprInputPadMaskToButtonId);
INCLUDE_ASM(itfButtonGuideGetIconId);
INCLUDE_ASM(itfButtonGuideGetMaskIconId);
INCLUDE_ASM(appButtonGuideUpdateSpriteFlags);
s64 fldPanelStampEntryUpdate(fldModelSlotLink *a0)
{
    return a0->pNext;
}

INCLUDE_ASM(fldCameraInputGetState);
INCLUDE_ASM(appButtonGuideCreate);
INCLUDE_ASM(appButtonGuideDestroy);
INCLUDE_ASM(appButtonGuideClearFlag);
INCLUDE_ASM(appCameraInputSetFlag);
INCLUDE_ASM(appStubNop);
INCLUDE_ASM(appButtonGuideUpdate);
INCLUDE_ASM(_ZN21gamePeripheralManagerC1EP17gameAllocator_tag);
INCLUDE_ASM(fldCameraInputCtxCallDefault);
INCLUDE_ASM(_ZN7appDataD1Ev);
INCLUDE_ASM(_ZN7appData6DeleteEv);
INCLUDE_ASM(padCheckInputBit);
INCLUDE_ASM(padDataCheckHold);
INCLUDE_ASM(padDataCheckTrigger);
s64 fldGameDataGetMonotoneLevel(fldGameData_t *a0)
{
    if (a0->isEnabled) {
        return ((u8 *)a0->pFlags)[109];
    }
    return 128;
}

s64 fldGameDataGetMonotoneFade(fldGameData_t *a0)
{
    if (a0->isEnabled) {
        return ((u8 *)a0->pFlags)[110];
    }
    return 128;
}

s64 padDataGetAxisX(s64 a0)
{
    fldGameData_t *pad = (fldGameData_t *)a0;
    if (pad->isEnabled) {
        return ((u8 *)pad->pFlags)[111];
    }
    return 128;
}

s64 padDataGetAxisY(s64 a0)
{
    fldGameData_t *pad = (fldGameData_t *)a0;
    if (pad->isEnabled) {
        return ((u8 *)pad->pFlags)[112];
    }
    return 128;
}

INCLUDE_ASM(itfButtonGuideIconsLoad);
INCLUDE_ASM(fldModelSlotGetId);
INCLUDE_ASM(fldModelSlotLinkGetResId);
INCLUDE_ASM(gfdGetAppObject);
s64 fldPanelStampEntryInit(fldModelSlotLink *a0)
{
    return a0->pNext;
}
