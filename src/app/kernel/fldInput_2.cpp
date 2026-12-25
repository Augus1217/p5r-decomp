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
INCLUDE_ASM(_ZN13gameInputHold7OnResetEv);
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
INCLUDE_ASM(fldMenuGroupResetInputHandles);
f32 fldMissionMenuGetItemVertexX(fldMissionAcceMenu *menu, s32 index)
{
    fldSelectValueSet **items = (fldSelectValueSet **)menu->pNext;
    return fldSelectRectGetVertexX(items[index], 0);
}

INCLUDE_ASM(fldMissionMenuRefreshItem);
INCLUDE_ASM(cmpSystemSeqReleaseInputHandle);
INCLUDE_ASM(fldInputListRefresh);
INCLUDE_ASM(utlIntPairArrayPush);
INCLUDE_ASM(fldListQueryChanged);
INCLUDE_ASM(cmpListTaskPadInput);
INCLUDE_ASM(cmpListTaskSyncScroll);
INCLUDE_ASM(cmpListTaskButtonInput);
INCLUDE_ASM(cmpListTaskStickScroll);
INCLUDE_ASM(cmpListTaskUpdateInput);
INCLUDE_ASM(_ZN14gameObjectList4EmitEP17utlRefCounted_tag);
INCLUDE_ASM(_ZN14gameObjectList5FlushEl);
INCLUDE_ASM(cmpListTaskPageUp);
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
INCLUDE_ASM(_ZN13gameOwnerBase9OnReleaseEv);
INCLUDE_ASM(_ZN13gameOwnerBase11NotifyOwnerEv);
INCLUDE_ASM(_ZN13gameOwnerBase7OnResetEv);
INCLUDE_ASM(_ZN13gameOwnerBase5OnEndEv);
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

INCLUDE_ASM(gfdGetPointerOrDefault);
INCLUDE_ASM(gfdObjectGetFlags);
INCLUDE_ASM(gfdTaskInputProc);
INCLUDE_ASM(gfdNodeItemSetFlag);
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
