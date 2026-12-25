#include "include_asm.h"
#include "app/battle/event/cutscene/command/btlCutsceneCmd_Unit_outline.h"
#include "app/battle/event/cutscene/command/btlCutsceneCmd_Env_blur.h"

#ifdef NON_MATCHING
// 9/20 words differ
btl::event::CutsceneCmd_Unit_Outline::CutsceneCmd_Unit_Outline()
{
    m_listBasis.m_pHead = nullptr;
    m_listBasis.m_pTail = nullptr;
    m_listBasis.m_Count = 0;
    m_type = 37;
}
#else
INCLUDE_ASM(_ZN3btl5event24CutsceneCmd_Unit_OutlineC1Ev);
#endif

#ifdef NON_MATCHING
// 12/85 words differ
btl::event::CutsceneCmd_Unit_Outline::~CutsceneCmd_Unit_Outline()
{
}

#else
#ifdef NON_MATCHING
// 12/85 words differ
btl::event::CutsceneCmd_Unit_Outline::~CutsceneCmd_Unit_Outline()
{
}
#else
INCLUDE_ASM(_ZN3btl5event24CutsceneCmd_Unit_OutlineD1Ev);
#endif

#endif

#ifdef NON_MATCHING
// 1/1 words differ
// D0 is emitted with the D1 definition above
#else
#ifdef NON_MATCHING
// 0/9 words differ
// emitted with the D1 definition
#else
INCLUDE_ASM(_ZN3btl5event24CutsceneCmd_Unit_OutlineD0Ev);
#endif

#endif

void btl::event::CutsceneCmd_Unit_Outline::Read(void*& a_pData, btl::event::CutsceneDataHeader const* a_pHeader)
{
    u8 value;

    ReadBaseData(a_pData);
    btl::event::CutsceneDataReader::Read8BitData(a_pData, &value, 1, 1);
    m_flg = (value << 15) | (m_flg & 0xFFFF7FFF);
}

INCLUDE_ASM(_ZN3btl5event24CutsceneCmd_Unit_Outline3RunEPNS0_18CutsceneCmdPackageEf);
INCLUDE_ASM(_ZN3btl5event24CutsceneCmd_Unit_Outline5ResetEPNS0_18CutsceneCmdPackageE);
