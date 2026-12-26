#include "include_asm.h"
#include "app/battle/event/cutscene/command/btlCutsceneCmd_Cam_Chara_lookLine.h"
#include "app/battle/btlAction_types.h"
#include "app/battle/event/cutscene/command/btlCutsceneCmd_Cam_Chara_view.h"

INCLUDE_ASM(_ZN3btl5event30CutsceneCmd_Cam_Chara_lookLineD0Ev);
f32 btlCutsceneCmdCamCharaGetRotDeg(btlCutsceneCmdCamChara *pCmd)
{
    return reinterpret_cast<btl::event::CutsceneCmd_Cam_Chara *>(pCmd)->m_fRotDeg;
}

INCLUDE_ASM(_ZN3btl5event30CutsceneCmd_Cam_Chara_lookLineD1Ev);
INCLUDE_ASM(_ZN3btl5event29CutsceneCmd_Cam_Chara_lerpAimD0Ev);
#ifdef NON_MATCHING
// 6/7 words differ
f32 btl::event::CutsceneCmd_Cam_Chara_view::Reset()
{
    return m_fRotDeg + m_fInterpRate * (m_fRotGoal - m_fRotDeg);
}
#else
INCLUDE_ASM(_ZN3btl5event26CutsceneCmd_Cam_Chara_view5ResetEv);
#endif
