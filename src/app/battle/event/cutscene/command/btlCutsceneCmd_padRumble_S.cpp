#include "include_asm.h"
#include "app/battle/event/cutscene/command/btlCutsceneCmd_padRumble_S.h"
#include "app/pad/padRumble.h"

INCLUDE_ASM(_ZN3btl5event23CutsceneCmd_padRumble_SC1Ev);
INCLUDE_ASM(_ZN3btl5event23CutsceneCmd_padRumble_SD1Ev);
INCLUDE_ASM(_ZN3btl5event23CutsceneCmd_padRumble_SD0Ev);
void btl::event::CutsceneCmd_padRumble_S::Run()
{
    if ((m_flg & 4) == 0)
    {
        padRumbleStartS(0, m_nOnceFrame, m_nOnceWait, m_nRumbleNum, (s32)__builtin_ceilf(m_fLife * 30.0f));
    }
}

INCLUDE_ASM(_ZN3btl5event23CutsceneCmd_padRumble_S5ResetEv);
