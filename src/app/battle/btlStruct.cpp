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
#include "app/kernel/gameHitCircle.h"

INCLUDE_ASM(itfMesManagerTaskReleaseMembers);
u32 *gameBattle::Reset()
{
    u32 *result = itfMesManagerTaskReleaseMembers(this);

    if (this != nullptr) {
        return ((u32 * (*)(gameBattleOwner *, gameBattle *)) m_pOwner->pItem->pOwner)(m_pOwner, this);
    }
    return result;
}

INCLUDE_ASM(khBattleContextInit);
u32 *itfMesManagerGuiRelease(btlInputCtrl *pCtrl)
{
    utlRefCounted2 *pRef = pCtrl->pRefCounted;
    pCtrl->pRefCounted = nullptr;
    if (pRef != nullptr) {
        utlRefCountedRelease(pRef);
    }
    pRef = pCtrl->pRefBase;
    pCtrl->pRefBase = nullptr;
    if (pRef != nullptr) {
        utlRefCountedRelease(pRef);
    }
    pRef = pCtrl->pRefHandle;
    pCtrl->pRefHandle = nullptr;
    if (pRef != nullptr) {
        utlRefCountedRelease(pRef);
    }
    pRef = pCtrl->pRefSub;
    pCtrl->pRefSub = nullptr;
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
    pRef = pCtrl->pRefSlot;
    pCtrl->pCmdState = 0;
    pCtrl->isEnabled = 0;
    pCtrl->pRefSlot = nullptr;
    if (pRef != nullptr) {
        utlRefCountedRelease(pRef);
    }
    pRef = pCtrl->pRefList;
    pCtrl->isActive = 0;
    pCtrl->pRefList = nullptr;
    if (pRef != nullptr) {
        utlRefCountedRelease(pRef);
    }
    cmpSequenceState_t *pSeq = pCtrl->pSeqState;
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
#ifdef NON_MATCHING
// 30/35 words differ
void btlStateFillFlags(btlItfMesWindow *pWindow)
{
    s64 count = pWindow->pOwner;

    if (count != 0) {
        btlSwitchEntry *pEntry = (btlSwitchEntry *)pWindow->pBlock;
        btlSwitchEntry *pEnd = pEntry + count;

        do {
            pEntry->owned = 1;
            pEntry++;
        } while (pEntry != pEnd);
    }
}

#else
#ifdef NON_MATCHING
// 29/35 words differ
void btlStateFillFlags(btlItfMesWindow *pWindow)
{
    btlSwitchEntry *pEntry = (btlSwitchEntry *)pWindow->pBlock;
    btlSwitchEntry *pEnd = pEntry + pWindow->pOwner;

    while (pEntry != pEnd) {
        pEntry->owned = 1;
        pEntry++;
    }
}

#else
INCLUDE_ASM(btlStateFillFlags);
#endif

#endif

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
#ifdef NON_MATCHING
// 19/51 words differ
void btlSpriteSlotFlush(btlSpriteSlotFlushArg *pArg, s32 slot, s64 *sprite)
{
    if (((btlSwitchEntry *)pArg->pSlots)[slot].owned != 0) {
        btlActionSkillData **ppSelect = (btlActionSkillData **)&((btlSwitchEntry *)pArg->pSlots)[slot].pRef;
        if (*ppSelect != nullptr) {
            s32 kind = (*ppSelect)->kind;
            if (kind == 2) {
                fldSelectRectSetFromSprite((void **)ppSelect, (void **)sprite, 0);
            } else if (kind == 1) {
                sprMainSetCornerPositions((void **)ppSelect, (void **)sprite);
            } else {
                fldSelectRectSetFromSprite((void **)ppSelect, (void **)sprite, 1);
            }
        }
        ((btlSwitchEntry *)pArg->pSlots)[slot].owned = 0;
    }
}

#else
#ifdef NON_MATCHING
// 23/51 words differ
void btlSpriteSlotFlush(btlSpriteSlotFlushArg *pArg, s32 slot, s64 *sprite)
{
    btlSwitchEntry *pSlots = (btlSwitchEntry *)pArg->pSlots;
    s64 *result = &pArg->pVtbl;
    if (pSlots[slot].owned != 0)
    {
        void **ppSelect = (void **)&pSlots[slot].pRef;
        result = (s64 *)ppSelect;
        if (*ppSelect != nullptr)
        {
            s32 kind = ((btlActionSkillData *)*ppSelect)->kind;
            if (kind == 2)
            {
                result = (s64 *)fldSelectRectSetFromSprite(ppSelect, (void **)sprite, 0);
            }
            else if (kind == 1)
            {
                result = (s64 *)sprMainSetCornerPositions(ppSelect, (void **)sprite);
            }
            else
            {
                result = (s64 *)fldSelectRectSetFromSprite(ppSelect, (void **)sprite, 1);
            }
        }
        ((btlSwitchEntry *)pArg->pSlots)[slot].owned = 0;
    }
    return result;
}

#else
void btlSpriteSlotFlush(btlSpriteSlotFlushArg *pArg, s32 slot, s64 *sprite)
{
    btlSwitchEntry *pSlots = (btlSwitchEntry *)pArg->pSlots;
    if (pSlots[slot].owned != 0) {
        void **ppSelect = (void **)&pSlots[slot].pRef;
        if (*ppSelect != nullptr) {
            switch (((btlActionSkillData *)*ppSelect)->kind) {
            case 1:
                sprMainSetCornerPositions(ppSelect, (void **)sprite);
                break;
            case 2:
                fldSelectRectSetFromSprite(ppSelect, (void **)sprite, 0);
                break;
            default:
                fldSelectRectSetFromSprite(ppSelect, (void **)sprite, 1);
                break;
            }
        }
        ((btlSwitchEntry *)pArg->pSlots)[slot].owned = 0;
    }
}

#endif

#endif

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
void btlCtrlTopInputEnable(btlCtrlTopInput *pInput)
{
    if (appInputSwitchGetBit((appInputSwitch *)pInput->pInputHandle, 0)) {
        fldInputHandleEnable(pInput->pInputHandle);
    }
}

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
#ifdef NON_MATCHING
// 10/76 words differ
f32 *btlArgGetSpriteRect(btlSpriteSlotRectArg *pArg, s32 index, s64 *pSpriteSlot)
{
    fldVec2 rect[4];
    sprMainSpriteInstance **ppSprite = (sprMainSpriteInstance **)pSpriteSlot;

    if (((btlSwitchEntry *)pArg->pSlots)[index].owned) {
        rect[0].x = sprMainGetVertexPosX(*ppSprite, 0) / 1920.0f;
        rect[0].y = sprMainGetVertexPosY(*ppSprite, 0) / 1080.0f;
        rect[1].x = sprMainGetVertexPosX(*ppSprite, 2) / 1920.0f;
        rect[1].y = sprMainGetVertexPosY(*ppSprite, 2) / 1080.0f;
        rect[2].x = sprMainGetVertexPosX(*ppSprite, 3) / 1920.0f;
        rect[2].y = sprMainGetVertexPosY(*ppSprite, 3) / 1080.0f;
        rect[3].x = sprMainGetVertexPosX(*ppSprite, 1) / 1920.0f;
        rect[3].y = sprMainGetVertexPosY(*ppSprite, 1) / 1080.0f;
        f32 *pResult = fldSelectRectSetVertices(((btlSwitchEntry *)pArg->pSlots)[index].pRef, (fldKeyhelpSlotRef *)rect, 4);
        ((btlSwitchEntry *)pArg->pSlots)[index].owned = 0;
        return pResult;
    }
    return &pArg->posX;
}
#else
INCLUDE_ASM(btlArgGetSpriteRect);
#endif

#endif

void btlArgClearHandle(btlSpriteSlotHandleArg *args, s32 index)
{
    btlSwitchEntry *pSlots = args->pSlots;
    fldInputHandleEnable(pSlots[index].pRef);
}

INCLUDE_ASM(btlStructBindKeyRange);
INCLUDE_ASM(btlStructBindFullScreen);
INCLUDE_ASM(btlInputBindTable);
f32 *btlArgSetScrollPos(btlArgScroll *pScroll, s32 index, f64 a2, f32 y)
{
    f32 delta[2];

    f32 firstX = fldSelectRectGetVertexX(pScroll->pSelectList[index], 0).x;
    f32 normY = (y + 30.0f) / 720.0f;
    fldVec2 second = fldSelectRectGetVertexX(pScroll->pSelectList[index], 0);
    delta[0] = firstX - second.x;
    delta[1] = normY - second.y;
    fldInputHandleEnable((fldInputHandle *)pScroll->pSelectList[index]);
    return fldSelectRectMove((fldScrKeyBinding *)pScroll->pSelectList[index], delta);
}

INCLUDE_ASM(btlStructBindConfirmChangeInputs);
INCLUDE_ASM(btlStructBindConfirmInputs);
void btlScrollSetPos(btlScrollEntry *pScroll, u32 index, f32 x, f32 y)
{
    if (index > 1)
    {
        return;
    }
    f32 normX = (x + -80.0f) / 1920.0f;
    f32 normY = y / 1080.0f;
    f32 delta[2];

    fldVec2 vertex = fldSelectRectGetVertexX((fldRainDirVecList *)pScroll->slots[index].pKeyBinding, 0);
    delta[0] = normX - vertex.x;
    delta[1] = normY - vertex.y;
    fldSelectRectMove(pScroll->slots[index].pKeyBinding, delta);
}

#ifdef NON_MATCHING
// 23/34 words differ
u32 *btlArgSetInputHandle(btlGuiTaskNode *pNode)
{
    utlRefCounted2 *pHold;

    appResrcHoldCreate((utlAllocator *)pNode->pResrc, &pHold);
    if (pHold != nullptr && pHold->isAttached != 0) {
        __atomic_fetch_add(&pHold->refCount, 1, __ATOMIC_SEQ_CST);
    }
    utlRefCounted2 *pOld = (utlRefCounted2 *)pNode->pRefCounted;
    pNode->pRefCounted = (s64)pHold;
    if (pOld != nullptr) {
        utlRefCountedRelease(pOld);
    }
    if (pHold != nullptr) {
        return utlRefCountedRelease(pHold);
    }
    return nullptr;
}

#else
#ifdef NON_MATCHING
// 1/26 words differ
u32 *btlArgSetInputHandle(btlGuiTaskNode *pNode)
{
    utlRefCounted2 *pHold;

    appResrcHoldCreate((utlAllocator *)pNode->pResrc, &pHold);
    utlRefCounted2 *pNew = pHold;
    if (pNew != nullptr && pNew->isAttached != 0) {
        __atomic_fetch_add(&pNew->refCount, 1, __ATOMIC_SEQ_CST);
    }
    utlRefCounted2 *pOld = (utlRefCounted2 *)pNode->pRefCounted;
    pNode->pRefCounted = (s64)pNew;
    if (pOld != nullptr) {
        utlRefCountedRelease(pOld);
    }
    if (pHold != nullptr) {
        return utlRefCountedRelease(pHold);
    }
    return nullptr;
}

#else
INCLUDE_ASM(btlArgSetInputHandle);
#endif

#endif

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
#ifdef NON_MATCHING
// 15/55 words differ
btlTalkMessage::btlTalkMessage(btlTalkOwner *pOwner) : m_pOwner(pOwner)
{
    m_unk10 = 0;
    m_unk14 = 5;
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
    m_unk78 = 0;
}

#else
#ifdef NON_MATCHING
// 15/55 words differ
btlTalkMessage::btlTalkMessage(btlTalkOwner *pOwner) : m_pOwner(pOwner)
{
    m_unk10 = 0;
    m_unk14 = 5;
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
    m_unk78 = 0;
}

#else
INCLUDE_ASM(_ZN14btlTalkMessageC1EP16btlTalkOwner_tag);
#endif

#endif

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
    if (pObj->pRefPrev != nullptr) {
        utlRefCountedRelease(pObj->pRefPrev);
    }
    if (pObj->pRefNext != nullptr) {
        utlRefCountedRelease(pObj->pRefNext);
    }
    if (pObj->pRefMain != nullptr) {
        utlRefCountedRelease(pObj->pRefMain);
    }
    if (pObj->pRefSub != nullptr) {
        utlRefCountedRelease(pObj->pRefSub);
    }
    if (pObj->pRefList != nullptr) {
        utlRefCountedRelease(pObj->pRefList);
    }
    if (pObj->pRefCounted != nullptr) {
        utlRefCountedRelease(pObj->pRefCounted);
    }
    if (pObj->pResult != nullptr) {
        return utlRefCountedRelease(pObj->pResult);
    }
    return nullptr;
}

#else
#ifdef NON_MATCHING
// 1/40 words differ
u32 *itfMesManagerRefDestroy(btlTalkTaskObj *pObj)
{
    pObj->pVtbl = (s64)(itfMesManagerRefVtbl + 16);
    itfMesManagerWork *pWork = (itfMesManagerWork *)gfdTaskFindByName("CalcMsgMng")->pWork;
    if (pWork != nullptr) {
        itfMesManagerReleaseRef(pWork);
    }
    if (pObj->pRefPrev != nullptr) {
        utlRefCountedRelease(pObj->pRefPrev);
    }
    if (pObj->pRefNext != nullptr) {
        utlRefCountedRelease(pObj->pRefNext);
    }
    if (pObj->pRefMain != nullptr) {
        utlRefCountedRelease(pObj->pRefMain);
    }
    if (pObj->pRefSub != nullptr) {
        utlRefCountedRelease(pObj->pRefSub);
    }
    if (pObj->pRefList != nullptr) {
        utlRefCountedRelease(pObj->pRefList);
    }
    if (pObj->pRefCounted != nullptr) {
        utlRefCountedRelease(pObj->pRefCounted);
    }
    if (pObj->pResult != nullptr) {
        return utlRefCountedRelease(pObj->pResult);
    }
    return nullptr;
}

#else
#ifdef NON_MATCHING
// 1/40 words differ
u32 *itfMesManagerRefDestroy(btlTalkTaskObj *pObj)
{
    pObj->pVtbl = (s64)(itfMesManagerRefVtbl + 16);
    itfMesManagerWork *pWork = (itfMesManagerWork *)gfdTaskFindByName("CalcMsgMng")->pWork;
    if (pWork != nullptr) {
        itfMesManagerReleaseRef(pWork);
    }
    if (pObj->pRefPrev != nullptr) {
        utlRefCountedRelease(pObj->pRefPrev);
    }
    if (pObj->pRefNext != nullptr) {
        utlRefCountedRelease(pObj->pRefNext);
    }
    if (pObj->pRefMain != nullptr) {
        utlRefCountedRelease(pObj->pRefMain);
    }
    if (pObj->pRefSub != nullptr) {
        utlRefCountedRelease(pObj->pRefSub);
    }
    if (pObj->pRefList != nullptr) {
        utlRefCountedRelease(pObj->pRefList);
    }
    if (pObj->pRefCounted != nullptr) {
        utlRefCountedRelease(pObj->pRefCounted);
    }
    if (pObj->pResult != nullptr) {
        return utlRefCountedRelease(pObj->pResult);
    }
    return nullptr;
}

#else
INCLUDE_ASM(itfMesManagerRefDestroy);
#endif

#endif

#endif

u32 *btlTalkMessage::GetMessage()
{
    u32 *result = itfMesManagerRefDestroy((btlTalkTaskObj *)this);

    if (this != nullptr) {
        return ((u32 * (*)(btlTalkOwner *, btlTalkMessage *)) m_pOwner->pItem->pOwner)(m_pOwner, this);
    }
    return result;
}

u32 *itfMesManagerClearRefSet(itfMesManagerRefSet *pSet)
{
    utlRefCounted2 *pRef;
    itfMesManagerWork *pWork;

    pRef = pSet->pRefA;
    pSet->pRefA = nullptr;
    if (pRef != nullptr) {
        utlRefCountedRelease(pRef);
    }
    pRef = pSet->pRefB;
    pSet->isRefA = 0;
    pSet->isRefB = 0;
    pSet->pRefB = nullptr;
    if (pRef != nullptr) {
        utlRefCountedRelease(pRef);
    }
    pRef = pSet->pRefC;
    pSet->isRefC = 0;
    pSet->pRefC = nullptr;
    if (pRef != nullptr) {
        utlRefCountedRelease(pRef);
    }
    pRef = pSet->pRefD;
    pSet->isRefD = 0;
    pSet->pRefD = nullptr;
    if (pRef != nullptr) {
        utlRefCountedRelease(pRef);
    }
    pRef = pSet->pRefE;
    pSet->isRefE = 0;
    pSet->pRefE = nullptr;
    if (pRef != nullptr) {
        utlRefCountedRelease(pRef);
    }
    pRef = pSet->pRefF;
    pSet->isRefF = 0;
    pSet->pRefF = nullptr;
    if (pRef != nullptr) {
        utlRefCountedRelease(pRef);
    }
    pRef = pSet->pRefG;
    pSet->isRefG = 0;
    pSet->pRefG = nullptr;
    if (pRef != nullptr) {
        utlRefCountedRelease(pRef);
    }
    pWork = (itfMesManagerWork *)gfdTaskFindByName("CalcMsgMng")->pWork;
    if (pWork != nullptr) {
        return itfMesManagerReleaseRef(pWork);
    }
    return nullptr;
}
