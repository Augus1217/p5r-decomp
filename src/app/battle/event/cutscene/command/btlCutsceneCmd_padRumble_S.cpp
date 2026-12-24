#include "include_asm.h"
#include "app/battle/event/cutscene/command/btlCutsceneCmd_padRumble_S.h"
#include "app/pad/padRumble.h"

btl::event::CutsceneCmd_padRumble_S::CutsceneCmd_padRumble_S()
{
    m_bRumbleEnable = 0;
    m_type = 69;
}

INCLUDE_ASM(_ZN3btl5event23CutsceneCmd_padRumble_SD1Ev);
INCLUDE_ASM(_ZN3btl5event23CutsceneCmd_padRumble_SD0Ev);
void btl::event::CutsceneCmd_padRumble_S::Run()
{
    if ((m_flg & 4) == 0)
    {
        padRumbleStartS(0, m_nOnceFrame, m_nOnceWait, m_nRumbleNum, (s32)__builtin_ceilf(m_fLife * 30.0f));
    }
}

void btl::event::CutsceneCmd_padRumble_S::Reset()
{
    padRumbleStop(0);
}
