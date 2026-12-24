#include "include_asm.h"
#include "app/battle/event/cutscene/command/btlCutsceneCmd_Unit_Anim.h"
#include "app/battle/event/cutscene/command/btlCutsceneCmd_Env_blur.h"

#ifdef NON_MATCHING
// 23/30 words differ
btl::event::CutsceneCmd_Unit_Anim::CutsceneCmd_Unit_Anim()
{
    m_type = 1;
    m_animType = 0;
    m_loopType = 1;
    m_fAnimStartTime = 0.0f;
    m_fAnimSpeed = 1.0f;
    m_blend = -0.01f;
}
#else
INCLUDE_ASM(_ZN3btl5event21CutsceneCmd_Unit_AnimC1Ev);
#endif

INCLUDE_ASM(_ZN3btl5event21CutsceneCmd_Unit_AnimD1Ev);
INCLUDE_ASM(_ZN3gfw11PointerListIPvED1Ev);
#ifdef NON_MATCHING
// 9/29 words differ
__attribute__((gnu_inline)) inline gfw::List::~List()
{
}

template <class T0>
gfw::ObjectList<T0>::~ObjectList()
{
    gfw::ListItem<> *pItem = m_pHead;
    if (pItem != nullptr)
    {
        gfw::ListItem<> *pNext = pItem->m_pNext;
        gfw::ObjectList<T0>::DeleteItem(reinterpret_cast<gfw::ListItem<T0> *>(pItem));
        while (pNext != nullptr)
        {
            pItem = pNext;
            pNext = pItem->m_pNext;
            DeleteItem(reinterpret_cast<gfw::ListItem<T0> *>(pItem));
        }
    }
    m_Count = 0;
    m_pHead = nullptr;
    m_pTail = nullptr;
}

template gfw::ObjectList<gfw::Point3>::~ObjectList();
#else
INCLUDE_ASM(_ZN3gfw10ObjectListINS_6Point3EED1Ev);
#endif

INCLUDE_ASM(_ZN3btl5event21CutsceneCmd_Unit_AnimD0Ev);
void btl::event::CutsceneCmd_Unit_Anim::Read(void *&a_pData, btl::event::CutsceneDataHeader const *a_pHeader)
{
    ReadBaseData(a_pData);
    u8 animType;
    btl::event::CutsceneDataReader::Read8BitData(a_pData, &animType, 1, 1);
    m_animType = animType;
    u8 loopType;
    btl::event::CutsceneDataReader::Read8BitData(a_pData, &loopType, 1, 1);
    SetExecute(loopType);
    btl::event::CutsceneDataReader::ReadEndianAdjust32(a_pData, &m_fAnimSpeed, 4, 1);
    if (m_fAnimSpeed > -0.0001f && m_fAnimSpeed < 0.0001f)
    {
        m_fAnimSpeed = 0.0f;
    }
    btl::event::CutsceneDataReader::ReadEndianAdjust32(a_pData, &m_fAnimStartTime, 4, 1);
    if (m_fAnimStartTime > -0.0001f && m_fAnimStartTime < 0.0001f)
    {
        m_fAnimStartTime = 0.0f;
    }
    m_blend = -0.01f;
    if ((u32)a_pHeader->version >> 17 >= 0x581)
    {
        btl::event::CutsceneDataReader::ReadEndianAdjust32(a_pData, &m_blend, 4, 1);
        if (m_blend > -0.0001f && m_blend < 0.0001f)
        {
            m_blend = 0.0f;
        }
    }
}

INCLUDE_ASM(_ZN3btl5event21CutsceneCmd_Unit_Anim3RunEPNS0_18CutsceneCmdPackageEf);
INCLUDE_ASM(_ZN3btl5event21CutsceneCmd_Unit_Anim20PreservationPositionEPNS0_18CutsceneCmdPackageE);
INCLUDE_ASM(_ZN3btl5event21CutsceneCmd_Unit_Anim8AfterRunEPNS0_18CutsceneCmdPackageE);
INCLUDE_ASM(_ZN3btl5event21CutsceneCmd_Unit_Anim5ResetEPNS0_18CutsceneCmdPackageE);
INCLUDE_ASM(_ZN3btl5event21CutsceneCmd_Unit_Anim5IsEndEPNS0_18CutsceneCmdPackageE);
#ifdef NON_MATCHING
// 4/34 words differ
void btl::event::CutsceneCmd_Unit_Anim::AfterCall(btl::event::CutsceneCmdPackage *a0)
{
    gfw::ObjectList<gfw::Point3> *pBefore = &m_listBefore;
    gfw::ListItem<> *pItem = pBefore->m_pHead;
    while (pItem != nullptr)
    {
        gfw::ListItem<> *pNext = pItem->m_pNext;
        pBefore->DeleteItem(reinterpret_cast<gfw::ListItem<gfw::Point3> *>(pItem));
        pItem = pNext;
    }
    pBefore->m_pHead = nullptr;
    pBefore->m_Count = 0;
    pBefore->m_pTail = nullptr;
    gfw::PointerList<void *> *pQuat = &m_listQuat;
    pItem = pQuat->m_pHead;
    while (pItem != nullptr)
    {
        gfw::ListItem<> *pNext = pItem->m_pNext;
        pQuat->DeleteItem(reinterpret_cast<gfw::ListItem<void *> *>(pItem));
        pItem = pNext;
    }
    pQuat->m_pHead = nullptr;
    pQuat->m_Count = 0;
    pQuat->m_pTail = nullptr;
}
#else
INCLUDE_ASM(_ZN3btl5event21CutsceneCmd_Unit_Anim9AfterCallEPNS0_18CutsceneCmdPackageE);
#endif

btl::event::CutsceneCmd_Unit_Anim *btl::event::CutsceneCmd_Unit_Anim::SetExecute(char a0)
{
    m_loopType = a0;
    return this;
}

btl::event::CutsceneCmd_Unit_Anim *btl::event::CutsceneCmd_Unit_Anim::SetSpeed(f32 a0)
{
    m_fAnimSpeed = a0;
    return this;
}

btl::event::CutsceneCmd_Unit_Anim *btl::event::CutsceneCmd_Unit_Anim::SetStartTime(f32 a0)
{
    m_fAnimStartTime = a0;
    return this;
}

btl::event::CutsceneCmd_Unit_Anim *btl::event::CutsceneCmd_Unit_Anim::SetEndTime(f32 a0)
{
    m_blend = a0;
    return this;
}

INCLUDE_ASM(_ZN3gfw10ObjectListINS_6Point3EED0Ev);
s64 btl::event::CutsceneCmd_PointerList::NewItem()
{
    return (s64)gfw::MemObject::operator new(32);
}

template <class T0>
void gfw::ObjectList<T0>::DeleteItem(gfw::ListItem<T0> *pItem)
{
    if (pItem != nullptr)
    {
        gfw::MemObject::operator delete(pItem);
    }
}

template void gfw::ObjectList<gfw::Point3>::DeleteItem(gfw::ListItem<gfw::Point3> *pItem);
INCLUDE_ASM(_ZN3btl5event22CutsceneCmd_ObjectListD0Ev);
template <>
gfw::ListItem<void *> *gfw::PointerList<void *>::NewItem()
{
    return static_cast<gfw::ListItem<void *> *>(gfw::MemObject::operator new(32));
}

template <class T0>
void gfw::PointerList<T0>::DeleteItem(gfw::ListItem<T0> *pItem)
{
    if (pItem != nullptr)
    {
        gfw::MemObject::operator delete(pItem);
    }
}

template void gfw::PointerList<void *>::DeleteItem(gfw::ListItem<void *> *pItem);
