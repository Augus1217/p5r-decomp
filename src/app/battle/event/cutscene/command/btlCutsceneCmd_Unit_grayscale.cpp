#include "include_asm.h"
#include "app/battle/event/cutscene/command/btlCutsceneCmd_Unit_grayscale.h"
#include "app/battle/event/cutscene/command/btlCutsceneCmd_Unit_Color.h"
#include "app/battle/event/cutscene/command/btlCutsceneCmd_Env_blur.h"

#ifdef NON_MATCHING
// 11/20 words differ
btl::event::CutsceneCmd_Unit_grayscale::CutsceneCmd_Unit_grayscale()
{
    m_type = 60;
    m_listBasis.m_pTail = nullptr;
    m_listBasis.m_Count = 0;
    m_listBasis.m_pHead = nullptr;
}

#else
INCLUDE_ASM(_ZN3btl5event26CutsceneCmd_Unit_grayscaleC1Ev);
#endif

INCLUDE_ASM(_ZN3btl5event26CutsceneCmd_Unit_grayscaleD1Ev);
INCLUDE_ASM(_ZN3btl5event26CutsceneCmd_Unit_grayscaleD0Ev);
void btl::event::CutsceneCmd_Unit_grayscale::Read(void *&a_pData, const btl::event::CutsceneDataHeader *a_pHeader)
{
    u8 value;

    ReadBaseData(a_pData);
    btl::event::CutsceneDataReader::Read8BitData(a_pData, &value, 1, 1);
    m_flg = (value << 15) | (m_flg & 0xFFFF7FFF);
}

INCLUDE_ASM(_ZN3btl5event26CutsceneCmd_Unit_grayscale3RunEPNS0_18CutsceneCmdPackageE);
INCLUDE_ASM(_ZN3btl5event26CutsceneCmd_Unit_grayscale5ResetEPNS0_18CutsceneCmdPackageE);
