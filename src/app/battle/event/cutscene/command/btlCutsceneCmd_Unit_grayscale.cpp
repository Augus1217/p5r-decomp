#include "include_asm.h"
#include "app/battle/event/cutscene/command/btlCutsceneCmd_Unit_grayscale.h"
#include "app/battle/event/cutscene/command/btlCutsceneCmd_Unit_Color.h"
#include "app/battle/event/cutscene/command/btlCutsceneCmd_Env_blur.h"
#include "app/battle/btlUnit.h"

#ifdef NON_MATCHING
// 11/20 words differ
btl::event::CutsceneCmd_Unit_grayscale::CutsceneCmd_Unit_grayscale()
{
    m_type = 60;
    m_listBasis.m_pTail = nullptr;
    m_listBasis.m_Count = 0;
    m_listBasis.m_pHead = nullptr;
}

#else
INCLUDE_ASM(_ZN3btl5event26CutsceneCmd_Unit_grayscaleC1Ev);
#endif

INCLUDE_ASM(_ZN3btl5event26CutsceneCmd_Unit_grayscaleD1Ev);
INCLUDE_ASM(_ZN3btl5event26CutsceneCmd_Unit_grayscaleD0Ev);
void btl::event::CutsceneCmd_Unit_grayscale::Read(void *&a_pData, const btl::event::CutsceneDataHeader *a_pHeader)
{
    u8 value;

    ReadBaseData(a_pData);
    btl::event::CutsceneDataReader::Read8BitData(a_pData, &value, 1, 1);
    m_flg = (value << 15) | (m_flg & 0xFFFF7FFF);
}

#ifdef NON_MATCHING
// 92/440 words differ
void btl::event::CutsceneCmd_Unit_grayscale::Run(btl::event::CutsceneCmdPackage *pPackage)
{
    gfw::PointerList<gfw::SmartPointer<btl::Action> > list;
    list.m_pTail = nullptr;
    list.m_Count = 0;
    list.m_pHead = nullptr;
    GetProcessUnitFromArea(pPackage, m_spArea, &list);
    gfw::ListItem<gfw::SmartPointer<btl::Action> > *pItem = list.m_pHead;
    while (pItem != nullptr)
    {
        gfw::SmartPointer<btl::Unit> spUnit = pItem->m_Element->m_spUnit;
        gfw::SmartPointer<btl::Control> spControl = spUnit->m_spControl;
        pItem = pItem->m_pNext;
    }
}
#else
INCLUDE_ASM(_ZN3btl5event26CutsceneCmd_Unit_grayscale3RunEPNS0_18CutsceneCmdPackageE);
#endif

#ifdef NON_MATCHING
// 94/248 words differ
void btl::event::CutsceneCmd_Unit_grayscale::Reset(btl::event::CutsceneCmdPackage *pPackage)
{
    gfw::PointerList<gfw::SmartPointer<btl::Action> > list;
    list.m_pTail = nullptr;
    list.m_Count = 0;
    list.m_pHead = nullptr;
    GetProcessUnitFromArea(pPackage, m_spArea, &list);
    gfw::ListItem<gfw::SmartPointer<btl::Action> > *pItem = list.m_pHead;
    while (pItem != nullptr)
    {
        gfw::SmartPointer<btl::Unit> spUnit = pItem->m_Element->m_spUnit;
        gfw::SmartPointer<btl::Control> spControl = spUnit->m_spControl;
        pItem = pItem->m_pNext;
    }
}
#else
INCLUDE_ASM(_ZN3btl5event26CutsceneCmd_Unit_grayscale5ResetEPNS0_18CutsceneCmdPackageE);
#endif
