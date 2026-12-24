#include "include_asm.h"
#include "app/battle/event/cutscene/command/btlCutsceneCmd_Unit_Anim.h"
#include "app/battle/event/cutscene/command/btlCutsceneCmd_Env_blur.h"

INCLUDE_ASM(_ZN3btl5event21CutsceneCmd_Unit_AnimC1Ev);
INCLUDE_ASM(_ZN3btl5event21CutsceneCmd_Unit_AnimD1Ev);
INCLUDE_ASM(_ZN3gfw11PointerListIPvED1Ev);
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
INCLUDE_ASM(_ZN3btl5event21CutsceneCmd_Unit_Anim9AfterCallEPNS0_18CutsceneCmdPackageE);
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

INCLUDE_ASM(_ZN3gfw10ObjectListINS_6Point3EE10DeleteItemEPNS_8ListItemIS1_EE);
INCLUDE_ASM(_ZN3btl5event22CutsceneCmd_ObjectListD0Ev);
INCLUDE_ASM(_ZN3gfw11PointerListIPvE7NewItemEv);
INCLUDE_ASM(_ZN3gfw11PointerListIPvE10DeleteItemEPNS_8ListItemIS1_EE);
