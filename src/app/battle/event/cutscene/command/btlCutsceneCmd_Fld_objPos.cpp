#include "include_asm.h"
#include "app/battle/event/cutscene/command/btlCutsceneCmd_Fld_objPos.h"
#include "app/battle/event/cutscene/command/btlCutsceneCmd_padRumble_L.h"

btl::event::CutsceneCmd_Fld_objPos::CutsceneCmd_Fld_objPos()
{
    m_type = 82;
    m_Time = 0.0f;
}

INCLUDE_ASM(_ZN3btl5event22CutsceneCmd_Fld_objPosD1Ev);
INCLUDE_ASM(_ZN3btl5event22CutsceneCmd_Fld_objPosD0Ev);
