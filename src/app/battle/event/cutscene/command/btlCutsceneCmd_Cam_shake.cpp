#include "include_asm.h"
#include "app/battle/event/cutscene/command/btlCutsceneCmd_Cam_shake.h"
#include "app/graphics/camera/camShake.h"
#include "app/battle/event/cutscene/command/btlCutsceneCmd_Env_blur.h"
#include "app/battle/event/cutscene/command/btlCutsceneCmd_Unit_Anim.h"

btl::event::CutsceneCmd_Cam_shake::CutsceneCmd_Cam_shake()
{
    CutsceneCmd_Base::m_type = 65;
    m_type = 0;
    m_scale = 0.0f;
    m_speed = 0.0f;
    m_fadeInTime = 0.0f;
    m_fadeOutTime = 0.0f;
}

INCLUDE_ASM(_ZN3btl5event21CutsceneCmd_Cam_shakeD1Ev);
INCLUDE_ASM(_ZN3btl5event21CutsceneCmd_Cam_shakeD0Ev);
void btl::event::CutsceneCmd_Cam_shake::Read(void *&a_pData, btl::event::CutsceneDataHeader const *a_pHeader)
{
    ReadBaseData(a_pData);
    btl::event::CutsceneDataReader::ReadEndianAdjust32(a_pData, &m_type, 4, 1);
    btl::event::CutsceneDataReader::ReadEndianAdjust32(a_pData, &m_scale, 4, 1);
    btl::event::CutsceneDataReader::ReadEndianAdjust32(a_pData, &m_speed, 4, 1);
    btl::event::CutsceneDataReader::ReadEndianAdjust32(a_pData, &m_fadeInTime, 4, 1);
    btl::event::CutsceneDataReader::ReadEndianAdjust32(a_pData, &m_fadeOutTime, 4, 1);
}

INCLUDE_ASM(_ZN3btl5event21CutsceneCmd_Cam_shake3RunEPNS0_18CutsceneCmdPackageEf);
void btl::event::CutsceneCmd_Cam_shake::AfterRun(btl::event::CutsceneCmdPackage *pPackage)
{
    Run(pPackage, m_fLife);
    if ((m_flg & 0x20000) == 0)
    {
        camShakeStop();
        btl::Flags &flags = pPackage->m_pPackage->m_Flags;
        if (!flags.ShakeCamera)
        {
            flags.EndFadeIn = 1;
        }
    }
}

void btl::event::CutsceneCmd_Cam_shake::Reset(btl::event::CutsceneCmdPackage *a0)
{
    if ((m_flg & 4) != 0)
    {
        camShakeStop();
        btl::Flags &flags = a0->m_pPackage->m_Flags;
        if (!flags.ShakeCamera)
        {
            flags.EndFadeIn = 1;
        }
    }
}
