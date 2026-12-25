#include "include_asm.h"
#include "app/battle/event/cutscene/command/btlCutsceneCmd_Unit_rotPos.h"
#include "app/battle/event/cutscene/command/btlCutsceneCmd_Env_blur.h"
#include "app/battle/btlUnit.h"

#ifdef NON_MATCHING
// 10/18 words differ
btl::event::CutsceneCmd_Unit_rotPos::CutsceneCmd_Unit_rotPos()
{
    m_listQuat.m_pTail = nullptr;
    m_listQuat.m_Count = 0;
    m_listQuat.m_pHead = nullptr;
    m_type = 7;
}
#else
INCLUDE_ASM(_ZN3btl5event23CutsceneCmd_Unit_rotPosC1Ev);
#endif

btl::event::CutsceneCmd_Unit_rotPos::~CutsceneCmd_Unit_rotPos()
{
    m_listQuat.Clear();
}

// D0 is emitted with the D1 definition
#ifdef NON_MATCHING
// 7/70 words differ
void btl::event::CutsceneCmd_Unit_rotPos::Read(void *&a_pData, const btl::event::CutsceneDataHeader *a_pHeader)
{
    void *&rData = a_pData;
    f32 x;
    f32 y;
    f32 z;

    ReadBaseData(rData);
    btl::event::CutsceneDataReader::ReadEndianAdjust32(rData, &x, 4, 1);
    if (x > -0.0001f && x < 0.0001f)
    {
        x = 0.0f;
    }
    btl::event::CutsceneDataReader::ReadEndianAdjust32(rData, &y, 4, 1);
    if (y > -0.0001f && y < 0.0001f)
    {
        y = 0.0f;
    }
    btl::event::CutsceneDataReader::ReadEndianAdjust32(rData, &z, 4, 1);
    if (z > -0.0001f && z < 0.0001f)
    {
        z = 0.0f;
    }
    m_vTarget.m_Vec.z = z;
    m_vTarget.m_Vec.y = y;
    m_vTarget.m_Vec.x = x;
}

#else
#ifdef NON_MATCHING
// 7/70 words differ
void btl::event::CutsceneCmd_Unit_rotPos::Read(void *&a_pData, const btl::event::CutsceneDataHeader *a_pHeader)
{
    void *&rData = a_pData;
    f32 x;
    f32 y;
    f32 z;

    ReadBaseData(rData);
    btl::event::CutsceneDataReader::ReadEndianAdjust32(rData, &x, 4, 1);
    if (x > -0.0001f && x < 0.0001f)
    {
        x = 0.0f;
    }
    btl::event::CutsceneDataReader::ReadEndianAdjust32(rData, &y, 4, 1);
    if (y > -0.0001f && y < 0.0001f)
    {
        y = 0.0f;
    }
    btl::event::CutsceneDataReader::ReadEndianAdjust32(rData, &z, 4, 1);
    if (z > -0.0001f && z < 0.0001f)
    {
        z = 0.0f;
    }
    m_vTarget.m_Vec.z = z;
    m_vTarget.m_Vec.y = y;
    m_vTarget.m_Vec.x = x;
}

#else
#ifdef NON_MATCHING
// 9/70 words differ
void btl::event::CutsceneCmd_Unit_rotPos::Read(void *&a_pData, const btl::event::CutsceneDataHeader *a_pHeader)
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
    m_vTarget.m_Vec.x = x;
    m_vTarget.m_Vec.y = y;
    m_vTarget.m_Vec.z = z;
}

#else
#ifdef NON_MATCHING
// 2/69 words differ
void btl::event::CutsceneCmd_Unit_rotPos::Read(void *&a_pData, const btl::event::CutsceneDataHeader *a_pHeader)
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
    m_vTarget.m_Vec.y = y;
    m_vTarget.m_Vec.x = x;
    m_vTarget.m_Vec.z = z;
}
#else
INCLUDE_ASM(_ZN3btl5event23CutsceneCmd_Unit_rotPos4ReadERPvPKNS0_18CutsceneDataHeaderE);
#endif

#endif

#endif

#endif

INCLUDE_ASM(_ZN3btl5event23CutsceneCmd_Unit_rotPos3RunEPNS0_18CutsceneCmdPackageEf);
INCLUDE_ASM(_ZN3btl5event23CutsceneCmd_Unit_rotPos5ResetEPNS0_18CutsceneCmdPackageE);
