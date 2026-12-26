#include "include_asm.h"
#include "app/battle/event/cutscene/command/btlCutsceneCmd_Snd_play.h"
#include "app/battle/event/cutscene/command/btlCutsceneCmd_Env_blur.h"
#include "app/battle/event/cutscene/command/btlCutsceneCmd_Unit_state.h"
#include "app/battle/btlSound.h"
#include "app/sound/soundApp.h"

INCLUDE_ASM(_ZN3btl5event25CutsceneCmd_Fld_HDR_resetC1Ev);
#ifdef NON_MATCHING
// 33/49 words differ
void btlCutsceneCmdDestructEffectList(btl::event::CutsceneCmd_Persona_show *pCmd)
{
    pCmd->CutsceneCmd_Base::~CutsceneCmd_Base();
}

#else
void btlCutsceneCmdDestructEffectList(btl::event::CutsceneCmd_Persona_show *pCmd)
{
    pCmd->CutsceneCmd_Base::~CutsceneCmd_Base();
}

#endif

INCLUDE_ASM(_ZN3btl5event25CutsceneCmd_Fld_HDR_resetD0Ev);
void btl::event::CutsceneCmd_Unit_anim::Load(void **reader)
{
    ((btl::event::CutsceneCmd_Base *)this)->ReadBaseData(*reader);
    btl::event::CutsceneDataReader::ReadEndianAdjust32(*reader, &m_UnitId, 4, 1);
    btl::event::CutsceneDataReader::ReadEndianAdjust32(*reader, &m_AnimId, 4, 1);
    btl::event::CutsceneDataReader::ReadEndianAdjust32(*reader, &m_BlendTime, 4, 1);
    if (m_BlendTime > -0.0001f && m_BlendTime < 0.0001f)
    {
        m_BlendTime = 0.0f;
    }
    btl::event::CutsceneDataReader::ReadEndianAdjust32(*reader, &m_Speed, 4, 1);
    if (m_Speed > -0.0001f && m_Speed < 0.0001f)
    {
        m_Speed = 0.0f;
    }
    btl::event::CutsceneDataReader::Read8BitData(*reader, &m_Loop, 1, 1);
}

INCLUDE_ASM(_ZN3btl5event21CutsceneCmd_Unit_anim6UpdateEPNS0_18CutsceneCmdPackageE);
INCLUDE_ASM(_ZN3btl5event23CutsceneCmd_Unit_motionC1Ev);
void btlCutsceneCmdDestructTargetList(btl::event::CutsceneCmd_Unit_state *pCmd)
{
    pCmd->CutsceneCmd_Base::~CutsceneCmd_Base();
}

INCLUDE_ASM(_ZN3btl5event23CutsceneCmd_Unit_motionD0Ev);
INCLUDE_ASM(_ZN3btl5event21CutsceneCmd_Env_color4LoadEPPvPj);
INCLUDE_ASM(_ZN3btl5event21CutsceneCmd_Env_color6UpdateEPNS0_18CutsceneCmdPackageEf);
INCLUDE_ASM(_ZN3btl5event24CutsceneCmd_Env_colorSet6UpdateEPNS0_18CutsceneCmdPackageE);
INCLUDE_ASM(_ZN3btl5event30CutsceneCmd_padRumble_SPersonaC1Ev);
INCLUDE_ASM(_ZN3btl5event30CutsceneCmd_padRumble_SPersonaD0Ev);
INCLUDE_ASM(_ZN3btl5event30CutsceneCmd_padRumble_SPersona4LoadEv);
INCLUDE_ASM(_ZN3btl5event24CutsceneCmd_Persona_loadC1Ev);
INCLUDE_ASM(_ZN3btl5event24CutsceneCmd_Persona_loadD0Ev);
INCLUDE_ASM(_ZN3btl5event24CutsceneCmd_Persona_load4LoadEv);
INCLUDE_ASM(_ZN3btl5event24CutsceneCmd_Persona_showC1Ev);
INCLUDE_ASM(_ZN3btl5event24CutsceneCmd_Persona_showD0Ev);
INCLUDE_ASM(_ZN3btl5event24CutsceneCmd_Persona_show4LoadEv);
INCLUDE_ASM(_ZN3btl5event24CutsceneCmd_Persona_hideC1Ev);
INCLUDE_ASM(_ZN3btl5event24CutsceneCmd_Persona_hideD0Ev);
INCLUDE_ASM(_ZN3btl5event24CutsceneCmd_Persona_hide4LoadEv);
btl::event::CutsceneCmd_Snd_play::CutsceneCmd_Snd_play()
{
    m_PlayId = 0;
    m_type = 92;
}

INCLUDE_ASM(_ZN3gfw10ObjectListINS_8RGBAByteEED0Ev_0);
INCLUDE_ASM(_ZN3btl5event20CutsceneCmd_Snd_playD0Ev);
void btl::event::CutsceneCmd_Snd_play::Read(void *&a_pData, btl::event::CutsceneDataHeader const *a_pHeader)
{
    ReadBaseData(a_pData);
    btl::event::CutsceneDataReader::ReadEndianAdjust32(a_pData, &m_PlayId, 4, 1);
}

void btl::event::CutsceneCmd_Snd_play::Run(btl::event::CutsceneCmdPackage *a_pPackage, f32 a_fElapsedTime)
{
    if ((m_flg & 4) == 0)
    {
        btlSoundPlayCue(static_cast<u32>(m_PlayId));
    }
}

void btlCutsceneCmdOnFinish(void *)
{
}

INCLUDE_ASM(_ZN3btl5event26CutsceneCmd_Snd_playSingleC1Ev);
INCLUDE_ASM(_ZN3btl5event26CutsceneCmd_Snd_playSingleD0Ev);
void btl::event::CutsceneCmd_Snd_playSingle::Run(btl::event::CutsceneCmdPackage *a_pPackage, f32 a_fElapsedTime)
{
    if ((m_flg & 4) == 0)
    {
        soundAppPlayerPlaySingle(static_cast<u32>(m_SoundId));
    }
}
