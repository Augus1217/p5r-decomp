#include "include_asm.h"
#include "app/battle/event/cutscene/command/btlCutsceneCmd_Unit_rotUnit.h"
#include "app/battle/event/cutscene/command/btlCutsceneCmd_Env_blur.h"
#include "app/battle/event/cutscene/command/btlCutsceneCmd_Base.h"
#include "app/battle/event/cutscene/command/btlCutsceneCmd_Base.h"
#include "app/battle/btlUnit.h"

#ifdef NON_MATCHING
// 16/87 words differ
btl::event::CutsceneCmd_Unit_rotUnit::CutsceneCmd_Unit_rotUnit()
{
    m_listQuat.m_pHead = nullptr;
    m_listQuat.m_pTail = nullptr;
    m_listQuat.m_Count = 0;
    m_spLookat.m_pPrev = nullptr;
    m_spLookat.m_pNext = nullptr;
    m_spLookat.m_p = nullptr;
    m_type = 44;
    btl::event::Area *pArea = new btl::event::Area;
    pArea->data = 0;
    btlCutsceneCmdSetKindBase(&pArea->data, 0);
    btlCutsceneCmdSetKindSub(&pArea->data, 2);
    pArea->data &= 0xF1;
    gfw::SmartPointer<btl::event::Area> spArea(pArea);
    btlEventCmdListMergeOwned(reinterpret_cast<btlSmartPointerNode *>(&m_spLookat), reinterpret_cast<btlSmartPointerNode *>(&spArea));
}
#else
INCLUDE_ASM(_ZN3btl5event24CutsceneCmd_Unit_rotUnitC1Ev);
#endif

#ifdef NON_MATCHING
// 100/101 words differ
btl::event::CutsceneCmd_Unit_rotUnit::~CutsceneCmd_Unit_rotUnit()
{
}

#else
#ifdef NON_MATCHING
// 96/116 words differ
btl::event::CutsceneCmd_Unit_rotUnit::~CutsceneCmd_Unit_rotUnit()
{
    m_listQuat.Clear();
}

#else
#ifdef NON_MATCHING
// 124/149 words differ
btl::event::CutsceneCmd_Unit_rotUnit::~CutsceneCmd_Unit_rotUnit()
{
    m_listQuat.Clear();
    if (!m_spLookat.Remove() && m_spLookat.m_p != nullptr)
    {
        delete m_spLookat.m_p;
        m_spLookat.m_p = nullptr;
    }
    m_spLookat.m_p = nullptr;
}
#else
INCLUDE_ASM(_ZN3btl5event24CutsceneCmd_Unit_rotUnitD1Ev);
#endif

#endif

#endif

#ifdef NON_MATCHING
// 1/1 words differ
// emitted with the D1 definition
#else
#ifdef NON_MATCHING
// 1/1 words differ
// D0 is emitted with the D1 definition
#else
#ifdef NON_MATCHING
// 1/1 words differ
// D0 is emitted with the D1 definition above
#else
INCLUDE_ASM(_ZN3btl5event24CutsceneCmd_Unit_rotUnitD0Ev);
#endif

#endif

#endif

void btl::event::CutsceneCmd_Unit_rotUnit::Read(void **a_pData, btl::event::CutsceneDataHeader *a_pHeader)
{
    ReadBaseData(*a_pData);
    u8 value;
    btl::event::CutsceneDataReader::Read8BitData(*a_pData, &value, 1, 1);
    u8 *dst = reinterpret_cast<u8 *>(m_spLookat.m_p);
    *dst = value;
}

INCLUDE_ASM(_ZN3btl5event24CutsceneCmd_Unit_rotUnit3RunEPNS0_18CutsceneCmdPackageEf);
#ifdef NON_MATCHING
// 258/321 words differ
void btl::event::CutsceneCmd_Unit_rotUnit::Reset(btl::event::CutsceneCmdPackage *a0)
{
    if ((m_flg & 4) == 0)
    {
        return;
    }
    gfw::PointerList<gfw::SmartPointer<btl::Action> > list;
    list.m_pTail = nullptr;
    list.m_Count = 0;
    list.m_pHead = nullptr;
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
INCLUDE_ASM(_ZN3btl5event24CutsceneCmd_Unit_rotUnit5ResetEPNS0_18CutsceneCmdPackageE);
#endif
