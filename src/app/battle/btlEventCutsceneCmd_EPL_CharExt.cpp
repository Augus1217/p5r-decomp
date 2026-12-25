#include "include_asm.h"
#include "app/battle/btlEventCutsceneCmd_EPL_CharExt.h"
#include "app/battle/event/cutscene/command/btlCutsceneCmd_EPL_Char.h"

#ifdef NON_MATCHING
// 12/16 words differ
btl::event::CutsceneCmd_EPL_Char::CutsceneCmd_EPL_Char()
{
    m_type = 27;
    m_fScale = 1.0f;
}
#else
INCLUDE_ASM(_ZN3btl5event20CutsceneCmd_EPL_CharC1Ev);
#endif
