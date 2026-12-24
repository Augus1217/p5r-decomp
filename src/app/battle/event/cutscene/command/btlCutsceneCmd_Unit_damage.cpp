#include "include_asm.h"
#include "app/battle/event/cutscene/command/btlCutsceneCmd_Unit_damage.h"
#include "app/battle/event/cutscene/command/btlCutsceneCmd_Env_blur.h"
#include "app/battle/event/cutscene/command/btlCutsceneCmd_Base.h"

INCLUDE_ASM(_ZN3btl5event23CutsceneCmd_Unit_damageC1Ev);
INCLUDE_ASM(_ZN3btl5event23CutsceneCmd_Unit_damageD1Ev);
INCLUDE_ASM(_ZN3btl5event23CutsceneCmd_Unit_damageD0Ev);
void btl::event::CutsceneCmd_Unit_damage::Read(void *&a_pData, btl::event::CutsceneDataHeader const *a_pHeader)
{
    u8 value;
    u8 kind;
    ReadBaseData(a_pData);
    kind = 0;
    btlCutsceneCmdSetKindBase(&kind, 0);
    btlCutsceneCmdSetKindSub(&kind, 2);
    kind &= 0xF1;
    CutsceneDataReader::Read8BitData(a_pData, &value, 1, 1);
    m_areaInvoke = value;
    CutsceneDataReader::ReadEndianAdjust32(a_pData, &m_fAnimSpeed, 4, 1);
    if (m_fAnimSpeed > -0.0001f && m_fAnimSpeed < 0.0001f) {
        m_fAnimSpeed = 0.0f;
    }
    CutsceneDataReader::ReadEndianAdjust32(a_pData, &m_nEfficacy, 4, 1);
}

INCLUDE_ASM(_ZN3btl5event23CutsceneCmd_Unit_damage3RunEPNS0_18CutsceneCmdPackageEf);
INCLUDE_ASM(_ZN3btl5event23CutsceneCmd_Unit_damage5ResetEPNS0_18CutsceneCmdPackageE);
