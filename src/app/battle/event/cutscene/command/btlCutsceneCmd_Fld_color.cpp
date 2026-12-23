#include "include_asm.h"
#include "app/battle/event/cutscene/command/btlCutsceneCmd_Fld_color.h"

btl::event::CutsceneCmd_Fld_color::CutsceneCmd_Fld_color()
{
    *(u32 *)&m_Color = 0;
    m_type = 14;
}

INCLUDE_ASM(_ZN3btl5event21CutsceneCmd_Fld_colorD1Ev);
INCLUDE_ASM(_ZN3btl5event21CutsceneCmd_Fld_colorD0Ev);
INCLUDE_ASM(btlCutsceneCmdLoadColor);
INCLUDE_ASM(_ZN3btl5event21CutsceneCmd_Fld_color3RunEPNS0_18CutsceneCmdPackageEf);
INCLUDE_ASM(_ZN3btl5event21CutsceneCmd_Fld_color5ResetEPNS0_18CutsceneCmdPackageE);
INCLUDE_ASM(_ZN3btl5event26CutsceneCmd_Fld_colorStateC1Ev);
INCLUDE_ASM(_ZN3btl5event26CutsceneCmd_Fld_colorStateD1Ev);
INCLUDE_ASM(_ZN3btl5event26CutsceneCmd_Fld_colorStateD0Ev);
INCLUDE_ASM(_ZN3btl5event26CutsceneCmd_Fld_colorState3RunEPNS0_18CutsceneCmdPackageEf);
