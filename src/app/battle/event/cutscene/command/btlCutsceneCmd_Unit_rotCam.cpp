#include "include_asm.h"
#include "app/battle/event/cutscene/command/btlCutsceneCmd_Unit_rotCam.h"
#include "app/battle/btlUnit.h"
#include "app/battle/gfw/src/system/gfwMemory.h"

INCLUDE_ASM(_ZN3btl5event23CutsceneCmd_Unit_rotCamC1Ev);
INCLUDE_ASM(_ZN3btl5event23CutsceneCmd_Unit_rotCamD1Ev);
INCLUDE_ASM(_ZN3btl5event23CutsceneCmd_Unit_rotCamD0Ev);
INCLUDE_ASM(_ZN3btl5event23CutsceneCmd_Unit_rotCam4ReadEPPv);
INCLUDE_ASM(_ZN3btl5event23CutsceneCmd_Unit_rotCam3RunEPNS0_18CutsceneCmdPackageEf);
#ifdef NON_MATCHING
// 317/320 words differ
void btl::event::CutsceneCmd_Unit_rotCam::Reset(btl::event::CutsceneCmdPackage *a0)
{
    if ((m_flg & 4) == 0)
    {
        return;
    }
    gfw::PointerList<gfw::SmartPointer<btl::Action> > list{};
    GetProcessUnitFromArea(a0, m_spArea, &list);
    gfw::ListItem<gfw::SmartPointer<btl::Action> > *pItem = reinterpret_cast<gfw::ListItem<gfw::SmartPointer<btl::Action> > *>(list.m_pHead);
    while (pItem != nullptr)
    {
        {
            gfw::SmartPointer<btl::Action> spAction = pItem->m_Element;
            gfw::SmartPointer<btl::Unit> spUnit = spAction->m_spUnit;
            gfw::SmartPointer<btl::Control> spControl = spUnit->m_spControl;
            gfw::ListItem<gfw::Quat> *pQuat = reinterpret_cast<gfw::ListItem<gfw::Quat> *>(m_listQuat.m_pHead);
            gfw::Quat *pRot = nullptr;
            if (pQuat != nullptr)
            {
                pRot = &pQuat->m_Element;
            }
            spControl->SetRotationUnlessLooking(pRot, 0);
        }
        gfw::ListItem<gfw::Quat> *pHead = reinterpret_cast<gfw::ListItem<gfw::Quat> *>(m_listQuat.m_pHead);
        m_listQuat.m_pHead = reinterpret_cast<gfw::ListItem<> *>(pHead->m_pNext);
        if (pHead->m_pNext != nullptr)
        {
            pHead->m_pNext->m_pPrev = nullptr;
        }
        else
        {
            m_listQuat.m_pTail = nullptr;
        }
        m_listQuat.DeleteItem(pHead);
        m_listQuat.m_Count--;
        pItem = pItem->m_pNext;
    }
}

#else
#ifdef NON_MATCHING
// 314/319 words differ
void btl::event::CutsceneCmd_Unit_rotCam::Reset(btl::event::CutsceneCmdPackage *a0)
{
    if ((m_flg & 4) == 0)
    {
        return;
    }
    gfw::PointerList<gfw::SmartPointer<btl::Action> > list;
    GetProcessUnitFromArea(a0, m_spArea, &list);
    gfw::ListItem<gfw::SmartPointer<btl::Action> > *pItem = reinterpret_cast<gfw::ListItem<gfw::SmartPointer<btl::Action> > *>(list.m_pHead);
    while (pItem != nullptr)
    {
        {
            gfw::SmartPointer<btl::Action> spAction = pItem->m_Element;
            gfw::SmartPointer<btl::Unit> spUnit = spAction->m_spUnit;
            gfw::SmartPointer<btl::Control> spControl = spUnit->m_spControl;
            gfw::ListItem<gfw::Quat> *pQuat = reinterpret_cast<gfw::ListItem<gfw::Quat> *>(m_listQuat.m_pHead);
            gfw::Quat *pRot = nullptr;
            if (pQuat != nullptr)
            {
                pRot = &pQuat->m_Element;
            }
            spControl->SetRotationUnlessLooking(pRot, 0);
        }
        gfw::ListItem<gfw::Quat> *pHead = reinterpret_cast<gfw::ListItem<gfw::Quat> *>(m_listQuat.m_pHead);
        m_listQuat.m_pHead = reinterpret_cast<gfw::ListItem<> *>(pHead->m_pNext);
        if (pHead->m_pNext != nullptr)
        {
            pHead->m_pNext->m_pPrev = nullptr;
        }
        else
        {
            m_listQuat.m_pTail = nullptr;
        }
        m_listQuat.DeleteItem(pHead);
        m_listQuat.m_Count--;
        pItem = pItem->m_pNext;
    }
}
#else
INCLUDE_ASM(_ZN3btl5event23CutsceneCmd_Unit_rotCam5ResetEPNS0_18CutsceneCmdPackageE);
#endif

#endif
