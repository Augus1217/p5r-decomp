#include "include_asm.h"
#include "app/battle/event/cutscene/command/btlCutsceneCmd_Unit_pathMove.h"
#include "app/battle/btlCurve.h"
#include "app/battle/event/cutscene/command/btlCutsceneCmd_Env_blur.h"
#include "app/field/fldCurve.h"
#include "app/battle/btlCurve.h"
#include "app/battle/event/cutscene/command/btlCutsceneCmd_Env_blur.h"
#include "app/field/fldCurve.h"

#ifdef NON_MATCHING
// 20/28 words differ
btl::event::CutsceneCmd_Unit_pathMove::CutsceneCmd_Unit_pathMove()
{
    m_listBefore.m_pTail = nullptr;
    m_type = 26;
    m_listBefore.m_Count = 0;
    m_listBefore.m_pHead = nullptr;
    m_fScale = 0.0f;
    m_fRotYDeg = 0.0f;
    m_animType = 0;
    m_fAnimSpeed = 0.0f;
    m_listQuat.m_pHead = nullptr;
    m_listQuat.m_pTail = nullptr;
    m_listQuat.m_Count = 0;
    m_fElapsedTime = 0.0f;
    m_fLerpTime = 0.0f;
    m_bReverse = false;
    m_bLoop = true;
    m_bFloor = false;
    m_bCallFrame = false;
}

#else
#ifdef NON_MATCHING
// 24/31 words differ
btl::event::CutsceneCmd_Unit_pathMove::CutsceneCmd_Unit_pathMove()
{
    m_listBefore.m_pTail = nullptr;
    m_type = 26;
    m_listBefore.m_Count = 0;
    m_listBefore.m_pHead = nullptr;
    m_fScale = 0.0f;
    m_fRotYDeg = 0.0f;
    m_animType = 0;
    m_fAnimSpeed = 0.0f;
    m_listQuat.m_pHead = nullptr;
    m_listQuat.m_pTail = nullptr;
    m_listQuat.m_Count = 0;
    m_fElapsedTime = 0.0f;
    m_fLerpTime = 0.0f;
    m_bReverse = false;
    m_bLoop = false;
    m_bFloor = true;
    m_bCallFrame = false;
}
#else
INCLUDE_ASM(_ZN3btl5event25CutsceneCmd_Unit_pathMoveC1Ev);
#endif

#endif

#ifdef NON_MATCHING
// 7/60 words differ
btl::event::CutsceneCmd_Unit_pathMove::~CutsceneCmd_Unit_pathMove()
{
}

#else
#ifdef NON_MATCHING
// 7/60 words differ
btl::event::CutsceneCmd_Unit_pathMove::~CutsceneCmd_Unit_pathMove()
{
}
#else
INCLUDE_ASM(_ZN3btl5event25CutsceneCmd_Unit_pathMoveD1Ev);
#endif

#endif

#ifdef NON_MATCHING
// 6/60 words differ
// D0 is emitted with the D1 definition
#else
#ifdef NON_MATCHING
// 6/60 words differ
// D0 is emitted with the D1 definition
#else
INCLUDE_ASM(_ZN3btl5event25CutsceneCmd_Unit_pathMoveD0Ev);
#endif

#endif

#ifdef NON_MATCHING
// 42/196 words differ
void btl::event::CutsceneCmd_Unit_pathMove::Read(void *&a_pData, btl::event::CutsceneDataHeader const *a_pHeader)
{
    f32 x;
    f32 y;
    f32 z;
    s8 type;

    CutsceneCmd_Path::Read(a_pData, a_pHeader);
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
    m_v3Pos.m_Vec.x = x;
    m_v3Pos.m_Vec.y = y;
    m_v3Pos.m_Vec.z = z;
    btl::event::CutsceneDataReader::ReadEndianAdjust32(a_pData, &m_fScale, 4, 1);
    if (m_fScale > -0.0001f && m_fScale < 0.0001f)
    {
        m_fScale = 0.0f;
    }
    btl::event::CutsceneDataReader::ReadEndianAdjust32(a_pData, &m_fRotYDeg, 4, 1);
    if (m_fRotYDeg > -0.0001f && m_fRotYDeg < 0.0001f)
    {
        m_fRotYDeg = 0.0f;
    }
    btl::event::CutsceneDataReader::Read8BitData(a_pData, &m_bLoop, 1, 1);
    btl::event::CutsceneDataReader::Read8BitData(a_pData, &m_bReverse, 1, 1);
    btl::event::CutsceneDataReader::ReadEndianAdjust32(a_pData, &m_animType, 4, 1);
    btl::event::CutsceneDataReader::ReadEndianAdjust32(a_pData, &m_fAnimSpeed, 4, 1);
    if (m_fAnimSpeed > -0.0001f && m_fAnimSpeed < 0.0001f)
    {
        m_fAnimSpeed = 0.0f;
    }
    if ((u32)a_pHeader->version >> 17 >= 0x481)
    {
        btl::event::CutsceneDataReader::Read8BitData(a_pData, &m_bFloor, 1, 1);
        if ((u32)a_pHeader->version > 0x902FFFFu)
        {
            btl::event::CutsceneDataReader::Read8BitData(a_pData, &type, 1, 1);
            m_typeCurve = type;
            if (m_spCurve.m_p != nullptr)
            {
                btl::btlCurve_8_t *pInfo = m_spCurve.m_p->m_pCurve;
                pInfo->m_Flags &= 0x7FFFFFFF;
                pInfo->unk0[0] = type;
                if (IsSplineType(type))
                {
                    pInfo->m_Flags &= ~0x40000000;
                }
            }
        }
    }
    m_fLerpTime = 0.0f;
    if ((u32)a_pHeader->version >> 16 >= 0xD01u)
    {
        btl::event::CutsceneDataReader::ReadEndianAdjust32(a_pData, &m_fLerpTime, 4, 1);
        if (m_fLerpTime > -0.0001f && m_fLerpTime < 0.0001f)
        {
            m_fLerpTime = 0.0f;
        }
    }
}

#else
#ifdef NON_MATCHING
// 41/195 words differ
void btl::event::CutsceneCmd_Unit_pathMove::Read(void *&a_pData, btl::event::CutsceneDataHeader const *a_pHeader)
{
    f32 x;
    f32 y;
    f32 z;
    s8 type;

    CutsceneCmd_Path::Read(a_pData, a_pHeader);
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
    btl::event::CutsceneDataReader::ReadEndianAdjust32(a_pData, &m_fScale, 4, 1);
    if (m_fScale > -0.0001f && m_fScale < 0.0001f)
    {
        m_fScale = 0.0f;
    }
    btl::event::CutsceneDataReader::ReadEndianAdjust32(a_pData, &m_fRotYDeg, 4, 1);
    if (m_fRotYDeg > -0.0001f && m_fRotYDeg < 0.0001f)
    {
        m_fRotYDeg = 0.0f;
    }
    btl::event::CutsceneDataReader::Read8BitData(a_pData, &m_bLoop, 1, 1);
    btl::event::CutsceneDataReader::Read8BitData(a_pData, &m_bReverse, 1, 1);
    btl::event::CutsceneDataReader::ReadEndianAdjust32(a_pData, &m_animType, 4, 1);
    btl::event::CutsceneDataReader::ReadEndianAdjust32(a_pData, &m_fAnimSpeed, 4, 1);
    if (m_fAnimSpeed > -0.0001f && m_fAnimSpeed < 0.0001f)
    {
        m_fAnimSpeed = 0.0f;
    }
    if ((u32)a_pHeader->version >> 17 >= 0x481)
    {
        btl::event::CutsceneDataReader::Read8BitData(a_pData, &m_bFloor, 1, 1);
        if ((u32)a_pHeader->version > 0x902FFFFu)
        {
            btl::event::CutsceneDataReader::Read8BitData(a_pData, &type, 1, 1);
            m_typeCurve = type;
            if (m_spCurve.m_p != nullptr)
            {
                btl::btlCurve_8_t *pInfo = m_spCurve.m_p->m_pCurve;
                pInfo->m_Flags &= 0x7FFFFFFF;
                pInfo->unk0[0] = type;
                if (IsSplineType(type))
                {
                    pInfo->m_Flags &= ~0x40000000;
                }
            }
        }
    }
    m_fLerpTime = 0.0f;
    if ((u32)a_pHeader->version >> 16 >= 0xD01u)
    {
        btl::event::CutsceneDataReader::ReadEndianAdjust32(a_pData, &m_fLerpTime, 4, 1);
        if (m_fLerpTime > -0.0001f && m_fLerpTime < 0.0001f)
        {
            m_fLerpTime = 0.0f;
        }
    }
}
#else
INCLUDE_ASM(_ZN3btl5event25CutsceneCmd_Unit_pathMove4ReadERPvPKNS0_18CutsceneDataHeaderE);
#endif

#endif

#ifdef NON_MATCHING
// 56/71 words differ
btl::btlCurve *btl::event::CutsceneCmd_Unit_pathMove::Load()
{
    CutsceneCmd_Path::Load();
    if ((m_flg & 1) == 0)
    {
        gfw::SmartPointer<btl::btlCurve> spCurve(m_spCurve);
        spCurve->SetLoop(m_bLoop);
    }
    return nullptr;
}

#else
#ifdef NON_MATCHING
// 29/76 words differ
btl::btlCurve *btl::event::CutsceneCmd_Unit_pathMove::Load()
{
    CutsceneCmd_Path::Load();
    if ((m_flg & 1) == 0)
    {
        gfw::SmartPointer<btl::btlCurve> spCurve = m_spCurve;
        spCurve.m_p->SetLoop(m_bLoop);
    }
    return nullptr;
}

#else
#ifdef NON_MATCHING
// 29/76 words differ
btl::btlCurve *btl::event::CutsceneCmd_Unit_pathMove::Load()
{
    CutsceneCmd_Path::Load();
    if ((m_flg & 1) == 0)
    {
        gfw::SmartPointer<btl::btlCurve> spCurve = m_spCurve;
        spCurve.m_p->SetLoop(m_bLoop);
    }
    return nullptr;
}
#else
INCLUDE_ASM(_ZN3btl5event25CutsceneCmd_Unit_pathMove4LoadEv);
#endif

#endif

#endif

INCLUDE_ASM(_ZN3btl5event25CutsceneCmd_Unit_pathMove3RunEPNS0_18CutsceneCmdPackageEf);
INCLUDE_ASM(_ZN3btl5event25CutsceneCmd_Unit_pathMove5ResetEPNS0_18CutsceneCmdPackageE);
void btl::event::CutsceneCmd_Unit_pathMove::AfterCall(btl::event::CutsceneCmdPackage *a_pPackage)
{
    if (m_bLoop)
    {
        if (!m_bCallFrame)
        {
            Run(a_pPackage, m_fElapsedTime);
        }
    }
    m_bCallFrame = false;
}
