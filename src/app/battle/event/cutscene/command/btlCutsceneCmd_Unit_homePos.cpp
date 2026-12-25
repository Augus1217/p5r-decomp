#include "include_asm.h"
#include "app/battle/event/cutscene/command/btlCutsceneCmd_Unit_homePos.h"

INCLUDE_ASM(_ZN3btl5event24CutsceneCmd_Unit_homePosC1Ev);
#ifdef NON_MATCHING
// 17/114 words differ
btl::event::CutsceneCmd_Unit_homePos::~CutsceneCmd_Unit_homePos()
{
    m_listBefore.Clear();
    m_listQuat.Clear();
}

#else
#ifdef NON_MATCHING
// 17/114 words differ
btl::event::CutsceneCmd_Unit_homePos::~CutsceneCmd_Unit_homePos()
{
    m_listBefore.Clear();
    m_listQuat.Clear();
}
#else
INCLUDE_ASM(_ZN3btl5event24CutsceneCmd_Unit_homePosD1Ev);
#endif

#endif

#ifdef NON_MATCHING
// 1/1 words differ
// D0 is emitted with the D1 definition above
#else
#ifdef NON_MATCHING
// 1/1 words differ
// D0 is emitted with the D1 definition above
#else
INCLUDE_ASM(_ZN3btl5event24CutsceneCmd_Unit_homePosD0Ev);
#endif

#endif

#ifdef NON_MATCHING
// 5/5 words differ
void btl::event::CutsceneCmd_Unit_homePos::Read(void *&a_pData, const btl::event::CutsceneDataHeader *a_pHeader)
{
    ReadBaseData(a_pData);
}
#else
INCLUDE_ASM(_ZN3btl5event24CutsceneCmd_Unit_homePos4ReadERPvPKNS0_18CutsceneDataHeaderE);
#endif

INCLUDE_ASM(_ZN3btl5event24CutsceneCmd_Unit_homePos3RunEPNS0_18CutsceneCmdPackageEf);
INCLUDE_ASM(_ZN3btl5event24CutsceneCmd_Unit_homePos5ResetEPNS0_18CutsceneCmdPackageE);
