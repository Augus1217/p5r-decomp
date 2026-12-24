#include "include_asm.h"
#include "app/battle/event/cutscene/command/btlCutsceneCmd_EPL_Char_helper.h"
#include "app/battle/event/cutscene/command/btlCutsceneCmd_Env_blur.h"
#include "app/battle/event/cutscene/command/btlCutsceneCmd_Base.h"
#include "target/core/src/kernel/gfdMemory.h"
#include "target/ps3/src/device/gfdDeviceMemory.h"
#include "lib/nn/gfx/detail.h"

INCLUDE_ASM(_ZN3btl5event27CutsceneCmd_EPL_Char_helperC1Ev);
INCLUDE_ASM(_ZN3btl5event27CutsceneCmd_EPL_Char_helperD1Ev);
INCLUDE_ASM(_ZN3btl5event27CutsceneCmd_EPL_Char_helperD0Ev);
INCLUDE_ASM(_ZN3btl5event27CutsceneCmd_EPL_Char_helper4ReadERPvPKNS0_18CutsceneDataHeaderE);
INCLUDE_ASM(_ZNK3btl5event27CutsceneCmd_EPL_Char_helper7IsReadyEv);
INCLUDE_ASM(_ZN3btl5event27CutsceneCmd_EPL_Char_helper3RunEPNS0_18CutsceneCmdPackageEf);
void btl::event::CutsceneCmd_EPL_Char_helper::AfterRun(btl::event::CutsceneCmdPackage *pPackage)
{
    Run(pPackage, m_fLife);
    if ((m_flg & 0x1000) == 0 && m_fLife != 0.0f)
    {
        Reset(pPackage);
    }
}

INCLUDE_ASM(_ZN3btl5event27CutsceneCmd_EPL_Char_helper5ResetEPNS0_18CutsceneCmdPackageE);
