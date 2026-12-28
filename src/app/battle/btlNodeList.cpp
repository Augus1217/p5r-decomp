#include "include_asm.h"
#include "app/battle/btlNodeList.h"
#include "app/battle/gfw/src/system/gfwMemory.h"
#include "app/battle/btlAction_types.h"

#ifdef NON_MATCHING
// 53/57 words differ
template <>
void gfw::PointerList<gfw::SmartPointer<btl::Object> >::DeleteItem(gfw::ListItem<gfw::SmartPointer<btl::Object> > *pItem)
{
    delete pItem;
}

#else
INCLUDE_ASM(_ZN3gfw11PointerListINS_12SmartPointerIN3btl6ObjectEEEE10DeleteItemEPNS_8ListItemIS4_EE);
#endif

INCLUDE_ASM(_ZN3gfw12SmartPointerIN3btl6ObjectEED1Ev);
INCLUDE_ASM(_ZN3gfw12SmartPointerIN3btl6ObjectEE10DeleteSelfEv);
INCLUDE_ASM(_ZN16btlNodeListGroupD1Ev);
INCLUDE_ASM(_ZN16btlNodeListGroupD0Ev);
INCLUDE_ASM(_ZN11btlNodeListD1Ev);
INCLUDE_ASM(_ZN11btlNodeListD0Ev);
s64 btlNodeList::AllocNode(s64 a0, s64 a3, s64 a4)
{
    return reinterpret_cast<s64>(gfw::MemObject::operator new(24));
}

void btlNodeList::FreeNode(void *pNode)
{
    if (pNode != nullptr)
    {
        gfw::MemObject::operator delete(pNode);
    }
}

INCLUDE_ASM(_ZN15btlBossNodeListD1Ev);
INCLUDE_ASM(_ZN15btlBossNodeListD0Ev);
s64 btlBossNodeList::CreateNode(long a0, long a3, long a4)
{
    return reinterpret_cast<s64>(gfw::MemObject::operator new(24));
}

void btlBossNodeList::DestroyNode(void* pNode)
{
    if (pNode != nullptr)
    {
        gfw::MemObject::operator delete(pNode);
    }
}

INCLUDE_ASM(_ZN3gfw12SmartPointerIN3btl4BossEED0Ev);
INCLUDE_ASM(_ZN3gfw12SmartPointerIN3btl3GuiEED0Ev);
INCLUDE_ASM(_ZN3gfw12SmartPointerIN3btl5VoiceEED0Ev);
INCLUDE_ASM(_ZN3gfw12SmartPointerIN3btl7ControlEED0Ev);
INCLUDE_ASM(_ZN3gfw12SmartPointerIN3btl9FormationEED0Ev);
INCLUDE_ASM(_ZN3gfw12SmartPointerIN3btl16CameraControllerEED0Ev);
INCLUDE_ASM(_ZN3gfw12SmartPointerIN3btl6ObjectEED0Ev);
INCLUDE_ASM(_ZN3gfw12SmartPointerINS_5StageEED0Ev);
INCLUDE_ASM(_ZN3gfw12SmartPointerINS_11EnvironmentEED0Ev);
INCLUDE_ASM(_ZN3gfw12SmartPointerIN3btl23CameraSequenceAnimationEED0Ev);
INCLUDE_ASM(_ZN3gfw12SmartPointerIN3btl5Skill3CutEED0Ev);
INCLUDE_ASM(_ZN3gfw12SmartPointerIN3btl5OrderEED0Ev);
INCLUDE_ASM(_ZN3gfw11PointerListINS_12SmartPointerIN3btl6ActionEEEED0Ev);
INCLUDE_ASM(_ZN3gfw15PointerList_gfw16SmartPointer_btl9Action___7NewItemElll);
INCLUDE_ASM(_ZN3gfw11PointerListINS_12SmartPointerIN3btl6ActionEEEED1Ev);
INCLUDE_ASM(_ZN3gfw12SmartPointerIN3btl11InfoSupportEED0Ev);
INCLUDE_ASM(_ZN3gfw12SmartPointerIN3btl5event14CutscenePlayerEED0Ev);
INCLUDE_ASM(_ZN3gfw12SmartPointerIN3btl12ResidentDataEED0Ev);
INCLUDE_ASM(_ZN3gfw12SmartPointerIN3btl3GUI10JyokyoHelpEED0Ev);
INCLUDE_ASM(btlSmartPointerAssignCutscene);
INCLUDE_ASM(_ZN3gfw12SmartPointerIN3btl4Unit7VisibleEED0Ev);
INCLUDE_ASM(_ZN3gfw12SmartPointerIN3btl10ScreenFadeEED0Ev);
INCLUDE_ASM(_ZN3gfw12SmartPointerIN3btl9FrequencyEED0Ev);
INCLUDE_ASM(_ZN20btlBossTimelineListsD1Ev);
INCLUDE_ASM(_ZN20btlBossTimelineListsD0Ev);
#ifdef NON_MATCHING
// 2/29 words differ
template <>
gfw::PointerList<gfw::SmartPointer<btl::Skill::Timeline> >::~PointerList()
{
    Clear();
}

#else
#ifdef NON_MATCHING
// 2/29 words differ
template <>
gfw::PointerList<gfw::SmartPointer<btl::Skill::Timeline> >::~PointerList()
{
    gfw::ListItem<gfw::SmartPointer<btl::Skill::Timeline> > *pItem = m_pHead;

    while (pItem != nullptr) {
        gfw::ListItem<gfw::SmartPointer<btl::Skill::Timeline> > *pNext = pItem->m_pNext;
        DeleteItem(pItem);
        pItem = pNext;
    }
    m_Count = 0;
    m_pHead = nullptr;
    m_pTail = nullptr;
}

#else
#ifdef NON_MATCHING
// 2/29 words differ
template <>
gfw::PointerList<gfw::SmartPointer<btl::Skill::Timeline> >::~PointerList()
{
    Clear();
}

#else
INCLUDE_ASM(_ZN3gfw11PointerListINS_12SmartPointerIN3btl5Skill8TimelineEEEED1Ev);
#endif

#endif

#endif

INCLUDE_ASM(_ZN3gfw11PointerListINS_12SmartPointerIN3btl5Skill8TimelineEEEED0Ev);
INCLUDE_ASM(_ZN3gfw11PointerListINS_12SmartPointerIN3btl5Skill8TimelineEEEE7NewItemEv);
#ifdef NON_MATCHING
// 55/59 words differ
template <>
void gfw::PointerList<gfw::SmartPointer<btl::Skill::Timeline> >::DeleteItem(gfw::ListItem<gfw::SmartPointer<btl::Skill::Timeline> > *pItem)
{
    delete pItem;
}

#else
#ifdef NON_MATCHING
// 45/56 words differ
template <>
void gfw::PointerList<gfw::SmartPointer<btl::Skill::Timeline> >::DeleteItem(gfw::ListItem<gfw::SmartPointer<btl::Skill::Timeline> > *pItem)
{
    if (pItem != nullptr)
    {
        if (!pItem->m_Element.Remove())
        {
            delete pItem->m_Element.m_p;
        }
        pItem->m_Element.m_p = nullptr;
        delete pItem;
    }
}

#else
INCLUDE_ASM(_ZN3gfw11PointerListINS_12SmartPointerIN3btl5Skill8TimelineEEEE10DeleteItemEPNS_8ListItemIS5_EE);
#endif

#endif

INCLUDE_ASM(_ZN3gfw12SmartPointerIN3btl5SkillEED0Ev);
