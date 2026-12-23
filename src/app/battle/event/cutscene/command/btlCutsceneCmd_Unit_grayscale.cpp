#include "include_asm.h"
#include "app/battle/event/cutscene/command/btlCutsceneCmd_Unit_grayscale.h"
#include "app/battle/event/cutscene/command/btlCutsceneCmd_Unit_Color.h"

#ifdef NON_MATCHING
// 11/20 words differ
btl::event::CutsceneCmd_Unit_grayscale::CutsceneCmd_Unit_grayscale()
{
    m_type = 60;
    m_pPrev = 0;
    m_Num = 0;
    m_spItem = (s64)(btlCutsceneUnitListVtblRef + 16);
    m_pNext = 0;
}
#else
INCLUDE_ASM(_ZN3btl5event26CutsceneCmd_Unit_grayscaleC1Ev);
#endif

INCLUDE_ASM(_ZN3btl5event26CutsceneCmd_Unit_grayscaleD1Ev);
INCLUDE_ASM(_ZN3btl5event26CutsceneCmd_Unit_grayscaleD0Ev);
INCLUDE_ASM(_ZN3btl5event26CutsceneCmd_Unit_grayscale4ReadERPvPKNS0_18CutsceneDataHeaderE);
INCLUDE_ASM(_ZN3btl5event26CutsceneCmd_Unit_grayscale3RunEPNS0_18CutsceneCmdPackageE);
INCLUDE_ASM(_ZN3btl5event26CutsceneCmd_Unit_grayscale5ResetEPNS0_18CutsceneCmdPackageE);
