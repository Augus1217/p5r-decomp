#include "include_asm.h"
#include "app/battle/event/cutscene/command/btlCutsceneCmd_Unit_homePos.h"

#ifdef NON_MATCHING
// 14/26 words differ
btl::event::CutsceneCmd_Unit_homePos::CutsceneCmd_Unit_homePos()
{
    m_listBefore.m_pTail = nullptr;
    m_listBefore.m_Count = 0;
    m_listBefore.m_pHead = nullptr;
    m_listQuat.m_pTail = nullptr;
    m_listQuat.m_Count = 0;
    m_listQuat.m_pHead = nullptr;
    m_type = 8;
}
#else
INCLUDE_ASM(_ZN3btl5event24CutsceneCmd_Unit_homePosC1Ev);
#endif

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

void btl::event::CutsceneCmd_Unit_homePos::Read(void *&a_pData, const btl::event::CutsceneDataHeader *a_pHeader)
{
    ReadBaseData(a_pData);
}

INCLUDE_ASM(_ZN3btl5event24CutsceneCmd_Unit_homePos3RunEPNS0_18CutsceneCmdPackageEf);
INCLUDE_ASM(_ZN3btl5event24CutsceneCmd_Unit_homePos5ResetEPNS0_18CutsceneCmdPackageE);
