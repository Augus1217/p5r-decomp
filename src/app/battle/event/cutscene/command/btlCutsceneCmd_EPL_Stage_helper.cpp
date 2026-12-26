#include "include_asm.h"
#include "app/battle/event/cutscene/command/btlCutsceneCmd_EPL_Stage_helper.h"
#include "app/battle/event/cutscene/command/btlCutsceneCmd_Env_blur.h"
#include "app/battle/gfw/src/core/gfwScene.h"
#include "app/battle/gfw/src/core/gfwStage.h"

#ifdef NON_MATCHING
// 12/16 words differ
btl::event::CutsceneCmd_EPL_Stage_helper::CutsceneCmd_EPL_Stage_helper()
{
    m_type = 66;
    m_nHelperID = 0;
    m_bGetPos = false;
}

#else
#ifdef NON_MATCHING
// 12/16 words differ
btl::event::CutsceneCmd_EPL_Stage_helper::CutsceneCmd_EPL_Stage_helper()
{
    m_type = 66;
    m_nHelperID = 0;
    m_bGetPos = false;
}
#else
INCLUDE_ASM(_ZN3btl5event28CutsceneCmd_EPL_Stage_helperC1Ev);
#endif

#endif

#ifdef NON_MATCHING
// 6/9 words differ
btl::event::CutsceneCmd_EPL_Stage_helper::~CutsceneCmd_EPL_Stage_helper()
{
}
#else
INCLUDE_ASM(_ZN3btl5event28CutsceneCmd_EPL_Stage_helperD0Ev);
#endif

void btl::event::CutsceneCmd_EPL_Stage_helper::Read(void *&a_pData, btl::event::CutsceneDataHeader const *a_pHeader)
{
    CutsceneCmd_EPL_Ex::Read(a_pData, a_pHeader);
    btl::event::CutsceneDataReader::ReadEndianAdjust32(a_pData, &m_nHelperID, 4, 1);
}

#ifdef NON_MATCHING
// 110/117 words differ
s32 btl::event::CutsceneCmd_EPL_Stage_helper::GetMatrixByHelperID(btl::Package const *pPackage, gfw::Matrix4 &rMatrix, u32 helperId)
{
    gfw::SmartPointer<gfw::Scene> spScene = pPackage->m_spScene;
    gfw::SmartPointer<gfw::Stage> spStage = spScene->m_spStage;
    return spStage->GetMatrixByHelperID(rMatrix, helperId);
}

#else
#ifdef NON_MATCHING
// 111/127 words differ
s32 btl::event::CutsceneCmd_EPL_Stage_helper::GetMatrixByHelperID(btl::Package const *pPackage, gfw::Matrix4 &rMatrix, u32 helperId)
{
    gfw::SmartPointer<gfw::Scene> spScene(pPackage->m_spScene);
    gfw::SmartPointer<gfw::Stage> spStage(spScene.m_p->m_spStage);
    s32 result = spStage.m_p->GetMatrixByHelperID(rMatrix, helperId);
    return result;
}
#else
INCLUDE_ASM(_ZN3btl5event28CutsceneCmd_EPL_Stage_helper19GetMatrixByHelperIDEPKNS_7PackageERN3gfw7Matrix4Ej);
#endif

#endif

INCLUDE_ASM(_ZN3btl5event28CutsceneCmd_EPL_Stage_helper3RunEPNS0_18CutsceneCmdPackageEf);
INCLUDE_ASM(btlMatrixToQuat);
#ifdef NON_MATCHING
// 11/15 words differ
btl::event::CutsceneCmd_EPL_Ex_comb::CutsceneCmd_EPL_Ex_comb()
{
    m_type = 103;
    m_UnitId = 0;
}

#else
#ifdef NON_MATCHING
// 11/15 words differ
btl::event::CutsceneCmd_EPL_Ex_comb::CutsceneCmd_EPL_Ex_comb()
{
    m_type = 103;
    m_UnitId = 0;
}
#else
INCLUDE_ASM(_ZN3btl5event23CutsceneCmd_EPL_Ex_combC1Ev);
#endif

#endif

INCLUDE_ASM(_ZN3btl5event23CutsceneCmd_EPL_Ex_combD0Ev);
INCLUDE_ASM(_ZN3btl5event23CutsceneCmd_EPL_Ex_comb4LoadEv);
