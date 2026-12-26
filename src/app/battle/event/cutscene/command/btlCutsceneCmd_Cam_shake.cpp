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

#ifdef NON_MATCHING
// 33/49 words differ
btl::event::CutsceneCmd_Cam_shake::~CutsceneCmd_Cam_shake()
{
}

#else
btl::event::CutsceneCmd_Cam_shake::~CutsceneCmd_Cam_shake()
{
}

#endif

#ifdef NON_MATCHING
// 34/50 words differ
// emitted with the D1 definition
#else
// D0 is emitted with the D1 definition above
#endif

void btl::event::CutsceneCmd_Cam_shake::Read(void *&a_pData, btl::event::CutsceneDataHeader const *a_pHeader)
{
    ReadBaseData(a_pData);
    btl::event::CutsceneDataReader::ReadEndianAdjust32(a_pData, &m_type, 4, 1);
    btl::event::CutsceneDataReader::ReadEndianAdjust32(a_pData, &m_scale, 4, 1);
    btl::event::CutsceneDataReader::ReadEndianAdjust32(a_pData, &m_speed, 4, 1);
    btl::event::CutsceneDataReader::ReadEndianAdjust32(a_pData, &m_fadeInTime, 4, 1);
    btl::event::CutsceneDataReader::ReadEndianAdjust32(a_pData, &m_fadeOutTime, 4, 1);
}

#ifdef NON_MATCHING
// 2/48 words differ
void btl::event::CutsceneCmd_Cam_shake::Run(btl::event::CutsceneCmdPackage *a_pPackage, f32 a_fElapsedTime)
{
    if ((m_flg & 4) == 0)
    {
        a_pPackage->m_pPackage->m_Flags.EndFadeIn = 0;
        camShakeStart(m_type);
    }
    f32 rate;
    if (m_fadeInTime > 0.0f && m_fadeInTime >= a_fElapsedTime)
    {
        rate = a_fElapsedTime / m_fadeInTime;
    }
    else
    {
        f32 fadeOutStart = m_fLife - m_fadeOutTime;
        rate = 1.0f;
        if (m_fadeOutTime > 0.0f && fadeOutStart <= a_fElapsedTime && (m_flg & 0x20000) == 0)
        {
            rate = 1.0f - (a_fElapsedTime - fadeOutStart) / m_fadeOutTime;
        }
    }
    f32 clamped = __builtin_fminf(rate, 1.0f);
    if (rate < 0.0f)
    {
        clamped = 0.0f;
    }
    camShakeSetScale(m_scale * clamped);
    camShakeSetSpeed(m_speed);
}

#else
#ifdef NON_MATCHING
// 1/48 words differ
void btl::event::CutsceneCmd_Cam_shake::Run(btl::event::CutsceneCmdPackage *a_pPackage, f32 a_fElapsedTime)
{
    if ((m_flg & 4) == 0)
    {
        a_pPackage->m_pPackage->m_Flags.EndFadeIn = 0;
        camShakeStart(m_type);
    }
    f32 rate;
    if (m_fadeInTime > 0.0f && m_fadeInTime >= a_fElapsedTime)
    {
        rate = a_fElapsedTime / m_fadeInTime;
    }
    else
    {
        f32 fadeOutStart = m_fLife - m_fadeOutTime;
        rate = 1.0f;
        if (m_fadeOutTime > 0.0f && fadeOutStart <= a_fElapsedTime && (m_flg & 0x20000) == 0)
        {
            rate = 1.0f - (a_fElapsedTime - fadeOutStart) / m_fadeOutTime;
        }
    }
    f32 clamped = rate > 1.0f ? 1.0f : rate;
    if (rate < 0.0f)
    {
        clamped = 0.0f;
    }
    camShakeSetScale(m_scale * clamped);
    camShakeSetSpeed(m_speed);
}
#else
INCLUDE_ASM(_ZN3btl5event21CutsceneCmd_Cam_shake3RunEPNS0_18CutsceneCmdPackageEf);
#endif

#endif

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

void btl::event::CutsceneCmd_Cam_shake::Reset(btl::event::CutsceneCmdPackage *pPackage)
{
    if ((m_flg & 4) != 0)
    {
        camShakeStop();
        btl::Flags &flags = pPackage->m_pPackage->m_Flags;
        if (!flags.ShakeCamera)
        {
            flags.EndFadeIn = 1;
        }
    }
}
