#include "include_asm.h"
#include "app/battle/event/cutscene/command/btlCutsceneCmd_Unit_rot.h"
#include "app/battle/event/cutscene/command/btlCutsceneCmd_Env_blur.h"
#include "app/battle/btlUnit.h"

#ifdef NON_MATCHING
// 3/21 words differ
btl::event::CutsceneCmd_Unit_rot::CutsceneCmd_Unit_rot()
{
    m_listQuat.m_pHead = nullptr;
    m_listQuat.m_pTail = nullptr;
    m_listQuat.m_Count = 0;
    m_fRot = 0.0f;
    m_type = 6;
}
#else
INCLUDE_ASM(_ZN3btl5event20CutsceneCmd_Unit_rotC1Ev);
#endif

btl::event::CutsceneCmd_Unit_rot::~CutsceneCmd_Unit_rot()
{
    m_listQuat.Clear();
}

// D0 is emitted with the D1 definition
void btl::event::CutsceneCmd_Unit_rot::Read(void *&a_pData, const btl::event::CutsceneDataHeader *a_pHeader)
{
    ReadBaseData(a_pData);
    btl::event::CutsceneDataReader::ReadEndianAdjust32(a_pData, &m_fRot, 4, 1);
    if (m_fRot > -0.0001f && m_fRot < 0.0001f)
    {
        m_fRot = 0.0f;
    }
}

INCLUDE_ASM(_ZN3btl5event20CutsceneCmd_Unit_rot3RunEPNS0_18CutsceneCmdPackageEf);
#ifdef NON_MATCHING
// 309/320 words differ
void btl::event::CutsceneCmd_Unit_rot::Reset(btl::event::CutsceneCmdPackage *pPackage)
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
        gfw::SmartPointer<btl::Action> spAction(pItem->m_Element);
        gfw::SmartPointer<btl::Unit> spUnit(spAction.m_p->m_spUnit);
        gfw::SmartPointer<btl::Control> spControl(spUnit.m_p->m_spControl);
        gfw::ListItem<gfw::Quat> *pQuat = m_listQuat.m_pHead;
        spControl.m_p->SetRotationUnlessLooking(pQuat != nullptr ? &pQuat->m_Element : nullptr, 0);
        gfw::ListItem<gfw::Quat> *pFirst = m_listQuat.m_pHead;
        gfw::ListItem<gfw::Quat> *pNext = pFirst->m_pNext;
        m_listQuat.m_pHead = pNext;
        if (pNext != nullptr)
        {
            pNext->m_pPrev = nullptr;
        }
        else
        {
            m_listQuat.m_pTail = nullptr;
        }
        m_listQuat.DeleteItem(pFirst);
        --m_listQuat.m_Count;
        pItem = pItem->m_pNext;
    }
}

#else
INCLUDE_ASM(_ZN3btl5event20CutsceneCmd_Unit_rot5ResetEPNS0_18CutsceneCmdPackageE);
#endif
