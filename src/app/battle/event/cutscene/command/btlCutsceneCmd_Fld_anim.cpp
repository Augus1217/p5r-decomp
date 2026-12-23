#include "include_asm.h"
#include "app/battle/event/cutscene/command/btlCutsceneCmd_Fld_anim.h"
#include "app/resource/resrcApp.h"
#include "app/battle/event/cutscene/command/btlCutsceneCmd_Unit_Anim.h"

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
INCLUDE_ASM(_ZN3btl5event20CutsceneCmd_Fld_anim4ReadERPvPKNS0_18CutsceneDataHeaderE);
void btl::event::CutsceneCmd_Fld_anim::Run(btl::event::CutsceneCmdPackage *a0)
{
    if ((m_flg & 4) == 0)
    {
        appResrcUnit *pUnit = appResrcSearchCustom(13, -1, (u16)a0->m_pPackage->m_EnvironmentMajor, m_objectID, -1, -1);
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

void btl::event::CutsceneCmd_Fld_anim::Reset(btl::event::CutsceneCmdPackage *a0)
{
    if ((m_flg & 4) != 0)
    {
        appResrcUnit *pUnit = appResrcSearchCustom(13, -1, (u16)a0->m_pPackage->m_EnvironmentMajor, m_objectID, -1, -1);
        if (pUnit)
        {
            appResrcAnimationSet(pUnit, 0, 0, 1, 0.0f, 1.0f);
        }
    }
}
