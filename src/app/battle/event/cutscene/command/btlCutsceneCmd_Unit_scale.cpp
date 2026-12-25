#include "include_asm.h"
#include "app/battle/event/cutscene/command/btlCutsceneCmd_Unit_scale.h"
#include "app/battle/event/cutscene/command/btlCutsceneCmd_Env_blur.h"
#include "app/data/datTable.h"
#include "app/battle/btlUnit.h"
#include "app/battle/boss/btlBoss_LAST1.h"

btl::event::CutsceneCmd_Unit_scale::CutsceneCmd_Unit_scale()
{
    m_fScale = 0.0f;
    m_type = 49;
}

#ifdef NON_MATCHING
// 33/49 words differ
btl::event::CutsceneCmd_Unit_scale::~CutsceneCmd_Unit_scale()
{
}
#else
INCLUDE_ASM(_ZN3btl5event22CutsceneCmd_Unit_scaleD1Ev);
#endif

#ifdef NON_MATCHING
// 1/1 words differ
// emitted with the D1 definition
#else
INCLUDE_ASM(_ZN3btl5event22CutsceneCmd_Unit_scaleD0Ev);
#endif

void btl::event::CutsceneCmd_Unit_scale::Read(void *&a_pData, const btl::event::CutsceneDataHeader *a_pHeader)
{
    ReadBaseData(a_pData);
    CutsceneDataReader::ReadEndianAdjust32(a_pData, &m_fScale, 4, 1);
    if (m_fScale > -0.0001f && m_fScale < 0.0001f)
    {
        m_fScale = 0.0f;
    }
}

INCLUDE_ASM(_ZN3btl5event22CutsceneCmd_Unit_scale3RunEPNS0_18CutsceneCmdPackageEf);
INCLUDE_ASM(_ZN3btl5event22CutsceneCmd_Unit_scale5ResetEPNS0_18CutsceneCmdPackageE);
