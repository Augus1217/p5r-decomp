#include "include_asm.h"
#include "app/battle/event/cutscene/command/btlCutsceneCmd_Unit_rotCam.h"
#include "app/battle/btlUnit.h"
#include "app/battle/gfw/src/system/gfwMemory.h"

#ifdef NON_MATCHING
// 6/20 words differ
btl::event::CutsceneCmd_Unit_rotCam::CutsceneCmd_Unit_rotCam()
{
    m_listQuat.m_pHead = nullptr;
    m_listQuat.m_pTail = nullptr;
    m_listQuat.m_Count = 0;
    m_type = 45;
}
#else
INCLUDE_ASM(_ZN3btl5event23CutsceneCmd_Unit_rotCamC1Ev);
#endif

btl::event::CutsceneCmd_Unit_rotCam::~CutsceneCmd_Unit_rotCam()
{
    m_listQuat.Clear();
}

// D0 is emitted with the D1 definition
void btl::event::CutsceneCmd_Unit_rotCam::Read(void*& a_pData, btl::event::CutsceneDataHeader const* a_pHeader)
{
    ReadBaseData(a_pData);
}

INCLUDE_ASM(_ZN3btl5event23CutsceneCmd_Unit_rotCam3RunEPNS0_18CutsceneCmdPackageEf);
#ifdef NON_MATCHING
// 317/320 words differ
void btl::event::CutsceneCmd_Unit_rotCam::Reset(btl::event::CutsceneCmdPackage *pPackage)
{
    if ((m_flg & 4) == 0)
    {
        return;
    }
    gfw::PointerList<gfw::SmartPointer<btl::Action> > list{};
    GetProcessUnitFromArea(pPackage, m_spArea, &list);
    gfw::ListItem<gfw::SmartPointer<btl::Action> > *pItem = list.m_pHead;
    while (pItem != nullptr)
    {
        {
            gfw::SmartPointer<btl::Action> spAction = pItem->m_Element;
            gfw::SmartPointer<btl::Unit> spUnit = spAction->m_spUnit;
            gfw::SmartPointer<btl::Control> spControl = spUnit->m_spControl;
            gfw::ListItem<gfw::Quat> *pQuat = m_listQuat.m_pHead;
            gfw::Quat *pRot = nullptr;
            if (pQuat != nullptr)
            {
                pRot = &pQuat->m_Element;
            }
            spControl->SetRotationUnlessLooking(pRot, 0);
        }
        gfw::ListItem<gfw::Quat> *pHead = m_listQuat.m_pHead;
        m_listQuat.m_pHead = pHead->m_pNext;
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
void btl::event::CutsceneCmd_Unit_rotCam::Reset(btl::event::CutsceneCmdPackage *pPackage)
{
    if ((m_flg & 4) == 0)
    {
        return;
    }
    gfw::PointerList<gfw::SmartPointer<btl::Action> > list;
    GetProcessUnitFromArea(pPackage, m_spArea, &list);
    gfw::ListItem<gfw::SmartPointer<btl::Action> > *pItem = list.m_pHead;
    while (pItem != nullptr)
    {
        {
            gfw::SmartPointer<btl::Action> spAction = pItem->m_Element;
            gfw::SmartPointer<btl::Unit> spUnit = spAction->m_spUnit;
            gfw::SmartPointer<btl::Control> spControl = spUnit->m_spControl;
            gfw::ListItem<gfw::Quat> *pQuat = m_listQuat.m_pHead;
            gfw::Quat *pRot = nullptr;
            if (pQuat != nullptr)
            {
                pRot = &pQuat->m_Element;
            }
            spControl->SetRotationUnlessLooking(pRot, 0);
        }
        gfw::ListItem<gfw::Quat> *pHead = m_listQuat.m_pHead;
        m_listQuat.m_pHead = pHead->m_pNext;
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
