#include "include_asm.h"
#include "app/kernel/fldInput_2.h"
#include "app/kernel/fldInput.h"
#include "target/core/src/kernel/gfdMouse.h"
#include "target/core/src/kernel/gfdMouse.h"
#include "app/unknown/fldSwitchBindingArea.h"
#include "app/field/utlKey.h"
#include "app/battle/btlStruct.h"
#include "app/utility/utlTableInfo.h"
#include "app/field/fldScr.h"
#include "app/unknown/utlSliderSnap.h"

INCLUDE_ASM(fldInputBindingCreate);
INCLUDE_ASM(_ZN22fldSwitchBindingHolderD1Ev);
INCLUDE_ASM(_ZN14appClickTarget7DestroyEv);
INCLUDE_ASM(_ZN14appClickTarget9IsOutsideEv);
INCLUDE_ASM(appInputKeyListCreate);
INCLUDE_ASM(_ZN12appClickAreaD1Ev);
INCLUDE_ASM(_ZN12appClickArea7DestroyEv);
INCLUDE_ASM(_ZN12appClickArea9IsOutsideEP13gamePoint_tag);
INCLUDE_ASM(appInputKeyListCreateByName);
INCLUDE_ASM(appUiCircleDraw);
INCLUDE_ASM(appUiPolygonDraw);
INCLUDE_ASM(appResrcHoldCreate);
INCLUDE_ASM(_ZN25appFullscreenClickCheckerC1EP16appAllocator_tag);
INCLUDE_ASM(_ZN12appRefHolderD1Ev);
INCLUDE_ASM(_ZN12appRefHolderD0Ev);
INCLUDE_ASM(_ZN13gameInputHoldD1Ev);
INCLUDE_ASM(_ZN13gameInputHoldD0Ev);
INCLUDE_ASM(_ZN13gameInputHold10SetKeyListEPj);
void gameInputHold::OnReset()
{
}

INCLUDE_ASM(_ZN13gameInputHold10UpdateHoldEP18gameInputEvent_tag);
INCLUDE_ASM(_ZN14gameObjectListD1Ev);
INCLUDE_ASM(_ZN14gameObjectListD0Ev);
INCLUDE_ASM(fldInputListInit);
INCLUDE_ASM(cmpQuadAddSubdividedRects);
INCLUDE_ASM(btlSelectListBindItem);
u32 *utlBindingListAddBinding(utlBindingList *list, s64 *binding)
{
    btlSwitchBindingPush(&list[1].switchList, (btlNaviTalkListLink *)binding);
    utlRefCounted *head = (utlRefCounted *)list->pHead;
    if (head == nullptr) {
        return nullptr;
    }
    utlRefCounted2 *ref = *(utlRefCounted2 **)binding;
    if (ref != nullptr && ref->isAttached != 0) {
        __atomic_fetch_add(&ref->refCount, 1, __ATOMIC_SEQ_CST);
    }
    utlRefListInsertSorted(head, (s64 *)&ref);
    if (ref != nullptr) {
        return utlRefCountedRelease(ref);
    }
    return nullptr;
}

INCLUDE_ASM(fldInputListSetCount);
void fldMenuGroupResetInputHandles(fldMenuGroup *a0)
{
    s32 i;

    for (i = 0; i < a0->num && (u64)i < (u64)a0->handleNum; i++)
    {
        fldInputHandleEnable(((fldInputHandle **)a0->pHandles)[i]);
    }
    for (; (u64)i < (u64)a0->handleNum; i++)
    {
        fldInputHandleDisable(((fldInputHandle **)a0->pHandles)[i]);
    }
}

f32 fldMissionMenuGetItemVertexX(fldMissionAcceMenu *menu, s32 index)
{
    fldSelectValueSet **items = (fldSelectValueSet **)menu->pNext;
    return fldSelectRectGetVertexX(items[index], 0);
}

INCLUDE_ASM(fldMissionMenuRefreshItem);
INCLUDE_ASM(cmpSystemSeqReleaseInputHandle);
void fldInputListRefresh(fldMenuInputList *a0)
{
    fldInputHandle **ppHandle;
    fldInputHandle **ppEnd;

    if (a0->num == 0)
    {
        return;
    }
    ppHandle = (fldInputHandle **)a0->pPartList;
    ppEnd = ppHandle + a0->num;
    do
    {
        fldInputHandle *pHandle = *ppHandle;

        if (pHandle != nullptr)
        {
            if (pHandle->isBound)
            {
                __atomic_fetch_add(&pHandle->keyBind, 1, __ATOMIC_SEQ_CST);
            }
            fldInputHandleDisable(pHandle);
            utlRefCountedRelease((utlRefCounted2 *)pHandle);
        }
        else
        {
            fldInputHandleDisable(nullptr);
        }
        ppHandle++;
    } while (ppHandle != ppEnd);
}

INCLUDE_ASM(utlIntPairArrayPush);
INCLUDE_ASM(fldListQueryChanged);
INCLUDE_ASM(cmpListTaskPadInput);
void cmpListTaskSyncScroll(cmpListTaskState *a0)
{
    s32 index;
    s32 offset;
    s32 value;
    s32 newIndex;
    s32 base;
    s32 maxBase;

    if (a0->pWork == 0)
    {
        return;
    }
    index = a0->index;
    if (index < 0 || a0->total <= index)
    {
        index = a0->next;
        a0->index = index;
    }
    offset = index - a0->base;
    value = (s32)fldTaskTimerGetValue((fldTaskTimer *)a0->pWork);
    newIndex = offset + value;
    if (a0->index != newIndex)
    {
        a0->index = newIndex;
        if (newIndex >= 0 && a0->total > newIndex)
        {
            a0->next = newIndex;
        }
    }
    base = value < 0 ? 0 : value;
    maxBase = -a0->pos + a0->total;
    maxBase = maxBase < 0 ? 0 : maxBase;
    base = maxBase < base ? maxBase : base;
    if (a0->base != base)
    {
        a0->base = base;
        if (a0->pWork != 0)
        {
            utlSliderSetValue((utlWorkState *)a0->pWork, (f32)base);
        }
    }
}

INCLUDE_ASM(cmpListTaskButtonInput);
INCLUDE_ASM(cmpListTaskStickScroll);
INCLUDE_ASM(cmpListTaskUpdateInput);
INCLUDE_ASM(_ZN14gameObjectList4EmitEP17utlRefCounted_tag);
INCLUDE_ASM(_ZN14gameObjectList5FlushEl);
#ifdef NON_MATCHING
// 43/60 words differ
s32 cmpListTaskPageUp(cmpListTaskState *a0)
{
    s32 pos = a0->pos;
    s32 total = a0->total;
    s32 remain = total - pos;
    s32 base = a0->base;
    s32 index = a0->index;
    s32 newIndex;
    s32 offset;
    s32 newBase;
    s32 maxBase;

    if (total > pos)
    {
        newIndex = index - ((s32)((f32)pos * 0.5f + 0.5f) - 1);
    }
    else
    {
        newIndex = index - pos;
    }
    newIndex = newIndex < 0 ? 0 : newIndex;
    if (index == newIndex)
    {
        return 0;
    }
    offset = base - index;
    a0->index = newIndex;
    if (total > newIndex)
    {
        a0->next = newIndex;
    }
    if (total > pos)
    {
        newBase = newIndex + offset;
        newBase = newBase < 0 ? 0 : newBase;
        maxBase = remain;
    }
    else
    {
        newBase = newIndex - 1 > base ? base : newIndex - 1;
        newBase = newIndex - pos + 2 < newBase ? newBase : newIndex - pos + 2;
        newBase = newBase < 0 ? 0 : newBase;
        maxBase = remain < 0 ? 0 : remain;
        newBase = maxBase < newBase ? maxBase : newBase;
        maxBase = remain;
    }
    newBase = newBase < 0 ? 0 : newBase;
    maxBase = maxBase < 0 ? 0 : maxBase;
    newBase = maxBase < newBase ? maxBase : newBase;
    if (base != newBase)
    {
        a0->base = newBase;
        if (a0->pWork != 0)
        {
            utlSliderSetValue((utlWorkState *)a0->pWork, (f32)newBase);
        }
    }
    return 1;
}

#else
INCLUDE_ASM(cmpListTaskPageUp);
#endif

INCLUDE_ASM(cmpListTaskPageDown);
INCLUDE_ASM(fldInputListCreate);

void gameEmptyFunc(s64 arg)
{
}

INCLUDE_ASM(_ZN16gameMouseManagerC1EP17gameAllocator_tage);
INCLUDE_ASM(_ZN16gameMouseManagerD1Ev);
INCLUDE_ASM(_ZN16gameMouseManagerD0Ev);
INCLUDE_ASM(utlScreenBorderCreate);
INCLUDE_ASM(appTimeScaleOwnerRelease);
INCLUDE_ASM(utlTimeScaleUpdate);
INCLUDE_ASM(gfdNodeGroupApply);
INCLUDE_ASM(utlTaskListInsert);
INCLUDE_ASM(gfdTimeScaleOwnerRemove);
INCLUDE_ASM(fldInputDebugDraw);
INCLUDE_ASM(gfdTimeScaleSet);
INCLUDE_ASM(fldBaseFlagCheckBit1);
INCLUDE_ASM(fldBaseFlagCheckBit0);
#ifdef NON_MATCHING
// 6/12 words differ
s32 fldStateFlagCheckBit1(void)
{
    return ((u32)gfdIsSkipCheckActive() ^ 1) & ((u8)(*fldStateFlags & 2) >> 1);
}

#else
INCLUDE_ASM(fldStateFlagCheckBit1);
#endif

#ifdef NON_MATCHING
// 11/18 words differ
s32 fldIsFlagSetNotBlocked(void)
{
    return *fldStateFlags & (u8)~(u8)gfdIsSkipCheckActive() & 1;
}

#else
INCLUDE_ASM(fldIsFlagSetNotBlocked);
#endif

INCLUDE_ASM(_ZN13gameOwnerBaseC1El);
void gameOwnerBase::OnRelease()
{
}

INCLUDE_ASM(_ZN13gameOwnerBase11NotifyOwnerEv);
void gameOwnerBase::OnReset()
{
}

void gameOwnerBase::OnEnd()
{
}

s32 fldButtonQueryGetIndex(fldButtonQueryState *state)
{
    if (state->pHandle != nullptr) {
        return state->pHandle->refCount;
    }
    return -1;
}

INCLUDE_ASM(_ZN14gameSelectMenuC1EP16utlAllocator_tag);
INCLUDE_ASM(_ZN14gameSelectMenuD1Ev);
INCLUDE_ASM(_ZN14gameSelectMenuD0Ev);
INCLUDE_ASM(utlTaskObjectInit);
INCLUDE_ASM(fldInputTaskHandlerRelease);
INCLUDE_ASM(utlTaskObjectSetActive);
INCLUDE_ASM(utlRefListInsertSorted);
INCLUDE_ASM(fldInputTaskRemoveRef);
INCLUDE_ASM(fldInputListAddRef);
INCLUDE_ASM(fldInputTypeGetName);
bool fldPersonaStatusCheckHold(fldPersonaStatusDrawState *a0, s32 a1)
{
    return a1 && (a0->drawFlags & a1) != 0;
}

bool fldInputMaskCheckAny(btlGuiButtonMashRefObject *a0, s32 a1)
{
    return a1 && (a0->buttonMask & a1) != 0;
}

bool fldPersonaStatusCheckCancel(fldPersonaStatusPanelState *a0)
{
    return a0->panelState == 6;
}

#ifdef NON_MATCHING
// 2/7 words differ
void *gfdGetPointerOrDefault(gfdOptionalRef *a0)
{
    if (a0->hasValue)
    {
        return (void *)a0->pValue;
    }
    return (void *)"";
}

#else
INCLUDE_ASM(gfdGetPointerOrDefault);
#endif

s32 gfdObjectGetFlags(utlRefObject *a0)
{
    return a0->handle;
}

INCLUDE_ASM(gfdTaskInputProc);
#ifdef NON_MATCHING
// 4/8 words differ
void gfdNodeItemSetFlag(gfdNodeItem *a0, char a1)
{
    if (a1 & 1) {
        a0->flags |= 2;
    } else {
        a0->flags &= ~2;
    }
}
#else
INCLUDE_ASM(gfdNodeItemSetFlag);
#endif

INCLUDE_ASM(gfdNodeItemUpdate);
INCLUDE_ASM(gfdTaskCollectInputs);
INCLUDE_ASM(gfdTaskDispatch);
INCLUDE_ASM(gfdTaskHandleEvent);
INCLUDE_ASM(fldInputTaskHandlerState8);
INCLUDE_ASM(fldInputTaskHandlerState3);
INCLUDE_ASM(fldInputTaskHandlerState7);
INCLUDE_ASM(fldInputTaskHandlerState4);
INCLUDE_ASM(fldInputTaskDispatchResult);
INCLUDE_ASM(fldInputTaskHandlerState6);
INCLUDE_ASM(fldInputTaskHandlerState5);
