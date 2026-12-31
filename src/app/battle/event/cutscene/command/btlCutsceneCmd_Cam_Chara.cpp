#include "include_asm.h"
#include "app/battle/event/cutscene/command/btlCutsceneCmd_Cam_Chara.h"
#include "app/battle/event/cutscene/command/btlCutsceneCmd_Env_blur.h"
#include "app/battle/event/cutscene/command/btlCutsceneCmd_Unit_state.h"
#include "lib/nn/gfx/detail.h"
#include "app/battle/event/cutscene/command/btlCutsceneCmd_Unit_Anim.h"
#include "app/battle/event/cutscene/command/btlCutsceneCmd_Base.h"

INCLUDE_ASM(_ZN3btl5event21CutsceneCmd_Cam_CharaC1Ev);
void btlCutsceneCmdCamCharaDestruct(btl::event::CutsceneCmd_Unit_state *pCmd)
{
    pCmd->CutsceneCmd_Base::~CutsceneCmd_Base();
}

INCLUDE_ASM(_ZN3btl5event21CutsceneCmd_Cam_CharaD0Ev);
void btlCutsceneCmdLoadFloatParams(void **ppCmd, void **ppData, u32 *pVersion)
{
    btl::event::CutsceneCmd_Cam_Chara *pCmd = (btl::event::CutsceneCmd_Cam_Chara *)ppCmd;

    pCmd->ReadBaseData(*ppData);
    btl::event::CutsceneDataReader::ReadEndianAdjust32(*ppData, &pCmd->m_fRange, 4, 1);
    btl::event::CutsceneDataReader::ReadEndianAdjust32(*ppData, &pCmd->m_fHeight, 4, 1);
    btl::event::CutsceneDataReader::ReadEndianAdjust32(*ppData, &pCmd->m_fLookHeight, 4, 1);
    if (*pVersion >= 0x8060100)
    {
        btl::event::CutsceneDataReader::ReadEndianAdjust32(*ppData, &pCmd->m_nHelperID, 4, 1);
    }
    btl::event::CutsceneDataReader::ReadEndianAdjust32(*ppData, &pCmd->m_fRotDeg, 4, 1);
    btl::event::CutsceneDataReader::ReadEndianAdjust32(*ppData, &pCmd->m_interpolationType, 4, 1);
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
void btl::event::CutsceneCmd_Cam_Chara::AfterCall(btl::event::CutsceneCmdPackage *pPackage)
{
    if (m_flg & 0x20000)
    {
        Run(pPackage, pPackage->m_Progress);
    }
}

INCLUDE_ASM(_ZN3btl5event21CutsceneCmd_Cam_Chara12MakeCylinderEPNS0_18CutsceneCmdPackageEPN3gfw4NodeE);
INCLUDE_ASM(_ZN3btl5event26CutsceneCmd_Cam_Chara_gotoC1Ev);
INCLUDE_ASM(_ZN3btl5event26CutsceneCmd_Cam_Chara_gotoD0Ev);
#ifdef NON_MATCHING
// 83/84 words differ
void btl::event::CutsceneCmd_Cam_Chara_goto::Run(btl::event::CutsceneCmdPackage *a_pPackage, f32 a_fElapsedTime)
{
    if ((m_flg & 4) == 0)
    {
        m_bFirstCallback = true;
    }
    f32 t = 1.0f;
    if (m_fLife != 0.0f)
    {
        t = a_fElapsedTime / m_fLife;
    }
    f32 c = t > 1.0f ? 1.0f : t;
    if (t < 0.0f)
    {
        c = 0.0f;
    }
    f32 r = c < 0.0f ? 0.0f : c;
    switch (m_interpolationType)
    {
    case 0:
        r = r * r;
        break;
    case 1:
        r = 1.0f - (1.0f - r) * (1.0f - r);
        break;
    case 3:
        r = (j_sinf_got(r * 3.14159274f + -1.57079637f) + 1.0f) * 0.5f;
        break;
    case 4:
    {
        f32 s = (j_sinf_got(r * 3.14159274f + -1.57079637f) + 1.0f) * 0.5f;
        f32 a = (s > 1.0f ? 1.0f : s) * 3.14159274f + -1.57079637f;
        if (s < 0.0f)
        {
            a = -1.57079637f;
        }
        r = (j_sinf_got(a) + 1.0f) * 0.5f;
        break;
    }
    default:
        break;
    }
    m_fInterpRate = r;
    EventCmdCamSlideMakeCylinder(c);
}

#else
INCLUDE_ASM(_ZN3btl5event26CutsceneCmd_Cam_Chara_goto3RunEPNS0_18CutsceneCmdPackageEf);
#endif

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

f32 btl::event::CutsceneCmd_Cam_Chara_fixed::ApplyTarget(btlCutsceneCmdUnitDamageTarget_t **ppTarget)
{
    return CutsceneCmd_Cam_Chara::CallFirst((btl::event::CutsceneCmdPackage *)ppTarget);
}

INCLUDE_ASM(_ZN3btl5event26CutsceneCmd_Cam_Chara_lookC1Ev);
INCLUDE_ASM(_ZN3btl5event26CutsceneCmd_Cam_Chara_lookD0Ev);
void btl::event::CutsceneCmd_Cam_Chara_look::Read(void *&a_pData, btl::event::CutsceneDataHeader const *a_pHeader)
{
    btlCutsceneCmdLoadFloatParams((void **)this, &a_pData, (u32 *)&a_pHeader->version);
    btl::event::CutsceneDataReader::ReadEndianAdjust32(a_pData, &m_fSupplyTime, 4, 1);
    if ((u32)a_pHeader->version < 0x0D000D00)
    {
        m_fRange = 0.0f;
        m_fHeight = m_fLookHeight;
    }
}

#ifdef NON_MATCHING
// 90/91 words differ
void btl::event::CutsceneCmd_Cam_Chara_look::Run(btl::event::CutsceneCmdPackage *a_pPackage, f32 a_fElapsedTime)
{
    if ((m_flg & 4) == 0)
    {
        m_bFirstCallback = true;
    }
    f32 c = 1.0f;
    if (m_fSupplyTime > 0.0f)
    {
        f32 t = a_fElapsedTime / m_fSupplyTime;
        if (t < 0.0f)
        {
            c = 0.0f;
        }
        else if (t <= 1.0f)
        {
            c = t;
        }
    }
    f32 r = c > 1.0f ? 1.0f : c;
    if (c < 0.0f)
    {
        r = 0.0f;
    }
    switch (m_interpolationType)
    {
    case 0:
        r = r * r;
        break;
    case 1:
        r = 1.0f - (1.0f - r) * (1.0f - r);
        break;
    case 3:
        r = (j_sinf_got(r * 3.14159274f + -1.57079637f) + 1.0f) * 0.5f;
        break;
    case 4:
    {
        f32 s = (j_sinf_got(r * 3.14159274f + -1.57079637f) + 1.0f) * 0.5f;
        f32 a = (s > 1.0f ? 1.0f : s) * 3.14159274f + -1.57079637f;
        if (s < 0.0f)
        {
            a = -1.57079637f;
        }
        r = (j_sinf_got(a) + 1.0f) * 0.5f;
        break;
    }
    default:
        break;
    }
    m_fInterpRate = r;
    EventCmdCamSlideMakeCylinder(c);
}

#else
INCLUDE_ASM(_ZN3btl5event26CutsceneCmd_Cam_Chara_look3RunEPNS0_18CutsceneCmdPackageEf);
#endif

INCLUDE_ASM(_ZN3btl5event26CutsceneCmd_Cam_Chara_look14CalcCameraDataEPNS0_18CutsceneCmdPackageEPN3gfw16SmartPointer_btl5event5Area_EPNS4_6Point3ESA_);
#ifdef NON_MATCHING
// 27/94 words differ
btl::event::CutsceneCmd_Cam_Chara_lookLine::CutsceneCmd_Cam_Chara_lookLine()
{
    m_cylinder.m_Center.m_Pnt.x = 0.0f;
    m_cylinder.m_Center.m_Pnt.y = 0.0f;
    m_cylinder.m_Center.m_Pnt.z = 0.0f;
    m_cylinder.m_Radius = 0.0f;
    m_cylinder.m_Height = 0.0f;
    m_cylinder.m_MinHeight = 0.0f;
    m_pPackage = nullptr;
    m_nHelperID = 0;
    m_interpolationType = 3;
    m_bFirstCallback = false;
    m_fRange = 0.0f;
    m_fHeight = 0.0f;
    m_fLookHeight = 0.0f;
    m_fRotDeg = 0.0f;
    m_nActNum = 0;
    m_nCount = 0;
    m_fElapsedRate = 0.0f;
    m_fInterpRate = 0.0f;
    m_fBaseLookY = 0.0f;
    m_fSupplyTime = 0.0f;
    m_fLineRate = 0.0f;
    m_type = 56;
    btl::event::Area *pArea = new btl::event::Area;
    pArea->data = 0;
    btlCutsceneCmdSetKindBase(&pArea->data, 0);
    btlCutsceneCmdSetKindSub(&pArea->data, 2);
    pArea->data &= 0xF1;
    gfw::SmartPointer<btl::event::Area> spArea(pArea);
    btlEventCmdListMergeOwned(reinterpret_cast<btlSmartPointerNode *>(&m_spArea2), reinterpret_cast<btlSmartPointerNode *>(&spArea));
}
#else
INCLUDE_ASM(_ZN3btl5event30CutsceneCmd_Cam_Chara_lookLineC1Ev);
#endif

void btl::event::CutsceneCmd_Cam_Chara_lookLine::Read(void *&a_pData, btl::event::CutsceneDataHeader const *a_pHeader)
{
    btl::event::Area kind;

    btlCutsceneCmdLoadFloatParams((void **)this, &a_pData, (u32 *)&a_pHeader->version);
    btl::event::CutsceneDataReader::ReadEndianAdjust32(a_pData, &m_fSupplyTime, 4, 1);
    if ((u32)a_pHeader->version < 0x0D000D00)
    {
        m_fRange = 0.0f;
        m_fHeight = m_fLookHeight;
    }
    btl::event::CutsceneDataReader::ReadEndianAdjust32(a_pData, &m_fLineRate, 4, 1);
    btl::event::CutsceneDataReader::Read8BitData(a_pData, &kind, 1, 1);
    *m_spArea2.GetPtr() = kind;
}

INCLUDE_ASM(_ZN3btl5event30CutsceneCmd_Cam_Chara_lookLine3RunEPNS0_18CutsceneCmdPackageEf);
INCLUDE_ASM(_ZN3btl5event30CutsceneCmd_Cam_Chara_lookLine14CalcCameraDataEPNS0_18CutsceneCmdPackageEPN3gfw16SmartPointer_btl5event5Area_EPNS4_6Point3ESA_);
btl::event::CutsceneCmd_Cam_Chara_lerpAim::CutsceneCmd_Cam_Chara_lerpAim()
{
    m_bActive = 0;
    m_Ratio = 0.0f;
    m_type = 94;
}

INCLUDE_ASM(_ZN3btl5event29CutsceneCmd_Cam_Chara_lerpAim3RunEPNS0_18CutsceneCmdPackageEf);
INCLUDE_ASM(_ZN3btl5event29CutsceneCmd_Cam_Chara_lerpAim14CalcCameraDataEPNS0_18CutsceneCmdPackageEPN3gfw16SmartPointer_btl5event5Area_EPNS4_6Point3ESA_);
INCLUDE_ASM(_ZN3btl5event26CutsceneCmd_Cam_Chara_moveC1Ev);
INCLUDE_ASM(_ZN3btl5event26CutsceneCmd_Cam_Chara_moveD0Ev);
void btl::event::CutsceneCmd_Cam_Chara_move::Read(void *&a_pData, btl::event::CutsceneDataHeader const *a_pHeader)
{
    btlCutsceneCmdLoadFloatParams((void **)this, &a_pData, (u32 *)&a_pHeader->version);
    btl::event::CutsceneDataReader::ReadEndianAdjust32(a_pData, &m_fRangeGoal, 4, 1);
    btl::event::CutsceneDataReader::ReadEndianAdjust32(a_pData, &m_fHeightGoal, 4, 1);
    btl::event::CutsceneDataReader::ReadEndianAdjust32(a_pData, &m_fLookHeightGoal, 4, 1);
    if ((u32)a_pHeader->version >= 0x08060100)
    {
        btl::event::CutsceneDataReader::ReadEndianAdjust32(a_pData, &m_nHelperIDGoal, 4, 1);
    }
    btl::event::CutsceneDataReader::ReadEndianAdjust32(a_pData, &m_fRotDegGoal, 4, 1);
}

#ifdef NON_MATCHING
// 91/92 words differ
void btl::event::CutsceneCmd_Cam_Chara_move::Run(btl::event::CutsceneCmdPackage *a_pPackage, f32 a_fElapsedTime)
{
    m_fElapsedTime = a_fElapsedTime;
    if ((m_flg & 4) == 0)
    {
        m_bFirstCallback = true;
    }
    f32 c = 1.0f;
    if (m_fLife > 0.0f)
    {
        f32 t = a_fElapsedTime / m_fLife;
        if (t < 0.0f)
        {
            c = 0.0f;
        }
        else if (t <= 1.0f)
        {
            c = t;
        }
    }
    f32 r = c > 1.0f ? 1.0f : c;
    if (c < 0.0f)
    {
        r = 0.0f;
    }
    switch (m_interpolationType)
    {
    case 0:
        r = r * r;
        break;
    case 1:
        r = 1.0f - (1.0f - r) * (1.0f - r);
        break;
    case 3:
        r = (j_sinf_got(r * 3.14159274f + -1.57079637f) + 1.0f) * 0.5f;
        break;
    case 4:
    {
        f32 s = (j_sinf_got(r * 3.14159274f + -1.57079637f) + 1.0f) * 0.5f;
        f32 a = (s > 1.0f ? 1.0f : s) * 3.14159274f + -1.57079637f;
        if (s < 0.0f)
        {
            a = -1.57079637f;
        }
        r = (j_sinf_got(a) + 1.0f) * 0.5f;
        break;
    }
    default:
        break;
    }
    m_fInterpRate = r;
    EventCmdCamSlideMakeCylinder(c);
}

#else
INCLUDE_ASM(_ZN3btl5event26CutsceneCmd_Cam_Chara_move3RunEPNS0_18CutsceneCmdPackageEf);
#endif

INCLUDE_ASM(_ZN3btl5event26CutsceneCmd_Cam_Chara_move14CalcCameraDataEPNS0_18CutsceneCmdPackageEPN3gfw16SmartPointer_btl5event5Area_EPNS4_6Point3ESA_);
