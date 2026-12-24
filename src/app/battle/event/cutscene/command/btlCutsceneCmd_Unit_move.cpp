#include "include_asm.h"
#include "app/battle/event/cutscene/command/btlCutsceneCmd_Unit_move.h"
#include "app/battle/event/cutscene/command/btlCutsceneCmd_Env_blur.h"

INCLUDE_ASM(_ZN3btl5event21CutsceneCmd_Unit_moveC1Ev);
INCLUDE_ASM(_ZN3btl5event21CutsceneCmd_Unit_moveD1Ev);
INCLUDE_ASM(_ZN3btl5event21CutsceneCmd_Unit_moveD0Ev);
void btl::event::CutsceneCmd_Unit_move::Read(void **a0, btl::event::CutsceneDataHeader const *a1)
{
    f32 x;
    f32 y;
    f32 z;

    ReadBaseData(*a0);
    btl::event::CutsceneDataReader::ReadEndianAdjust32(*a0, &x, 4, 1);
    if (x > -0.0001f && x < 0.0001f)
    {
        x = 0.0f;
    }
    btl::event::CutsceneDataReader::ReadEndianAdjust32(*a0, &y, 4, 1);
    if (y > -0.0001f && y < 0.0001f)
    {
        y = 0.0f;
    }
    btl::event::CutsceneDataReader::ReadEndianAdjust32(*a0, &z, 4, 1);
    if (z > -0.0001f && z < 0.0001f)
    {
        z = 0.0f;
    }
    f32 *pos = reinterpret_cast<f32 *>(m_v3Pos.m_Vec.vec128);
    pos[1] = y;
    pos[0] = x;
    pos[2] = z;
    btl::event::CutsceneDataReader::ReadEndianAdjust32(*a0, &m_animType, 4, 1);
    btl::event::CutsceneDataReader::ReadEndianAdjust32(*a0, &m_fAnimSpeed, 4, 1);
    if (m_fAnimSpeed > -0.0001f && m_fAnimSpeed < 0.0001f)
    {
        m_fAnimSpeed = 0.0f;
    }
}

INCLUDE_ASM(_ZN3btl5event21CutsceneCmd_Unit_move3RunEPNS0_18CutsceneCmdPackageEf);
INCLUDE_ASM(_ZN3btl5event21CutsceneCmd_Unit_move8AfterRunEPNS0_18CutsceneCmdPackageE);
INCLUDE_ASM(_ZN3btl5event21CutsceneCmd_Unit_move5ResetEPNS0_18CutsceneCmdPackageE);
