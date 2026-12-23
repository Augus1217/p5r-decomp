#include "include_asm.h"
#include "app/battle/event/cutscene/command/btlCutsceneCmd_Unit_crdSet.h"
#include "app/battle/event/cutscene/command/btlCutsceneCmd_Unit_Anim.h"

#ifdef NON_MATCHING
// 18/28 words differ
btl::event::CutsceneCmd_Unit_crdSet::CutsceneCmd_Unit_crdSet()
{
    m_pPointListTail = 0;
    m_PointCount = 0;
    m_pActionListTail = 0;
    m_ActionCount = 0;
    m_PointList = const_cast<char *>(btlCutsceneCmdUnitPathActionListVtbl + 16);
    m_pPointListHead = 0;
    m_AngleDeg = 0;
    m_ActionList = const_cast<char *>(btlCutsceneAreaUnitListVtblRef + 16);
    m_pActionListHead = 0;
    m_type = 4;
}
#else
INCLUDE_ASM(_ZN3btl5event23CutsceneCmd_Unit_crdSetC1Ev);
#endif

INCLUDE_ASM(_ZN3btl5event23CutsceneCmd_Unit_crdSetD1Ev);
INCLUDE_ASM(_ZN3btl5event23CutsceneCmd_Unit_crdSetD0Ev);
INCLUDE_ASM(_ZN3btl5event23CutsceneCmd_Unit_crdSet4ReadEPPvPKNS0_18CutsceneDataHeaderE);
INCLUDE_ASM(_ZN3btl5event23CutsceneCmd_Unit_crdSet3RunEPNS0_18CutsceneCmdPackageEf);
INCLUDE_ASM(_ZN3btl5event23CutsceneCmd_Unit_crdSet5ResetEPNS0_18CutsceneCmdPackageE);
