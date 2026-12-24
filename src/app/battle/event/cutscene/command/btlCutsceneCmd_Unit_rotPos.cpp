#include "include_asm.h"
#include "app/battle/event/cutscene/command/btlCutsceneCmd_Unit_rotPos.h"
#include "app/battle/event/cutscene/command/btlCutsceneCmd_Env_blur.h"
#include "app/battle/btlUnit.h"

INCLUDE_ASM(_ZN3btl5event23CutsceneCmd_Unit_rotPosC1Ev);
INCLUDE_ASM(_ZN3btl5event23CutsceneCmd_Unit_rotPosD1Ev);
INCLUDE_ASM(_ZN3btl5event23CutsceneCmd_Unit_rotPosD0Ev);
#ifdef NON_MATCHING
// 7/70 words differ
s64 btl::event::CutsceneCmd_Unit_rotPos::Read(void **a0, btl::event::CutsceneDataHeader const *a1)
{
    void *&rData = *a0;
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
    return 0;
}

#else
#ifdef NON_MATCHING
// 7/70 words differ
s64 btl::event::CutsceneCmd_Unit_rotPos::Read(void **a0, btl::event::CutsceneDataHeader const *a1)
{
    void *&rData = *a0;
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
    return 0;
}

#else
#ifdef NON_MATCHING
// 9/70 words differ
s64 btl::event::CutsceneCmd_Unit_rotPos::Read(void **a_ppData, btl::event::CutsceneDataHeader const *a_pHeader)
{
    f32 x;
    f32 y;
    f32 z;

    ReadBaseData(*a_ppData);
    btl::event::CutsceneDataReader::ReadEndianAdjust32(*a_ppData, &x, 4, 1);
    if (x > -0.0001f && x < 0.0001f)
    {
        x = 0.0f;
    }
    btl::event::CutsceneDataReader::ReadEndianAdjust32(*a_ppData, &y, 4, 1);
    if (y > -0.0001f && y < 0.0001f)
    {
        y = 0.0f;
    }
    btl::event::CutsceneDataReader::ReadEndianAdjust32(*a_ppData, &z, 4, 1);
    if (z > -0.0001f && z < 0.0001f)
    {
        z = 0.0f;
    }
    m_vTarget.m_Vec.x = x;
    m_vTarget.m_Vec.y = y;
    m_vTarget.m_Vec.z = z;
    return 0;
}
#else
INCLUDE_ASM(_ZN3btl5event23CutsceneCmd_Unit_rotPos4ReadEPPvPKNS0_18CutsceneDataHeaderE);
#endif

#endif

#endif

INCLUDE_ASM(_ZN3btl5event23CutsceneCmd_Unit_rotPos3RunEPNS0_18CutsceneCmdPackageEf);
INCLUDE_ASM(_ZN3btl5event23CutsceneCmd_Unit_rotPos5ResetEPNS0_18CutsceneCmdPackageE);
