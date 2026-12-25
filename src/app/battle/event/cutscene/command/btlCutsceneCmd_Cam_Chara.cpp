#include "include_asm.h"
#include "app/battle/event/cutscene/command/btlCutsceneCmd_Cam_Chara.h"
#include "app/battle/event/cutscene/command/btlCutsceneCmd_Env_blur.h"
#include "app/battle/event/cutscene/command/btlCutsceneCmd_Unit_state.h"

INCLUDE_ASM(_ZN3btl5event21CutsceneCmd_Cam_CharaC1Ev);
void btlCutsceneCmdCamCharaDestruct(btl::event::CutsceneCmd_Unit_state *a0)
{
    a0->CutsceneCmd_Base::~CutsceneCmd_Base();
}

INCLUDE_ASM(_ZN3btl5event21CutsceneCmd_Cam_CharaD0Ev);
void btlCutsceneCmdLoadFloatParams(void **a1, void **a2, u32 *a3)
{
    btl::event::CutsceneCmd_Cam_Chara *pCmd = (btl::event::CutsceneCmd_Cam_Chara *)a1;

    pCmd->ReadBaseData(*a2);
    btl::event::CutsceneDataReader::ReadEndianAdjust32(*a2, &pCmd->m_fRange, 4, 1);
    btl::event::CutsceneDataReader::ReadEndianAdjust32(*a2, &pCmd->m_fHeight, 4, 1);
    btl::event::CutsceneDataReader::ReadEndianAdjust32(*a2, &pCmd->m_fLookHeight, 4, 1);
    if (*a3 >= 0x8060100)
    {
        btl::event::CutsceneDataReader::ReadEndianAdjust32(*a2, &pCmd->m_nHelperID, 4, 1);
    }
    btl::event::CutsceneDataReader::ReadEndianAdjust32(*a2, &pCmd->m_fRotDeg, 4, 1);
    btl::event::CutsceneDataReader::ReadEndianAdjust32(*a2, &pCmd->m_interpolationType, 4, 1);
}

INCLUDE_ASM(btlEventCmdCamSlideMakeCylinder);
INCLUDE_ASM(btlEventCmdListMerge);
INCLUDE_ASM(btlTimedTaskStep);
INCLUDE_ASM(btlEventCmdListInsertUnique);
#ifdef NON_MATCHING
// 2/8 words differ
void btl::event::CutsceneCmd_Cam_Chara::Run(btl::event::CutsceneCmdPackage *a_pPackage, f32 a_fElapsedTime)
{
    if ((m_flg & 4) == 0)
    {
        m_bFirstCallback = true;
    }
    EventCmdCamSlideMakeCylinder(1.0f);
}
#else
INCLUDE_ASM(_ZN3btl5event21CutsceneCmd_Cam_Chara3RunEPNS0_18CutsceneCmdPackageEf);
#endif

INCLUDE_ASM(_ZN3btl5event21CutsceneCmd_Cam_Chara9CallFirstEPNS0_18CutsceneCmdPackageE);
INCLUDE_ASM(_ZN3btl5event21CutsceneCmd_Cam_Chara14CalcCameraDataEPNS0_18CutsceneCmdPackageEN3gfw12SmartPointerINS0_4AreaEEEPNS4_6Point3ES9_);
INCLUDE_ASM(_ZN3btl5event21CutsceneCmd_Cam_Chara16SetViewTransformEPNS1_9LookAtArgEPN3gfw6Point3ES6_);
INCLUDE_ASM(_ZN3btl5event21CutsceneCmd_Cam_Chara18ApplyViewTransformEPl);
INCLUDE_ASM(_ZN3btl5event21CutsceneCmd_Cam_Chara9AfterCallEPNS0_18CutsceneCmdPackageE);
INCLUDE_ASM(_ZN3btl5event21CutsceneCmd_Cam_Chara12MakeCylinderEPNS0_18CutsceneCmdPackageEPN3gfw4NodeE);
INCLUDE_ASM(_ZN3btl5event26CutsceneCmd_Cam_Chara_gotoC1Ev);
INCLUDE_ASM(_ZN3btl5event26CutsceneCmd_Cam_Chara_gotoD0Ev);
INCLUDE_ASM(_ZN3btl5event26CutsceneCmd_Cam_Chara_goto3RunEPNS0_18CutsceneCmdPackageEf);
INCLUDE_ASM(_ZN3btl5event26CutsceneCmd_Cam_Chara_goto14CalcCameraDataEPNS0_18CutsceneCmdPackageEN3gfw12SmartPointerINS0_4AreaEEEPNS4_6Point3ES9_);
INCLUDE_ASM(_ZN3btl5event27CutsceneCmd_Cam_Chara_fixedC1Ev);
INCLUDE_ASM(_ZN3btl5event27CutsceneCmd_Cam_Chara_fixedD0Ev);
#ifdef NON_MATCHING
// 2/8 words differ
void btl::event::CutsceneCmd_Cam_Chara_fixed::Run(btl::event::CutsceneCmdPackage *a_pPackage, f32 a_fElapsedTime)
{
    if ((m_flg & 4) == 0)
    {
        m_bFirstCallback = true;
    }
    EventCmdCamSlideMakeCylinder(1.0f);
}
#else
INCLUDE_ASM(_ZN3btl5event27CutsceneCmd_Cam_Chara_fixed3RunEPNS0_18CutsceneCmdPackageEf);
#endif

f32 btl::event::CutsceneCmd_Cam_Chara_fixed::ApplyTarget(btlCutsceneCmdUnitDamageTarget_t **a0)
{
    return CutsceneCmd_Cam_Chara::CallFirst((btl::event::CutsceneCmdPackage *)a0);
}

INCLUDE_ASM(_ZN3btl5event26CutsceneCmd_Cam_Chara_lookC1Ev);
INCLUDE_ASM(_ZN3btl5event26CutsceneCmd_Cam_Chara_lookD0Ev);
INCLUDE_ASM(_ZN3btl5event26CutsceneCmd_Cam_Chara_look4ReadERPvPKNS0_18CutsceneDataHeaderE);
INCLUDE_ASM(_ZN3btl5event26CutsceneCmd_Cam_Chara_look3RunEPNS0_18CutsceneCmdPackageEf);
INCLUDE_ASM(_ZN3btl5event26CutsceneCmd_Cam_Chara_look14CalcCameraDataEPNS0_18CutsceneCmdPackageEPN3gfw16SmartPointer_btl5event5Area_EPNS4_6Point3ESA_);
INCLUDE_ASM(_ZN3btl5event30CutsceneCmd_Cam_Chara_lookLineC1Ev);
INCLUDE_ASM(_ZN3btl5event30CutsceneCmd_Cam_Chara_lookLine4ReadERPvPKNS0_18CutsceneDataHeaderE);
INCLUDE_ASM(_ZN3btl5event30CutsceneCmd_Cam_Chara_lookLine3RunEPNS0_18CutsceneCmdPackageEf);
INCLUDE_ASM(_ZN3btl5event30CutsceneCmd_Cam_Chara_lookLine14CalcCameraDataEPNS0_18CutsceneCmdPackageEPN3gfw16SmartPointer_btl5event5Area_EPNS4_6Point3ESA_);
INCLUDE_ASM(_ZN3btl5event29CutsceneCmd_Cam_Chara_lerpAimC1Ev);
INCLUDE_ASM(_ZN3btl5event29CutsceneCmd_Cam_Chara_lerpAim3RunEPNS0_18CutsceneCmdPackageEf);
INCLUDE_ASM(_ZN3btl5event29CutsceneCmd_Cam_Chara_lerpAim14CalcCameraDataEPNS0_18CutsceneCmdPackageEPN3gfw16SmartPointer_btl5event5Area_EPNS4_6Point3ESA_);
INCLUDE_ASM(_ZN3btl5event26CutsceneCmd_Cam_Chara_moveC1Ev);
INCLUDE_ASM(_ZN3btl5event26CutsceneCmd_Cam_Chara_moveD0Ev);
INCLUDE_ASM(_ZN3btl5event26CutsceneCmd_Cam_Chara_move4ReadERPvPKNS0_18CutsceneDataHeaderE);
INCLUDE_ASM(_ZN3btl5event26CutsceneCmd_Cam_Chara_move3RunEPNS0_18CutsceneCmdPackageEf);
INCLUDE_ASM(_ZN3btl5event26CutsceneCmd_Cam_Chara_move14CalcCameraDataEPNS0_18CutsceneCmdPackageEPN3gfw16SmartPointer_btl5event5Area_EPNS4_6Point3ESA_);
