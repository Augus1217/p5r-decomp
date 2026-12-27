#include "include_asm.h"
#include "app/battle/btlStruct.h"
#include "app/kernel/fldInput.h"
#include "app/kernel/fldInput_2.h"
#include "target/core/src/kernel/gfdTask.h"
#include "app/shared/shdPersona.h"
#include "app/utility/utlTableInfo.h"
#include "app/system/font/itfMesManager.h"
#include "app/field/panel/fldPanelStamp.h"
#include "app/script/scrScriptProcessAxis.h"
#include "app/field/utlKey.h"
#include "app/battle/btlStub.h"
#include "app/graphics/sprite/sprMain.h"
#include "app/unknown/fldSwitchBindingArea.h"
#include "app/field/fldMisc.h"
#include "app/camp/cmpSet.h"
#include "app/field/fldScr.h"
#include "app/system/itfMenu_2.h"

INCLUDE_ASM(itfMesManagerTaskReleaseMembers);
INCLUDE_ASM(_ZN10gameBattle5ResetEv);
INCLUDE_ASM(khBattleContextInit);
u32 *itfMesManagerGuiRelease(btlInputCtrl *pCtrl)
{
    utlRefCounted2 *pRef = (utlRefCounted2 *)pCtrl->pRefCounted;
    pCtrl->pRefCounted = nullptr;
    if (pRef != nullptr) {
        utlRefCountedRelease(pRef);
    }
    pRef = (utlRefCounted2 *)pCtrl->pRefBase;
    pCtrl->pRefBase = 0;
    if (pRef != nullptr) {
        utlRefCountedRelease(pRef);
    }
    pRef = (utlRefCounted2 *)pCtrl->pRefHandle;
    pCtrl->pRefHandle = 0;
    if (pRef != nullptr) {
        utlRefCountedRelease(pRef);
    }
    pRef = (utlRefCounted2 *)pCtrl->pRefSub;
    pCtrl->pRefSub = 0;
    if (pRef != nullptr) {
        utlRefCountedRelease(pRef);
    }
    s64 count = pCtrl->bindState;
    if (count != 0) {
        utlRefCounted2 **ppRef = (utlRefCounted2 **)pCtrl->pBody + 2 * count - 1;
        do {
            count--;
            if (*ppRef != nullptr) {
                utlRefCountedRelease(*ppRef);
            }
            ppRef -= 2;
        } while (count != 0);
    }
    count = pCtrl->pCmdState;
    pCtrl->bindState = 0;
    if (count != 0) {
        utlRefCounted2 **ppList = (utlRefCounted2 **)pCtrl->pSwitchList - 1;
        do {
            pRef = ppList[count--];
            if (pRef != nullptr) {
                utlRefCountedRelease(pRef);
            }
        } while (count != 0);
    }
    pRef = (utlRefCounted2 *)pCtrl->pRefSlot;
    pCtrl->pCmdState = 0;
    pCtrl->isEnabled = 0;
    pCtrl->pRefSlot = 0;
    if (pRef != nullptr) {
        utlRefCountedRelease(pRef);
    }
    pRef = (utlRefCounted2 *)pCtrl->pRefList;
    pCtrl->isActive = 0;
    pCtrl->pRefList = 0;
    if (pRef != nullptr) {
        utlRefCountedRelease(pRef);
    }
    cmpSequenceState_t *pSeq = (cmpSequenceState_t *)pCtrl->pSeqState;
    pCtrl->selIdx = -1;
    cmpSequenceReleaseRef(pSeq);
    itfMesManagerWork *pWork = (itfMesManagerWork *)gfdTaskFindByName("CalcMsgMng")->pWork;
    if (pWork != nullptr) {
        return itfMesManagerReleaseRef(pWork);
    }
    return nullptr;
}

#ifdef NON_MATCHING
// 33/49 words differ
void btlUpdateRainBlockFlags(btlRainBlockUpdateArg *pArg)
{
    s32 state = fldCameraInputGetState((fldRainBlockList *)*fldCameraInputCtx);
    btlSwitchEntry *pEntry;
    s64 count;

    if (state == pArg->state) {
        return;
    }
    pArg->state = state;
    count = pArg->pRainBlockOwner;
    if (count != 0) {
        pEntry = (btlSwitchEntry *)pArg->pRainBlock;
        do {
            pEntry->owned = 1;
            pEntry++;
        } while (pEntry != (btlSwitchEntry *)pArg->pRainBlock + count);
    }
}

#else
INCLUDE_ASM(btlUpdateRainBlockFlags);
#endif

#ifdef NON_MATCHING
// 45/51 words differ
void btlStateFillFlags(btlItfMesWindow *pWindow)
{
    btlSwitchEntry *pEntries = (btlSwitchEntry *)pWindow->pBlock;
    s64 count = pWindow->pOwner;

    for (s64 i = 0; i < count; i++) {
        pEntries[i].owned = 1;
    }
}

#else
#ifdef NON_MATCHING
// 30/35 words differ
void btlStateFillFlags(btlItfMesWindow *pWindow)
{
    btlSwitchEntry *pEntry = (btlSwitchEntry *)pWindow->pBlock;
    s64 count = pWindow->pOwner;
    if (count != 0) {
        btlSwitchEntry *pEnd = pEntry + count;
        do {
            pEntry->owned = 1;
            pEntry++;
        } while (pEntry != pEnd);
    }
}

#else
INCLUDE_ASM(btlStateFillFlags);
#endif

#endif

INCLUDE_ASM(itfMesManagerBindTaskRef);
INCLUDE_ASM(btlInputListBuild);
INCLUDE_ASM(btlSwitchBindingPush);
f32 *btlSpriteGetRect(btlGuiAuthenticCommandAnimTbl *pTable, s32 index, s64 *pSpriteSlot)
{
    fldVec2 rect[4];
    sprMainSpriteInstance **ppSprite = (sprMainSpriteInstance **)pSpriteSlot;
    fldInputHandle **ppHandles;
    rect[0].x = sprMainGetVertexPosX(*ppSprite, 0) / 1920.0f;
    rect[0].y = sprMainGetVertexPosY(*ppSprite, 0) / 1080.0f;
    rect[1].x = sprMainGetVertexPosX(*ppSprite, 2) / 1920.0f;
    rect[1].y = sprMainGetVertexPosY(*ppSprite, 2) / 1080.0f;
    rect[2].x = sprMainGetVertexPosX(*ppSprite, 3) / 1920.0f;
    rect[2].y = sprMainGetVertexPosY(*ppSprite, 3) / 1080.0f;
    rect[3].x = sprMainGetVertexPosX(*ppSprite, 1) / 1920.0f;
    rect[3].y = sprMainGetVertexPosY(*ppSprite, 1) / 1080.0f;
    ppHandles = (fldInputHandle **)pTable->pHandles;
    return fldSelectRectSetVertices(ppHandles[index], (fldKeyhelpSlotRef *)rect, 4);
}

void btlInputSwitchEnable(btlGuiAuthenticCommandAnimTbl2 *pTable, s32 index)
{
    fldInputHandle **pHandles = pTable->pHandles;
    if ((appInputSwitchGetBit((appInputSwitch *)pHandles[index], 0) & 1) != 0) {
        pHandles = pTable->pHandles;
        fldInputHandleEnable(pHandles[index]);
    }
}

INCLUDE_ASM(btlInputSwitchDisable);
INCLUDE_ASM(btlKeyhelpBuild);
INCLUDE_ASM(btlSwitchListPush);
INCLUDE_ASM(btlSpriteSlotFlush);
void btlInputSlotEnable(btlGuiGunSelectCursorShow *pCursor, s32 index)
{
    btlSwitchEntry *pEntries = pCursor->pEntries;
    if ((appInputSwitchGetBit((appInputSwitch *)pEntries[index].pRef, 0) & 1) == 0) {
        return;
    }
    pEntries = pCursor->pEntries;
    fldInputHandleEnable(pEntries[index].pRef);
}

void btlInputSlotDisable(btlGuiGunSelectCursorHide *pCursor, s32 index)
{
    btlSwitchEntry *pEntries = pCursor->pEntries;
    if ((appInputSwitchGetBit((appInputSwitch *)pEntries[index].pRef, 0) & 1) == 0) {
        pEntries = pCursor->pEntries;
        fldInputHandleDisable(pEntries[index].pRef);
    }
}

INCLUDE_ASM(btlCtrlTopBind);
INCLUDE_ASM(btlCtrlTopInputEnable);
void btlCtrlTopInputDisable(btlCtrlTopInputs *pInputs)
{
    if (appInputSwitchGetBit((appInputSwitch *)pInputs->pInputHandle, 0)) {
        return;
    }
    fldInputHandleDisable((fldInputHandle *)pInputs->pInputHandle);
}

INCLUDE_ASM(btlRushBind);
INCLUDE_ASM(btlRushInputEnable);
INCLUDE_ASM(btlRushInputDisable);
INCLUDE_ASM(btlStructBindGuardInputs);
INCLUDE_ASM(btlStructInitSelect);
s32 btlArgTestButtonState(btlItfMesState *pState, s32 button)
{
    itfMenuGaugePosButtonState *pQuery = (itfMenuGaugePosButtonState *)pState->pArgQuery;
    s32 state = pQuery->state;
    s32 index = fldButtonQueryGetIndex(&pQuery->query);
    bool bValid = false;

    switch (button) {
    case 4:
        bValid = index >= 1 && index <= pState->count;
        break;
    case 5:
        bValid = index >= 1 && index <= pState->count;
        break;
    case 6:
        bValid = index >= 0 && index < pState->count;
        break;
    case 7:
        bValid = index >= 0 && index < pState->count;
        break;
    case 10:
        bValid = (u32)index < 3;
        break;
    }
    return (state == 5) & bValid;
}

void btlArgSetListValue(btlArgBindList *list, s32 value)
{
    if (list->pBind != nullptr) {
        list->bindId = value;
        fldInputListSetCount(list->pBind, value);
    }
}

INCLUDE_ASM(btlStructRebuildBindings);
INCLUDE_ASM(btlOrderBindSwitch);
#ifdef NON_MATCHING
// 11/76 words differ
f32 *btlArgGetSpriteRect(btlSpriteSlotRectArg *pArg, s32 index, s64 *pSpriteSlot)
{
    fldVec2 rect[4];
    sprMainSpriteInstance **ppSprite = (sprMainSpriteInstance **)pSpriteSlot;
    f32 *pResult = &pArg->posX;
    if (((btlSwitchEntry *)pArg->pSlots)[index].owned) {
        rect[0].x = sprMainGetVertexPosX(*ppSprite, 0) / 1920.0f;
        rect[0].y = sprMainGetVertexPosY(*ppSprite, 0) / 1080.0f;
        rect[1].x = sprMainGetVertexPosX(*ppSprite, 2) / 1920.0f;
        rect[1].y = sprMainGetVertexPosY(*ppSprite, 2) / 1080.0f;
        rect[2].x = sprMainGetVertexPosX(*ppSprite, 3) / 1920.0f;
        rect[2].y = sprMainGetVertexPosY(*ppSprite, 3) / 1080.0f;
        rect[3].x = sprMainGetVertexPosX(*ppSprite, 1) / 1920.0f;
        rect[3].y = sprMainGetVertexPosY(*ppSprite, 1) / 1080.0f;
        pResult = fldSelectRectSetVertices(((btlSwitchEntry *)pArg->pSlots)[index].pRef, (fldKeyhelpSlotRef *)rect, 4);
        ((btlSwitchEntry *)pArg->pSlots)[index].owned = 0;
    }
    return pResult;
}

#else
INCLUDE_ASM(btlArgGetSpriteRect);
#endif

void btlArgClearHandle(btlSpriteSlotHandleArg *args, s32 index)
{
    btlSwitchEntry *pSlots = args->pSlots;
    fldInputHandleEnable(pSlots[index].pRef);
}

INCLUDE_ASM(btlStructBindKeyRange);
INCLUDE_ASM(btlStructBindFullScreen);
INCLUDE_ASM(btlInputBindTable);
INCLUDE_ASM(btlArgSetScrollPos);
INCLUDE_ASM(btlStructBindConfirmChangeInputs);
INCLUDE_ASM(btlStructBindConfirmInputs);
INCLUDE_ASM(btlScrollSetPos);
INCLUDE_ASM(btlArgSetInputHandle);
s32 btlArgSetStateChanged(btlArgState *pArg, s32 newState)
{
    if (pArg->state == newState) {
        return 0;
    }
    pArg->state = newState;
    return 1;
}

INCLUDE_ASM(_ZN10gameBattle7GetNameEv);
INCLUDE_ASM(btlInitSwitchTable);
INCLUDE_ASM(_FLog);
#ifdef NON_MATCHING
// 16/55 words differ
btlTalkMessage::btlTalkMessage(btlTalkOwner *pOwner) : m_pOwner(pOwner)
{
    m_unk10 = 0;
    m_unk14 = 5;
    m_unk78 = 0;
    m_unk18 = 0;
    m_unk20 = 0;
    m_unk28 = 0;
    m_unk30 = 0;
    m_unk38 = 0;
    m_unk40 = 0;
    m_unk48 = 0;
    m_unk50 = 0;
    m_unk58 = 0;
    m_unk60 = 0;
    m_unk68 = 0;
    m_unk70 = 0;
}
#else
INCLUDE_ASM(_ZN14btlTalkMessageC1EP16btlTalkOwner_tag);
#endif

#ifdef NON_MATCHING
// 1/40 words differ
u32 *itfMesManagerRefDestroy(btlTalkTaskObj *pObj)
{
    itfMesManagerWork *pWork;

    pObj->pVtbl = (s64)(itfMesManagerRefVtbl + 16);
    pWork = (itfMesManagerWork *)gfdTaskFindByName("CalcMsgMng")->pWork;
    if (pWork != nullptr) {
        itfMesManagerReleaseRef(pWork);
    }
    if (pObj->pRefPrev != 0) {
        utlRefCountedRelease(pObj->pRefPrev);
    }
    if (pObj->pRefNext != 0) {
        utlRefCountedRelease(pObj->pRefNext);
    }
    if (pObj->pRefMain != 0) {
        utlRefCountedRelease(pObj->pRefMain);
    }
    if (pObj->pRefSub != 0) {
        utlRefCountedRelease(pObj->pRefSub);
    }
    if (pObj->pRefList != 0) {
        utlRefCountedRelease(pObj->pRefList);
    }
    if (pObj->pRefCounted != 0) {
        utlRefCountedRelease(pObj->pRefCounted);
    }
    if (pObj->pResult != 0) {
        return utlRefCountedRelease(pObj->pResult);
    }
    return nullptr;
}

#else
INCLUDE_ASM(itfMesManagerRefDestroy);
#endif

INCLUDE_ASM(_ZN14btlTalkMessage10GetMessageEv);
u32 *itfMesManagerClearRefSet(itfMesManagerRefSet *pSet)
{
    utlRefCounted2 *pRef;
    itfMesManagerWork *pWork;

    pRef = pSet->pRefA;
    pSet->pRefA = 0;
    if (pRef != nullptr) {
        utlRefCountedRelease(pRef);
    }
    pRef = pSet->pRefB;
    pSet->isRefA = 0;
    pSet->isRefB = 0;
    pSet->pRefB = 0;
    if (pRef != nullptr) {
        utlRefCountedRelease(pRef);
    }
    pRef = pSet->pRefC;
    pSet->isRefC = 0;
    pSet->pRefC = 0;
    if (pRef != nullptr) {
        utlRefCountedRelease(pRef);
    }
    pRef = pSet->pRefD;
    pSet->isRefD = 0;
    pSet->pRefD = 0;
    if (pRef != nullptr) {
        utlRefCountedRelease(pRef);
    }
    pRef = pSet->pRefE;
    pSet->isRefE = 0;
    pSet->pRefE = 0;
    if (pRef != nullptr) {
        utlRefCountedRelease(pRef);
    }
    pRef = pSet->pRefF;
    pSet->isRefF = 0;
    pSet->pRefF = 0;
    if (pRef != nullptr) {
        utlRefCountedRelease(pRef);
    }
    pRef = pSet->pRefG;
    pSet->isRefG = 0;
    pSet->pRefG = 0;
    if (pRef != nullptr) {
        utlRefCountedRelease(pRef);
    }
    pWork = (itfMesManagerWork *)gfdTaskFindByName("CalcMsgMng")->pWork;
    if (pWork != nullptr) {
        return itfMesManagerReleaseRef(pWork);
    }
    return nullptr;
}
