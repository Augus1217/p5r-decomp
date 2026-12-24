#include "include_asm.h"
#include "app/battle/event/cutscene/command/btlCutsceneCmd_Unit_damage.h"
#include "app/battle/event/cutscene/command/btlCutsceneCmd_Env_blur.h"
#include "app/battle/event/cutscene/command/btlCutsceneCmd_Base.h"
#include "app/battle/event/cutscene/command/btlCutsceneCmd_Base.h"

#ifdef NON_MATCHING
// 57/64 words differ
btl::event::CutsceneCmd_Unit_damage::CutsceneCmd_Unit_damage()
{
    m_areaInvoke = 0;
    btlCutsceneCmdSetKindBase(&m_areaInvoke, 0);
    btlCutsceneCmdSetKindSub(&m_areaInvoke, 2);
    m_areaInvoke &= 0xF1;
    m_type = 31;
    m_fAnimSpeed = 1.0f;
    m_nEfficacy = 0;
    if (!m_spInvoke.Remove() && m_spInvoke.m_p != nullptr)
    {
        delete m_spInvoke.m_p;
        m_spInvoke.m_p = nullptr;
    }
    m_spInvoke.m_p = nullptr;
}

#else
#ifdef NON_MATCHING
// 59/68 words differ
btl::event::CutsceneCmd_Unit_damage::CutsceneCmd_Unit_damage()
{
    m_listBefore.m_pTail = nullptr;
    m_listBefore.m_Count = 0;
    m_listQuat.m_pTail = nullptr;
    m_listQuat.m_Count = 0;
    m_areaInvoke = 0;
    btlCutsceneCmdSetKindBase(&m_areaInvoke, 0);
    btlCutsceneCmdSetKindSub(&m_areaInvoke, 2);
    m_areaInvoke &= 0xF1;
    m_type = 31;
    m_fAnimSpeed = 1.0f;
    m_nEfficacy = 0;
    if (!m_spInvoke.Remove() && m_spInvoke.m_p != nullptr)
    {
        delete m_spInvoke.m_p;
        m_spInvoke.m_p = nullptr;
    }
    m_spInvoke.m_p = nullptr;
}

#else
#ifdef NON_MATCHING
// 61/67 words differ
btl::event::CutsceneCmd_Unit_damage::CutsceneCmd_Unit_damage()
{
    m_listBefore.m_pTail = nullptr;
    m_listBefore.m_Count = 0;
    m_listQuat.m_pTail = nullptr;
    m_listQuat.m_Count = 0;
    m_listBefore.m_pHead = nullptr;
    m_listQuat.m_pHead = nullptr;
    m_areaInvoke = 0;
    btlCutsceneCmdSetKindBase(&m_areaInvoke, 0);
    btlCutsceneCmdSetKindSub(&m_areaInvoke, 2);
    m_areaInvoke &= 0xF1;
    m_type = 31;
    m_fAnimSpeed = 1.0f;
    m_nEfficacy = 0;
    if (!m_spInvoke.Remove() && m_spInvoke.m_p != nullptr)
    {
        delete m_spInvoke.m_p;
    }
    m_spInvoke.m_p = nullptr;
}
#else
INCLUDE_ASM(_ZN3btl5event23CutsceneCmd_Unit_damageC1Ev);
#endif

#endif

#endif

#ifdef NON_MATCHING
// 107/108 words differ
btl::event::CutsceneCmd_Unit_damage::~CutsceneCmd_Unit_damage()
{
}

#else
#ifdef NON_MATCHING
// 18/160 words differ
btl::event::CutsceneCmd_Unit_damage::~CutsceneCmd_Unit_damage()
{
    m_listBefore.Clear();
}

#else
#ifdef NON_MATCHING
// 18/160 words differ
btl::event::CutsceneCmd_Unit_damage::~CutsceneCmd_Unit_damage()
{
    m_listBefore.Clear();
}
#else
INCLUDE_ASM(_ZN3btl5event23CutsceneCmd_Unit_damageD1Ev);
#endif

#endif

#endif

INCLUDE_ASM(_ZN3btl5event23CutsceneCmd_Unit_damageD0Ev);
void btl::event::CutsceneCmd_Unit_damage::Read(void *&a_pData, btl::event::CutsceneDataHeader const *a_pHeader)
{
    u8 value;
    u8 kind;
    ReadBaseData(a_pData);
    kind = 0;
    btlCutsceneCmdSetKindBase(&kind, 0);
    btlCutsceneCmdSetKindSub(&kind, 2);
    kind &= 0xF1;
    CutsceneDataReader::Read8BitData(a_pData, &value, 1, 1);
    m_areaInvoke = value;
    CutsceneDataReader::ReadEndianAdjust32(a_pData, &m_fAnimSpeed, 4, 1);
    if (m_fAnimSpeed > -0.0001f && m_fAnimSpeed < 0.0001f) {
        m_fAnimSpeed = 0.0f;
    }
    CutsceneDataReader::ReadEndianAdjust32(a_pData, &m_nEfficacy, 4, 1);
}

INCLUDE_ASM(_ZN3btl5event23CutsceneCmd_Unit_damage3RunEPNS0_18CutsceneCmdPackageEf);
INCLUDE_ASM(_ZN3btl5event23CutsceneCmd_Unit_damage5ResetEPNS0_18CutsceneCmdPackageE);
