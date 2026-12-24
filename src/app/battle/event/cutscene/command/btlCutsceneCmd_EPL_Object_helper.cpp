#include "include_asm.h"
#include "app/battle/event/cutscene/command/btlCutsceneCmd_EPL_Object_helper.h"
#include "app/battle/gfw/src/core/gfwEffect.h"
#include "app/battle/event/cutscene/command/btlCutsceneCmd_Env_blur.h"
#include "app/resource/resrcApp.h"
#include "target/core/src/graphics/gfdMesh.h"
#include "app/battle/event/cutscene/command/btlCutsceneCmd_Unit_Anim.h"

INCLUDE_ASM(_ZN3btl5event29CutsceneCmd_EPL_Object_helperC1Ev);
INCLUDE_ASM(_ZN3btl5event29CutsceneCmd_EPL_Object_helperD0Ev);
void btl::event::CutsceneCmd_EPL_Object_helper::Read(void *&a_pData, btl::event::CutsceneDataHeader const*a_pHeader)
{
    CutsceneCmd_EPL_Ex::Read(a_pData, a_pHeader);
    btl::event::CutsceneDataReader::ReadEndianAdjust32(a_pData, &m_nHelperID, 4, 1);
    m_nObjectID = 0;
    if ((u32)a_pHeader->version >> 16 >= 0xD03)
    {
        btl::event::CutsceneDataReader::ReadEndianAdjust32(a_pData, &m_nObjectID, 4, 1);
    }
}

INCLUDE_ASM(_ZN3btl5event29CutsceneCmd_EPL_Object_helper3RunEPNS0_18CutsceneCmdPackageEf);
INCLUDE_ASM(_ZN3btl5event29CutsceneCmd_EPL_Object_helper5ResetEPNS0_18CutsceneCmdPackageE);
INCLUDE_ASM(_ZN3btl5event29CutsceneCmd_EPL_Object_helper4LoadEv);
#ifdef NON_MATCHING
// 8/8 words differ
char btl::event::CutsceneCmd_EPL_Object_helper::IsReady() const
{
    if (m_spEffect.m_p == nullptr)
    {
        return 0;
    }
    return gfwEffectIsReady(m_spEffect.m_p);
}
#else
INCLUDE_ASM(_ZNK3btl5event29CutsceneCmd_EPL_Object_helper7IsReadyEv);
#endif
