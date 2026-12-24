#include "include_asm.h"
#include "app/battle/event/cutscene/command/btlCutsceneCmd_Unit_rot.h"
#include "app/battle/event/cutscene/command/btlCutsceneCmd_Env_blur.h"
#include "app/battle/btlUnit.h"

INCLUDE_ASM(_ZN3btl5event20CutsceneCmd_Unit_rotC1Ev);
INCLUDE_ASM(_ZN3btl5event20CutsceneCmd_Unit_rotD1Ev);
INCLUDE_ASM(_ZN3btl5event20CutsceneCmd_Unit_rotD0Ev);
void btl::event::CutsceneCmd_Unit_rot::Read(void **a0, btl::event::CutsceneDataHeader *a1)
{
    ReadBaseData(*a0);
    btl::event::CutsceneDataReader::ReadEndianAdjust32(*a0, &m_fRot, 4, 1);
    if (m_fRot > -0.0001f && m_fRot < 0.0001f)
    {
        m_fRot = 0.0f;
    }
}

INCLUDE_ASM(_ZN3btl5event20CutsceneCmd_Unit_rot3RunEPNS0_18CutsceneCmdPackageEf);
#ifdef NON_MATCHING
// 309/320 words differ
void btl::event::CutsceneCmd_Unit_rot::Reset(btl::event::CutsceneCmdPackage *a0)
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
        gfw::SmartPointer<btl::Action> spAction(pItem->m_Element);
        gfw::SmartPointer<btl::Unit> spUnit(spAction.m_p->m_spUnit);
        gfw::SmartPointer<btl::Control> spControl(spUnit.m_p->m_spControl);
        gfw::ListItem<gfw::Quat> *pQuat = reinterpret_cast<gfw::ListItem<gfw::Quat> *>(m_listQuat.m_pHead);
        spControl.m_p->SetRotationUnlessLooking(pQuat != nullptr ? &pQuat->m_Element : nullptr, 0);
        gfw::ListItem<> *pFirst = m_listQuat.m_pHead;
        gfw::ListItem<> *pNext = pFirst->m_pNext;
        m_listQuat.m_pHead = pNext;
        if (pNext != nullptr)
        {
            pNext->m_pPrev = nullptr;
        }
        else
        {
            m_listQuat.m_pTail = nullptr;
        }
        m_listQuat.DeleteItem(reinterpret_cast<gfw::ListItem<gfw::Quat> *>(pFirst));
        --m_listQuat.m_Count;
        pItem = pItem->m_pNext;
    }
}

#else
INCLUDE_ASM(_ZN3btl5event20CutsceneCmd_Unit_rot5ResetEPNS0_18CutsceneCmdPackageE);
#endif
