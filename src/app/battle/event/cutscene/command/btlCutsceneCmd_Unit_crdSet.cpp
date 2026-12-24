#include "include_asm.h"
#include "app/battle/event/cutscene/command/btlCutsceneCmd_Unit_crdSet.h"
#include "app/battle/event/cutscene/command/btlCutsceneCmd_Unit_Anim.h"
#include "app/battle/event/cutscene/command/btlCutsceneCmd_Env_blur.h"
#include "app/battle/btlUnit.h"

#ifdef NON_MATCHING
// 18/28 words differ
btl::event::CutsceneCmd_Unit_crdSet::CutsceneCmd_Unit_crdSet()
{
    m_listBefore.m_pTail = nullptr;
    m_listBefore.m_Count = 0;
    m_listQuat.m_pTail = nullptr;
    m_listQuat.m_Count = 0;
    m_listBefore.m_pHead = nullptr;
    m_fRotYDeg = 0;
    m_listQuat.m_pHead = nullptr;
    m_type = 4;
}

#else
#ifdef NON_MATCHING
// 15/27 words differ
btl::event::CutsceneCmd_Unit_crdSet::CutsceneCmd_Unit_crdSet()
{
    m_listBefore.m_pTail = nullptr;
    m_listBefore.m_Count = 0;
    m_listQuat.m_pTail = nullptr;
    m_listQuat.m_Count = 0;
    m_listBefore.m_pHead = nullptr;
    m_fRotYDeg = 0.0f;
    m_listQuat.m_pHead = nullptr;
    m_type = 4;
}
#else
INCLUDE_ASM(_ZN3btl5event23CutsceneCmd_Unit_crdSetC1Ev);
#endif

#endif

#ifdef NON_MATCHING
// 15/120 words differ
btl::event::CutsceneCmd_Unit_crdSet::~CutsceneCmd_Unit_crdSet()
{
    m_listBefore.Clear();
}

#else
#ifdef NON_MATCHING
// 15/120 words differ
btl::event::CutsceneCmd_Unit_crdSet::~CutsceneCmd_Unit_crdSet()
{
    m_listBefore.Clear();
}
#else
INCLUDE_ASM(_ZN3btl5event23CutsceneCmd_Unit_crdSetD1Ev);
#endif

#endif

#ifdef NON_MATCHING
// 1/1 words differ
// emitted with the D1 definition
#else
#ifdef NON_MATCHING
// 1/1 words differ
// D0 is emitted with the D1 definition above
#else
INCLUDE_ASM(_ZN3btl5event23CutsceneCmd_Unit_crdSetD0Ev);
#endif

#endif

void btl::event::CutsceneCmd_Unit_crdSet::Read(void **a_pData, btl::event::CutsceneDataHeader const *a_pHeader)
{
    f32 x;
    f32 y;
    f32 z;

    ReadBaseData(*a_pData);
    btl::event::CutsceneDataReader::ReadEndianAdjust32(*a_pData, &x, 4, 1);
    if (x > -0.0001f && x < 0.0001f)
    {
        x = 0.0f;
    }
    btl::event::CutsceneDataReader::ReadEndianAdjust32(*a_pData, &y, 4, 1);
    if (y > -0.0001f && y < 0.0001f)
    {
        y = 0.0f;
    }
    btl::event::CutsceneDataReader::ReadEndianAdjust32(*a_pData, &z, 4, 1);
    if (z > -0.0001f && z < 0.0001f)
    {
        z = 0.0f;
    }
    m_v3Pos.m_Pnt.y = y;
    m_v3Pos.m_Pnt.x = x;
    m_v3Pos.m_Pnt.z = z;
    btl::event::CutsceneDataReader::ReadEndianAdjust32(*a_pData, &m_fRotYDeg, 4, 1);
    if (m_fRotYDeg > -0.0001f && m_fRotYDeg < 0.0001f)
    {
        m_fRotYDeg = 0.0f;
    }
}

INCLUDE_ASM(_ZN3btl5event23CutsceneCmd_Unit_crdSet3RunEPNS0_18CutsceneCmdPackageEf);
#ifdef NON_MATCHING
// 311/336 words differ
void btl::event::CutsceneCmd_Unit_crdSet::Reset(btl::event::CutsceneCmdPackage *a0)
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
        gfw::SmartPointer<btl::Action> spAction = pItem->m_Element;
        {
            gfw::SmartPointer<btl::Unit> spUnit = spAction->m_spUnit;
            gfw::SmartPointer<btl::Control> spControl = spUnit->m_spControl;
            gfw::ListItem<gfw::Point3> *pBefore = reinterpret_cast<gfw::ListItem<gfw::Point3> *>(m_listBefore.m_pHead);
            gfw::ListItem<gfw::Quat> *pQuat = reinterpret_cast<gfw::ListItem<gfw::Quat> *>(m_listQuat.m_pHead);
            gfw::Point3 *pPos = nullptr;
            gfw::Quat *pRot = nullptr;
            if (pBefore != nullptr)
            {
                pPos = &pBefore->m_Element;
            }
            if (pQuat != nullptr)
            {
                pRot = &pQuat->m_Element;
            }
            spControl->SetPose(pPos, pRot, 0);
        }
        gfw::ListItem<gfw::Point3> *pBeforeHead = reinterpret_cast<gfw::ListItem<gfw::Point3> *>(m_listBefore.m_pHead);
        m_listBefore.m_pHead = reinterpret_cast<gfw::ListItem<> *>(pBeforeHead->m_pNext);
        if (pBeforeHead->m_pNext != nullptr)
        {
            pBeforeHead->m_pNext->m_pPrev = nullptr;
        }
        else
        {
            m_listBefore.m_pTail = nullptr;
        }
        m_listBefore.DeleteItem(pBeforeHead);
        m_listBefore.m_Count--;
        gfw::ListItem<gfw::Quat> *pQuatHead = reinterpret_cast<gfw::ListItem<gfw::Quat> *>(m_listQuat.m_pHead);
        m_listQuat.m_pHead = reinterpret_cast<gfw::ListItem<> *>(pQuatHead->m_pNext);
        if (pQuatHead->m_pNext != nullptr)
        {
            pQuatHead->m_pNext->m_pPrev = nullptr;
        }
        else
        {
            m_listQuat.m_pTail = nullptr;
        }
        m_listQuat.DeleteItem(pQuatHead);
        m_listQuat.m_Count--;
        pItem = pItem->m_pNext;
    }
}
#else
INCLUDE_ASM(_ZN3btl5event23CutsceneCmd_Unit_crdSet5ResetEPNS0_18CutsceneCmdPackageE);
#endif
