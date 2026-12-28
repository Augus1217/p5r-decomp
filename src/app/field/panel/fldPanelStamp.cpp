#include "include_asm.h"
#include "app/field/panel/fldPanelStamp.h"
#include "app/script/scrScriptProcessAxis.h"
#include "app/kernel/appInput.h"
#include "target/core/src/gfd.h"
#include "target/core/src/kernel/gfdTask.h"
#include "app/utility/utlTableInfo.h"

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
#ifdef NON_MATCHING
// 49/158 words differ
s32 itfButtonGuideGetIconId(void *pIconTable, s32 padType, s32 index)
{
    s32 iconId;
    s32 binding;

    if (padType == 4)
    {
        iconId = 88;
    }
    else
    {
        binding = appInputGetBinding(static_cast<appInputSlotEntry *>(pIconTable), index);
        iconId = itfButtonGuideGetMaskIconId(padType, index == 51 ? 0 : binding);
        if (iconId == -1)
        {
            switch (index)
            {
            case 4:
            case 5:
            case 6:
            case 7:
            case 8:
                iconId = padType * 22 + 11;
                break;
            case 27:
            case 28:
            case 29:
            case 30:
            case 31:
                iconId = padType * 22 + 12;
                break;
            case 44:
            case 45:
            case 51:
                iconId = padType * 22 + 21;
                break;
            case 57:
                iconId = padType * 22 + 4;
                break;
            }
        }
    }
    return iconId;
}

#else
#ifdef NON_MATCHING
// 42/48 words differ
s32 itfButtonGuideGetIconId(void *pIconTable, s32 padType, s32 index)
{
    s32 iconId;
    if (padType == 4)
    {
        iconId = 88;
    }
    else
    {
        u16 binding = appInputGetBinding(static_cast<appInputSlotEntry *>(pIconTable), index);
        iconId = itfButtonGuideGetMaskIconId(padType, index == 51 ? 0 : binding);
        if (iconId == -1)
        {
            s32 base = padType * 22;
            switch (index)
            {
            case 4:
            case 5:
            case 6:
            case 7:
            case 8:
                iconId = base + 11;
                break;
            case 27:
            case 28:
            case 29:
            case 30:
            case 31:
                iconId = base + 12;
                break;
            case 44:
            case 45:
            case 51:
                iconId = base + 21;
                break;
            case 57:
                iconId = base + 4;
                break;
            }
        }
    }
    return iconId;
}

#else
INCLUDE_ASM(itfButtonGuideGetIconId);
#endif

#endif

INCLUDE_ASM(itfButtonGuideGetMaskIconId);
INCLUDE_ASM(appButtonGuideUpdateSpriteFlags);
s64 fldPanelStampEntryUpdate(fldModelSlotLink *pLink)
{
    return pLink->pNext;
}

s32 fldCameraInputGetState(fldRainBlockList *pList)
{
    return pList->num;
}

INCLUDE_ASM(appButtonGuideCreate);
INCLUDE_ASM(appButtonGuideDestroy);
void appButtonGuideClearFlag(void)
{
    (*fldCameraInputCtx)->isEnabled = 0;
}

void appCameraInputSetFlag(void)
{
    (*fldCameraInputCtx)->isEnabled = 1;
}

void appStubNop(s64 s32)
{
}

INCLUDE_ASM(appButtonGuideUpdate);
INCLUDE_ASM(_ZN21gamePeripheralManagerC1EP17gameAllocator_tag);
INCLUDE_ASM(fldCameraInputCtxCallDefault);
appData::~appData()
{
    gfdSetLoadBuf(0);
    gfdSetWorkBuf(0);
    gfdSetHeapBuf(0);
    gfdSetPoolBuf(0);
    gfdTaskKill((gfdTask *)m_unk10);
    if (m_unk30) {
        utlRefCountedRelease((utlRefCounted2 *)m_unk30);
    }
    if (m_unk28) {
        utlRefCountedRelease((utlRefCounted2 *)m_unk28);
    }
}

#ifdef NON_MATCHING
// 4/27 words differ
void appData::Delete()
{
    this->~appData();
    if (this != nullptr)
    {
        ((void (*)(appDataOwner *, appData *))m_pOwner->pSlot->pCallback)(m_pOwner, this);
    }
}

#else
void appData::Delete()
{
    appData::~appData();
    if (this != nullptr)
    {
        reinterpret_cast<void (*)(appDataOwner *, appData *)>(m_pOwner->pSlot->pCallback)(m_pOwner, this);
    }
}

#endif

#ifdef NON_MATCHING
// 10/11 words differ
bool padCheckInputBit(void *pad, s32 bit)
{
    bool result = false;
    if (bit != -1)
    {
        if (*(static_cast<u8 *>(pad) + 388) != 0)
        {
            return *(*reinterpret_cast<u8 **>(static_cast<u8 *>(pad) + 48) + bit + 24) & 1;
        }
    }
    return result;
}

#else
#ifdef NON_MATCHING
// 10/11 words differ
bool padCheckInputBit(void *pad, s32 bit)
{
    fldGameData *pData = (fldGameData *)pad;

    return bit != -1 && pData->isEnabled && (pData->pFlags[bit + 24] & 1);
}

#else
#ifdef NON_MATCHING
// 10/11 words differ
bool padCheckInputBit(void *pad, s32 bit)
{
    fldGameData *pData = static_cast<fldGameData *>(pad);
    if (bit == -1)
    {
        return false;
    }
    if (!pData->isEnabled)
    {
        return false;
    }
    return pData->pFlags[bit + 24] & 1;
}

#else
#ifdef NON_MATCHING
// 10/11 words differ
bool padCheckInputBit(void *pad, s32 bit)
{
    fldGameData *pData = static_cast<fldGameData *>(pad);
    bool result = false;

    if (bit != -1)
    {
        if (pData->isEnabled != 0)
        {
            u8 flag = pData->pFlags[bit + 24];
            result = (flag & 1) != 0;
        }
    }
    return result;
}
#else
INCLUDE_ASM(padCheckInputBit);
#endif

#endif

#endif

#endif

#ifdef NON_MATCHING
// 10/11 words differ
bool padDataCheckHold(void *pad, s32 bit)
{
    fldGameData *pData = static_cast<fldGameData *>(pad);
    bool result = false;
    if (bit != -1)
    {
        if (pData->isEnabled)
        {
            result = (pData->pFlags[bit + 24] >> 1) & 1;
        }
    }
    return result;
}

#else
#ifdef NON_MATCHING
// 10/11 words differ
bool padDataCheckHold(void *pad, s32 bit)
{
    fldGameData *pData = static_cast<fldGameData *>(pad);
    u32 result = 0;
    if (bit != -1 && pData->isEnabled != 0)
    {
        result = pData->pFlags[bit + 24] >> 1;
    }
    return result & 1;
}

#else
INCLUDE_ASM(padDataCheckHold);
#endif

#endif

#ifdef NON_MATCHING
// 10/11 words differ
bool padDataCheckTrigger(void *pad, s32 bit)
{
    u8 *base = static_cast<u8 *>(pad);
    u32 result = 0;
    if (bit != -1)
    {
        if (base[388] != 0)
        {
            u8 *state = *reinterpret_cast<u8 **>(base + 48);
            result = (state[bit + 24] >> 2) & 1;
        }
    }
    return result;
}

#else
#ifdef NON_MATCHING
// 11/29 words differ
bool padDataCheckTrigger(void *pad, s32 bit)
{
    fldGameData *pData = static_cast<fldGameData *>(pad);
    bool result = false;
    if (bit != -1)
    {
        if (pData->isEnabled != 0)
        {
            u8 *pFlags = pData->pFlags;
            result = (pFlags[bit + 24] & 4) != 0;
        }
    }
    return result;
}

#else
INCLUDE_ASM(padDataCheckTrigger);
#endif

#endif

u8 fldGameDataGetMonotoneLevel(fldGameData *pData)
{
    if (pData->isEnabled) {
        return (pData->pFlags)[109];
    }
    return 128;
}

s64 fldGameDataGetMonotoneFade(fldGameData *pData)
{
    if (pData->isEnabled) {
        return (pData->pFlags)[110];
    }
    return 128;
}

s64 padDataGetAxisX(fldGameData *pData)
{
    fldGameData *pad = pData;
    if (pad->isEnabled) {
        return (pad->pFlags)[111];
    }
    return 128;
}

s64 padDataGetAxisY(fldGameData *pData)
{
    fldGameData *pad = pData;
    if (pad->isEnabled) {
        return (pad->pFlags)[112];
    }
    return 128;
}

INCLUDE_ASM(itfButtonGuideIconsLoad);
INCLUDE_ASM(fldModelSlotGetId);
#ifdef NON_MATCHING
// 11/15 words differ
s32 fldModelSlotLinkGetResId(fldModelSlotLink *pLink, s32 slot)
{
    sub_CDE5CC_ret_t *pSlot = appInputGetSlot(pLink->pNext, slot);

    if (pSlot->pEntry)
    {
        return *(s32 *)pSlot->pBlock;
    }
    return -1;
}

#else
s32 fldModelSlotLinkGetResId(fldModelSlotLink *pLink, s64 slot)
{
    sub_CDE5CC_ret_t *pSlot = appInputGetSlot(pLink->pNext, slot);
    if (pSlot->pEntry != 0)
    {
        return *static_cast<s32 *>(pSlot->pBlock);
    }
    return -1;
}

#endif

#ifdef NON_MATCHING
// 3/4 words differ
sub_CDE5CC_ret_t *gfdGetAppObject(gfdAppCtx *pCtx, s64 slot)
{
    return appInputGetSlot(pCtx->pInput, slot);
}

#else
sub_CDE5CC_ret_t *gfdGetAppObject(gfdAppCtx *pCtx, s64 slot)
{
    return appInputGetSlot(pCtx->pInput, slot);
}

#endif

s64 fldPanelStampEntryInit(fldModelSlotLink *pLink)
{
    return pLink->pNext;
}
