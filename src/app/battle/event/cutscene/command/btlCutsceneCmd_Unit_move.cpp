#include "include_asm.h"
#include "app/battle/event/cutscene/command/btlCutsceneCmd_Unit_move.h"
#include "app/battle/event/cutscene/command/btlCutsceneCmd_Env_blur.h"
#include "app/battle/animation/btlAnimation.h"
#include "app/battle/animation/btlAnimation.h"
#include "app/battle/btlUnit.h"

#ifdef NON_MATCHING
// 15/27 words differ
btl::event::CutsceneCmd_Unit_move::CutsceneCmd_Unit_move()
{
    m_listBefore.m_pTail = nullptr;
    m_listBefore.m_Count = 0;
    m_listQuat.m_pTail = nullptr;
    m_listQuat.m_Count = 0;
    m_listBefore.m_pHead = nullptr;
    m_animType = 0;
    m_fAnimSpeed = 0.0f;
    m_listQuat.m_pHead = nullptr;
    m_type = 5;
}

#else
#ifdef NON_MATCHING
// 15/27 words differ
btl::event::CutsceneCmd_Unit_move::CutsceneCmd_Unit_move()
{
    m_listBefore.m_pHead = nullptr;
    m_listBefore.m_pTail = nullptr;
    m_listBefore.m_Count = 0;
    m_listQuat.m_pHead = nullptr;
    m_listQuat.m_pTail = nullptr;
    m_listQuat.m_Count = 0;
    m_type = 5;
    m_animType = 0;
    m_fAnimSpeed = 0.0f;
}
#else
INCLUDE_ASM(_ZN3btl5event21CutsceneCmd_Unit_moveC1Ev);
#endif

#endif

#ifdef NON_MATCHING
// 63/64 words differ
btl::event::CutsceneCmd_Unit_move::~CutsceneCmd_Unit_move()
{
}

#else
#ifdef NON_MATCHING
// 17/114 words differ
btl::event::CutsceneCmd_Unit_move::~CutsceneCmd_Unit_move()
{
    m_listBefore.Clear();
    m_listQuat.Clear();
}

#else
#ifdef NON_MATCHING
// 17/114 words differ
btl::event::CutsceneCmd_Unit_move::~CutsceneCmd_Unit_move()
{
    m_listBefore.Clear();
    m_listQuat.Clear();
}

#else
INCLUDE_ASM(_ZN3btl5event21CutsceneCmd_Unit_moveD1Ev);
#endif

#endif

#endif

#ifdef NON_MATCHING
// 1/1 words differ
// D0 is emitted with the D1 definition
#else
#ifdef NON_MATCHING
// 1/1 words differ
// D0 is emitted with the D1 definition above
#else
#ifdef NON_MATCHING
// 1/1 words differ
// emitted with the D1 definition
#else
INCLUDE_ASM(_ZN3btl5event21CutsceneCmd_Unit_moveD0Ev);
#endif

#endif

#endif

void btl::event::CutsceneCmd_Unit_move::Read(void *&a_pData, const btl::event::CutsceneDataHeader *a_pHeader)
{
    f32 x;
    f32 y;
    f32 z;

    ReadBaseData(a_pData);
    btl::event::CutsceneDataReader::ReadEndianAdjust32(a_pData, &x, 4, 1);
    if (x > -0.0001f && x < 0.0001f)
    {
        x = 0.0f;
    }
    btl::event::CutsceneDataReader::ReadEndianAdjust32(a_pData, &y, 4, 1);
    if (y > -0.0001f && y < 0.0001f)
    {
        y = 0.0f;
    }
    btl::event::CutsceneDataReader::ReadEndianAdjust32(a_pData, &z, 4, 1);
    if (z > -0.0001f && z < 0.0001f)
    {
        z = 0.0f;
    }
    m_v3Pos.m_Vec.y = y;
    m_v3Pos.m_Vec.x = x;
    m_v3Pos.m_Vec.z = z;
    btl::event::CutsceneDataReader::ReadEndianAdjust32(a_pData, &m_animType, 4, 1);
    btl::event::CutsceneDataReader::ReadEndianAdjust32(a_pData, &m_fAnimSpeed, 4, 1);
    if (m_fAnimSpeed > -0.0001f && m_fAnimSpeed < 0.0001f)
    {
        m_fAnimSpeed = 0.0f;
    }
}

INCLUDE_ASM(_ZN3btl5event21CutsceneCmd_Unit_move3RunEPNS0_18CutsceneCmdPackageEf);
INCLUDE_ASM(_ZN3btl5event21CutsceneCmd_Unit_move8AfterRunEPNS0_18CutsceneCmdPackageE);
INCLUDE_ASM(_ZN3btl5event21CutsceneCmd_Unit_move5ResetEPNS0_18CutsceneCmdPackageE);
