#include "include_asm.h"
#include "app/battle/event/cutscene/command/btlCutsceneCmd_Gui_damagePanel.h"
#include "app/battle/event/cutscene/command/btlCutsceneCmd_Env_blur.h"

btl::event::CutsceneCmd_Gui_damagePanel::CutsceneCmd_Gui_damagePanel()
{
    m_HpRate[0] = 0;
    m_HpRate[1] = 0;
    m_HpRate[2] = 0;
    m_HpRate[3] = 0;
    m_DamageValue = 0.0f;
    m_type = 104;
    m_Mode = 0;
}

#ifdef NON_MATCHING
// 33/49 words differ
btl::event::CutsceneCmd_Gui_damagePanel::~CutsceneCmd_Gui_damagePanel()
{
}

#else
INCLUDE_ASM(_ZN3btl5event27CutsceneCmd_Gui_damagePanelD1Ev);
#endif

#ifdef NON_MATCHING
// 1/1 words differ
// D0 is emitted with the D1 definition
#else
INCLUDE_ASM(_ZN3btl5event27CutsceneCmd_Gui_damagePanelD0Ev);
#endif

void btl::event::CutsceneCmd_Gui_damagePanel::Read(void *&a_pData, const btl::event::CutsceneDataHeader *a_pHeader)
{
    ReadBaseData(a_pData);
    btl::event::CutsceneDataReader::ReadEndianAdjust32(a_pData, &m_Mode, 4, 1);
    btl::event::CutsceneDataReader::ReadEndianAdjust32(a_pData, m_HpRate, 4, 1);
    f32 *pHpRate = reinterpret_cast<f32 *>(m_HpRate);
    if (*pHpRate > -0.0001f && *pHpRate < 0.0001f) {
        *pHpRate = 0.0f;
    }
    btl::event::CutsceneDataReader::ReadEndianAdjust32(a_pData, &m_DamageValue, 4, 1);
    if (m_DamageValue > -0.0001f && m_DamageValue < 0.0001f) {
        m_DamageValue = 0.0f;
    }
}

INCLUDE_ASM(_ZN3btl5event27CutsceneCmd_Gui_damagePanel3RunEPNS0_18CutsceneCmdPackageEf);
void btl::event::CutsceneCmd_Gui_damagePanel::Reset(btl::event::CutsceneCmdPackage*)
{
}
