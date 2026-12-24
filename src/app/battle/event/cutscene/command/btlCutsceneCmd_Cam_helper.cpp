#include "include_asm.h"
#include "app/battle/event/cutscene/command/btlCutsceneCmd_Cam_helper.h"
#include "app/battle/event/cutscene/command/btlCutsceneCmd_Env_blur.h"
#include "target/core/src/graphics/gfdNode.h"
#include "app/battle/gfw/src/core/gfwScene.h"
#include "app/battle/gfw/src/core/gfwStage.h"

#ifdef NON_MATCHING
// 1/15 words differ
btl::event::CutsceneCmd_Cam_helper::CutsceneCmd_Cam_helper()
{
    m_type = 76;
    m_pPackage = nullptr;
    m_nObjectID = 0;
    m_nHelperID = 0;
}

#else
#ifdef NON_MATCHING
// 1/15 words differ
btl::event::CutsceneCmd_Cam_helper::CutsceneCmd_Cam_helper()
{
    m_type = 76;
    m_pPackage = nullptr;
    m_nObjectID = 0;
    m_nHelperID = 0;
}
#else
INCLUDE_ASM(_ZN3btl5event22CutsceneCmd_Cam_helperC1Ev);
#endif

#endif

#ifdef NON_MATCHING
// 7/9 words differ
btl::event::CutsceneCmd_Cam_helper::~CutsceneCmd_Cam_helper()
{
}
#else
INCLUDE_ASM(_ZN3btl5event22CutsceneCmd_Cam_helperD0Ev);
#endif

void btl::event::CutsceneCmd_Cam_helper::Read(void *&a_pData, btl::event::CutsceneDataHeader const *a_pHeader)
{
    ReadBaseData(a_pData);
    btl::event::CutsceneDataReader::ReadEndianAdjust32(a_pData, &m_nObjectID, 4, 1);
    btl::event::CutsceneDataReader::ReadEndianAdjust32(a_pData, &m_nHelperID, 4, 1);
}

INCLUDE_ASM(_ZN3btl5event22CutsceneCmd_Cam_helper3RunEPNS0_18CutsceneCmdPackageEf);
INCLUDE_ASM(btlCutsceneGetHelperMatrixThunk);
INCLUDE_ASM(btlCutsceneGetResrcHelperMatrix);
