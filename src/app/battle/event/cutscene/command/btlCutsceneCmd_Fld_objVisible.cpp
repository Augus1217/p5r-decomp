#include "include_asm.h"
#include "app/battle/event/cutscene/command/btlCutsceneCmd_Fld_objVisible.h"
#include "app/battle/event/cutscene/command/btlCutsceneCmd_Unit_Anim.h"
#include "app/resource/resrcApp.h"
#include "target/core/src/graphics/gfdMesh.h"

btl::event::CutsceneCmd_Fld_objVisible::CutsceneCmd_Fld_objVisible()
{
    m_type = 64;
    m_objectID = 0;
    m_visible = 1;
    m_visibleBefore = 1;
}

INCLUDE_ASM(_ZN3btl5event26CutsceneCmd_Fld_objVisibleD1Ev);
INCLUDE_ASM(_ZN3btl5event26CutsceneCmd_Fld_objVisibleD0Ev);
INCLUDE_ASM(_ZN3btl5event26CutsceneCmd_Fld_objVisible4ReadEPPvPKNS0_18CutsceneDataHeaderE);
#ifdef NON_MATCHING
// 18/42 words differ
void btl::event::CutsceneCmd_Fld_objVisible::Run(btl::event::CutsceneCmdPackage *a0, f32 a1)
{
    if ((m_flg & 4) == 0)
    {
        appResrcUnit *pUnit = appResrcSearchCustom(13, -1, (u16)a0->m_pPackage->m_EnvironmentMajor, m_objectID, -1, -1);
        if (pUnit)
        {
            gfdMesh *pMesh = appResrcGetMesh(pUnit);
            if (pMesh)
            {
                m_visibleBefore = gfdMeshIsVisible(pMesh) & 1;
            }
            appResrcSetVisible(pUnit, m_visible);
            if (pMesh)
            {
                gfdMeshSetCulled(pMesh, m_visible == 0);
            }
        }
    }
}

#else
INCLUDE_ASM(_ZN3btl5event26CutsceneCmd_Fld_objVisible3RunEPNS0_18CutsceneCmdPackageEf);
#endif

#ifdef NON_MATCHING
// 19/32 words differ
void btl::event::CutsceneCmd_Fld_objVisible::Reset(btl::event::CutsceneCmdPackage *a0)
{
    if ((m_flg & 4) != 0)
    {
        appResrcUnit *pUnit = appResrcSearchCustom(13, -1, (u16)a0->m_pPackage->m_EnvironmentMajor, m_objectID, -1, -1);
        if (pUnit)
        {
            appResrcSetVisible(pUnit, m_visibleBefore);
            gfdMesh *pMesh = appResrcGetMesh(pUnit);
            if (pMesh)
            {
                gfdMeshSetCulled(pMesh, m_visibleBefore == 0);
            }
        }
    }
}

#else
INCLUDE_ASM(_ZN3btl5event26CutsceneCmd_Fld_objVisible5ResetEPNS0_18CutsceneCmdPackageE);
#endif
