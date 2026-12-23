#include "include_asm.h"
#include "app/battle/event/cutscene/command/btlCutsceneCmd_Fld_HDR.h"

btl::event::CutsceneCmd_Fld_HDR::CutsceneCmd_Fld_HDR()
{
    m_type = 15;
    m_fPower = 1.0f;
}

INCLUDE_ASM(_ZN3btl5event19CutsceneCmd_Fld_HDRD0Ev);
INCLUDE_ASM(_ZN3btl5event19CutsceneCmd_Fld_HDR4ReadERPvPKNS0_18CutsceneDataHeaderE);
INCLUDE_ASM(_ZN3btl5event19CutsceneCmd_Fld_HDR3RunEPNS0_18CutsceneCmdPackageEf);
INCLUDE_ASM(btlCutsceneResetSlotSingle);
INCLUDE_ASM(_ZN3btl5event21CutsceneCmd_Fld_HDR_IC1Ev);
INCLUDE_ASM(_ZN3btl5event21CutsceneCmd_Fld_HDR_I4ReadERPvPKNS0_18CutsceneDataHeaderE);
INCLUDE_ASM(_ZN3btl5event21CutsceneCmd_Fld_HDR_I3RunEPNS0_18CutsceneCmdPackageEf);
INCLUDE_ASM(_ZN3btl5event19CutsceneCmd_Fld_HDRD1Ev);
INCLUDE_ASM(_ZN3btl5event21CutsceneCmd_Fld_HDR_ID0Ev);
