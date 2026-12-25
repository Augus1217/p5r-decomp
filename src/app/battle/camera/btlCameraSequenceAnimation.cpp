#include "include_asm.h"
#include "app/battle/camera/btlCameraSequenceAnimation.h"
#include "app/battle/ai/btlAIScriptTable.h"
#include "app/battle/btlAction_types.h"
#include "app/battle/btlNodeList.h"

INCLUDE_ASM(_ZN3btl23CameraSequenceAnimationC1EPK27datCameraAnimationTable_tagi);
INCLUDE_ASM(_ZN3gfw11PointerListINS_12SmartPointerIN3btl15CameraAnimationEEEE7NewItemEv);
INCLUDE_ASM(_ZN3btl23CameraSequenceAnimation6UpdateEf);
INCLUDE_ASM(_ZNK3btl23CameraSequenceAnimation21GetCurrentCamaraIndexEf);
INCLUDE_ASM(_ZN3btl23CameraSequenceAnimation8GetLerpXEv);
INCLUDE_ASM(_ZN3btl23CameraSequenceAnimation8GetLerpYEv);
INCLUDE_ASM(_ZN3btl23CameraSequenceAnimation8GetLerpZEv);
INCLUDE_ASM(_ZN3btl23CameraSequenceAnimation8GetLerpWEv);
INCLUDE_ASM(_ZNK3btl23CameraSequenceAnimation21GetCurrentCamaraIndexEv);
INCLUDE_ASM(_ZN3btl23CameraSequenceAnimation11GetDurationEv);
INCLUDE_ASM(_ZN3btl23CameraSequenceAnimation18GetPartialDurationEi);
INCLUDE_ASM(_ZN3btl23CameraSequenceAnimationD1Ev);
INCLUDE_ASM(_ZN3btl23CameraSequenceAnimationD0Ev);
INCLUDE_ASM(_ZN3btl23CameraSequenceAnimation10IsFinishedEv);
INCLUDE_ASM(_ZN3btl23CameraSequenceAnimation10GetElapsedEv);
INCLUDE_ASM(_ZN14btlGuiTalkListD1Ev);
INCLUDE_ASM(_ZN14btlGuiTalkListD0Ev);
INCLUDE_ASM(_ZN3gfw11PointerListINS_12SmartPointerIN3btl15CameraAnimationEEEED1Ev);
#ifdef NON_MATCHING
// 48/54 words differ
void btlGuiTalkList::DeleteList(btlGuiTalkList_t *a0)
{
    if (a0 == nullptr)
    {
        return;
    }

    gameSupportMsgAllocator *pAllocator = reinterpret_cast<gameSupportMsgAllocator *>(a0->pAllocator);
    if (pAllocator != nullptr)
    {
        pAllocator->pfnAllocNode = reinterpret_cast<s64>(a0->pNode);
        if (a0->pNode != nullptr)
        {
            a0->pNode->pVtbl = a0->pAllocator;
        }
        a0->pAllocator = 0;
        a0->pNode = nullptr;
    }
    else if (a0->pNode != nullptr)
    {
        a0->pNode->pVtbl = 0;
        a0->pAllocator = 0;
        a0->pNode = nullptr;
    }
    else if (a0->pCallback != 0)
    {
        delete reinterpret_cast<gfw::SmartPointer_btl::GuiTalk_ *>(a0->pCallback);
    }
    a0->pCallback = 0;
    a0->pVtbl = reinterpret_cast<s64>(btlCameraSequenceAnimationListSentinel + 16);

    pAllocator = reinterpret_cast<gameSupportMsgAllocator *>(a0->pAllocator);
    if (pAllocator != nullptr)
    {
        pAllocator->pfnAllocNode = reinterpret_cast<s64>(a0->pNode);
        if (a0->pNode != nullptr)
        {
            a0->pNode->pVtbl = a0->pAllocator;
        }
        a0->pAllocator = 0;
        a0->pNode = nullptr;
    }
    else if (a0->pNode != nullptr)
    {
        a0->pNode->pVtbl = 0;
        a0->pAllocator = 0;
        a0->pNode = nullptr;
    }
    a0->pVtbl = reinterpret_cast<s64>(btlSmartPointerBaseVtable + 16);
    gfw::MemObject::operator delete(a0);
}
#else
INCLUDE_ASM(_ZN14btlGuiTalkList10DeleteListEP18btlGuiTalkList_tag);
#endif

INCLUDE_ASM(_ZN3gfw12SmartPointerIN3btl7GuiTalkEED0Ev);
INCLUDE_ASM(btlCameraNodeAssign);
INCLUDE_ASM(_ZN3btl6camera7Usually22CalculateFormationViewEPNS_7PackageEf);
