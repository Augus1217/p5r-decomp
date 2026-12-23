#include "include_asm.h"
#include "app/battle/event/cutscene/command/btlCutsceneCmd_padRumble_S.h"
#include "app/pad/padRumble.h"

INCLUDE_ASM(_ZN3btl5event23CutsceneCmd_padRumble_SC1Ev);
INCLUDE_ASM(_ZN3btl5event23CutsceneCmd_padRumble_SD1Ev);
INCLUDE_ASM(_ZN3btl5event23CutsceneCmd_padRumble_SD0Ev);
void btl::event::CutsceneCmd_padRumble_S::Run()
{
    if ((m_Flags & 4) == 0)
    {
        padRumbleStartS(0, m_Duration, m_Interval, m_RepeatNum, (s32)__builtin_ceilf(m_Strength * 30.0f));
    }
}

INCLUDE_ASM(_ZN3btl5event23CutsceneCmd_padRumble_S5ResetEv);
