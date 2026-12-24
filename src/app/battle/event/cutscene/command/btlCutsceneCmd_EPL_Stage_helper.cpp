#include "include_asm.h"
#include "app/battle/event/cutscene/command/btlCutsceneCmd_EPL_Stage_helper.h"
#include "app/battle/event/cutscene/command/btlCutsceneCmd_Env_blur.h"
#include "app/battle/gfw/src/core/gfwScene.h"
#include "app/battle/gfw/src/core/gfwStage.h"

INCLUDE_ASM(_ZN3btl5event28CutsceneCmd_EPL_Stage_helperC1Ev);
INCLUDE_ASM(_ZN3btl5event28CutsceneCmd_EPL_Stage_helperD0Ev);
void btl::event::CutsceneCmd_EPL_Stage_helper::Read(void *&a_pData, btl::event::CutsceneDataHeader const *a_pHeader)
{
    CutsceneCmd_EPL_Ex::Read(a_pData, a_pHeader);
    btl::event::CutsceneDataReader::ReadEndianAdjust32(a_pData, &m_nHelperID, 4, 1);
}

INCLUDE_ASM(_ZN3btl5event28CutsceneCmd_EPL_Stage_helper19GetMatrixByHelperIDEPKNS_7PackageERN3gfw7Matrix4Ej);
INCLUDE_ASM(_ZN3btl5event28CutsceneCmd_EPL_Stage_helper3RunEPNS0_18CutsceneCmdPackageEf);
INCLUDE_ASM(btlMatrixToQuat);
INCLUDE_ASM(_ZN3btl5event23CutsceneCmd_EPL_Ex_combC1Ev);
INCLUDE_ASM(_ZN3btl5event23CutsceneCmd_EPL_Ex_combD0Ev);
INCLUDE_ASM(_ZN3btl5event23CutsceneCmd_EPL_Ex_comb4LoadEv);
