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
INCLUDE_ASM(_ZN3gfw10ObjectListINS_4QuatEED1Ev);
INCLUDE_ASM(_ZN3gfw10ObjectListINS_6Point3EED1Ev);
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
void btl::event::CutsceneCmd_Unit_Anim::AfterCall(btl::event::CutsceneCmdPackage *pPackage)
{
    m_listBefore.Clear();
    m_listQuat.Clear();
}
#else
INCLUDE_ASM(_ZN3btl5event21CutsceneCmd_Unit_Anim9AfterCallEPNS0_18CutsceneCmdPackageE);
#endif

btl::event::CutsceneCmd_Unit_Anim *btl::event::CutsceneCmd_Unit_Anim::SetExecute(char loopType)
{
    m_loopType = loopType;
    return this;
}

btl::event::CutsceneCmd_Unit_Anim *btl::event::CutsceneCmd_Unit_Anim::SetSpeed(f32 speed)
{
    m_fAnimSpeed = speed;
    return this;
}

btl::event::CutsceneCmd_Unit_Anim *btl::event::CutsceneCmd_Unit_Anim::SetStartTime(f32 startTime)
{
    m_fAnimStartTime = startTime;
    return this;
}

btl::event::CutsceneCmd_Unit_Anim *btl::event::CutsceneCmd_Unit_Anim::SetEndTime(f32 endTime)
{
    m_blend = endTime;
    return this;
}

INCLUDE_ASM(_ZN3gfw10ObjectListINS_6Point3EED0Ev);
template <>
gfw::ListItem<gfw::Point3> *gfw::ObjectList<gfw::Point3>::NewItem()
{
    return static_cast<gfw::ListItem<gfw::Point3> *>(gfw::MemObject::operator new(32));
}

template <>
void gfw::ObjectList<gfw::Point3>::DeleteItem(gfw::ListItem<gfw::Point3> *pItem)
{
    delete pItem;
}

INCLUDE_ASM(_ZN3gfw10ObjectListINS_4QuatEED0Ev);
template <>
gfw::ListItem<gfw::Quat> *gfw::ObjectList<gfw::Quat>::NewItem()
{
    return static_cast<gfw::ListItem<gfw::Quat> *>(gfw::MemObject::operator new(32));
}

template <>
void gfw::ObjectList<gfw::Quat>::DeleteItem(gfw::ListItem<gfw::Quat> *pItem)
{
    delete pItem;
}
