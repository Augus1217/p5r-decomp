#include "include_asm.h"
#include "app/kernel/appInput.h"
#include "app/device/pakFile.h"

INCLUDE_ASM(appInputSensitivityGetLoadTask);
INCLUDE_ASM(appOptionGetSmallScale);
INCLUDE_ASM(appOptionGetLargeScale);
INCLUDE_ASM(_ZN14gameScaleTableC1EP23gameScaleTableOwner_tag);
INCLUDE_ASM(_ZN14gameScaleTableD1Ev);
INCLUDE_ASM(_ZN14gameScaleTableD0Ev);
INCLUDE_ASM(appInputSensitivityCreate);
INCLUDE_ASM(appInputSensitivityDestroy);
#ifdef NON_MATCHING
// 6/41 words differ
void appInputSensitivityUpdateLoad(appInputSensitivityLoad *pLoad)
{
    if (pLoad->loadState != 2)
    {
        if (pLoad->loadState != 1)
        {
            return;
        }
        if (pLoad->pMouseParamFile == 0)
        {
            pLoad->pMouseParamFile = readReqPakFile((s64)"INIT/MOUSE_SENSITIVITY_PARAM.DAT", 0);
        }
        if (pLoad->pPadParamFile == 0)
        {
            pLoad->pPadParamFile = readReqPakFile((s64)"INIT/PAD_SENSITIVITY_PARAM.DAT", 0);
        }
        pLoad->loadState = 2;
        return;
    }
    if (readCheckPakFile((soundWidgetPakFile *)pLoad->pMouseParamFile) && readCheckPakFile((soundWidgetPakFile *)pLoad->pPadParamFile))
    {
        appInputSensitivityApplyParam((appInputSensitivity *)pLoad);
        pLoad->loadState = 3;
    }
}

#else
#ifdef NON_MATCHING
// 6/41 words differ
void appInputSensitivityUpdateLoad(appInputSensitivityLoad *pLoad)
{
    s32 state = pLoad->loadState;
    if (state != 2)
    {
        if (state != 1)
        {
            return;
        }
        if (pLoad->pMouseParamFile == 0)
        {
            pLoad->pMouseParamFile = readReqPakFile((s64)"INIT/MOUSE_SENSITIVITY_PARAM.DAT", 0);
        }
        if (pLoad->pPadParamFile == 0)
        {
            pLoad->pPadParamFile = readReqPakFile((s64)"INIT/PAD_SENSITIVITY_PARAM.DAT", 0);
        }
        pLoad->loadState = 2;
        return;
    }
    if (readCheckPakFile((soundWidgetPakFile *)pLoad->pMouseParamFile) && readCheckPakFile((soundWidgetPakFile *)pLoad->pPadParamFile))
    {
        appInputSensitivityApplyParam((appInputSensitivity *)pLoad);
        pLoad->loadState = 3;
    }
}

#else
#ifdef NON_MATCHING
// 6/41 words differ
void appInputSensitivityUpdateLoad(appInputSensitivityLoad *pLoad)
{
    s32 state = pLoad->loadState;

    if (state != 2)
    {
        if (state != 1)
        {
            return;
        }
        if (pLoad->pMouseParamFile == 0)
        {
            pLoad->pMouseParamFile = readReqPakFile((s64)"INIT/MOUSE_SENSITIVITY_PARAM.DAT", 0);
        }
        if (pLoad->pPadParamFile == 0)
        {
            pLoad->pPadParamFile = readReqPakFile((s64)"INIT/PAD_SENSITIVITY_PARAM.DAT", 0);
        }
        pLoad->loadState = 2;
        return;
    }
    if (readCheckPakFile((soundWidgetPakFile *)pLoad->pMouseParamFile) && readCheckPakFile((soundWidgetPakFile *)pLoad->pPadParamFile))
    {
        appInputSensitivityApplyParam((appInputSensitivity *)pLoad);
        pLoad->loadState = 3;
    }
}

#else
#ifdef NON_MATCHING
// 2/41 words differ
void appInputSensitivityUpdateLoad(appInputSensitivityLoad *pLoad)
{
    switch (pLoad->loadState) {
    case 1:
        if (pLoad->pMouseParamFile == 0) {
            pLoad->pMouseParamFile = readReqPakFile((s64)"INIT/MOUSE_SENSITIVITY_PARAM.DAT", 0);
        }
        if (pLoad->pPadParamFile == 0) {
            pLoad->pPadParamFile = readReqPakFile((s64)"INIT/PAD_SENSITIVITY_PARAM.DAT", 0);
        }
        pLoad->loadState = 2;
        break;
    case 2:
        if (readCheckPakFile((soundWidgetPakFile *)pLoad->pMouseParamFile) &&
            readCheckPakFile((soundWidgetPakFile *)pLoad->pPadParamFile)) {
            appInputSensitivityApplyParam((appInputSensitivity *)pLoad);
            pLoad->loadState = 3;
        }
        break;
    }
}
#else
INCLUDE_ASM(appInputSensitivityUpdateLoad);
#endif

#endif

#endif

#endif

INCLUDE_ASM(appInputSensitivityApplyParam);
INCLUDE_ASM(appInputSensitivityLoadTaskUpdate);
INCLUDE_ASM(appInputSensitivityLoadTaskEnd);
INCLUDE_ASM(appKeyMapInit);
INCLUDE_ASM(_ZN12gameSlotPoolC1EP27gamePeripheralAllocator_tag);
INCLUDE_ASM(_ZN12gameSlotPoolD1Ev);
INCLUDE_ASM(_ZN12gameSlotPoolD0Ev);
INCLUDE_ASM(appInputGetBinding);
void appInputSetBinding(appInputSlotEntry *pEntry, s32 index, s16 key)
{
    s16 *bindings = (s16 *)&pEntry->unk0[24];

    bindings[index] = key;
}

INCLUDE_ASM(appInputGetSlotFirstLink);
INCLUDE_ASM(appInputGetSlot);
INCLUDE_ASM(appInputAddSlotLink);
INCLUDE_ASM(appGetEntryByIndex);
