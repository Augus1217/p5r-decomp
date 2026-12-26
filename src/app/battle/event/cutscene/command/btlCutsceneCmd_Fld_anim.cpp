#include "include_asm.h"
#include "app/battle/event/cutscene/command/btlCutsceneCmd_Fld_anim.h"
#include "app/resource/resrcApp.h"
#include "app/battle/event/cutscene/command/btlCutsceneCmd_Unit_Anim.h"
#include "app/battle/event/cutscene/command/btlCutsceneCmd_Env_blur.h"

btl::event::CutsceneCmd_Fld_anim::CutsceneCmd_Fld_anim()
{
    m_type = 63;
    m_objectID = 0;
    m_animID = 0;
    m_animIDNext = 0;
    m_blendTime = 0.0f;
    m_blendTimeNext = 0.0f;
}

INCLUDE_ASM(_ZN3btl5event20CutsceneCmd_Fld_animD1Ev);
INCLUDE_ASM(_ZN3btl5event20CutsceneCmd_Fld_animD0Ev);
void btl::event::CutsceneCmd_Fld_anim::Read(void *&a_pData, btl::event::CutsceneDataHeader const *a_pHeader)
{
    ReadBaseData(a_pData);
    btl::event::CutsceneDataReader::ReadEndianAdjust32(a_pData, &m_objectID, 4, 1);
    btl::event::CutsceneDataReader::ReadEndianAdjust32(a_pData, &m_animID, 4, 1);
    btl::event::CutsceneDataReader::ReadEndianAdjust32(a_pData, &m_animIDNext, 4, 1);
    btl::event::CutsceneDataReader::ReadEndianAdjust32(a_pData, &m_blendTime, 4, 1);
    btl::event::CutsceneDataReader::ReadEndianAdjust32(a_pData, &m_blendTimeNext, 4, 1);
    if ((u32)a_pHeader->version <= 0xD0005FF)
    {
        m_flg |= 8;
    }
}

void btl::event::CutsceneCmd_Fld_anim::Run(btl::event::CutsceneCmdPackage *pPackage)
{
    if ((m_flg & 4) == 0)
    {
        appResrcUnit *pUnit = appResrcSearchCustom(13, -1, (u16)pPackage->m_pPackage->m_EnvironmentMajor, m_objectID, -1, -1);
        if (pUnit)
        {
            appResrcAnimationSet(pUnit, 0, m_animID, 0, m_blendTime, 1.0f);
            if (m_animIDNext >= 0)
            {
                appResrcAnimationSetNext(pUnit, 0, m_animIDNext, m_blendTimeNext, 1.0f, 1);
            }
        }
    }
}

void btl::event::CutsceneCmd_Fld_anim::Reset(btl::event::CutsceneCmdPackage *pPackage)
{
    if ((m_flg & 4) != 0)
    {
        appResrcUnit *pUnit = appResrcSearchCustom(13, -1, (u16)pPackage->m_pPackage->m_EnvironmentMajor, m_objectID, -1, -1);
        if (pUnit)
        {
            appResrcAnimationSet(pUnit, 0, 0, 1, 0.0f, 1.0f);
        }
    }
}
