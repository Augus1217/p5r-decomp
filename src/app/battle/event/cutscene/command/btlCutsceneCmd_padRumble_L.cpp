#include "include_asm.h"
#include "app/battle/event/cutscene/command/btlCutsceneCmd_padRumble_L.h"
#include "app/graphics/fade/fade.h"
#include "app/pad/padRumble.h"
#include "app/resource/resrcApp.h"
#include "app/battle/event/cutscene/command/btlCutsceneCmd_Unit_Anim.h"

INCLUDE_ASM(_ZN3btl5event22CutsceneCmd_Fld_objPos4ReadERPvPKNS0_18CutsceneDataHeaderE);
INCLUDE_ASM(_ZN3btl5event22CutsceneCmd_Fld_objPos3RunEPNS0_18CutsceneCmdPackageEf);
INCLUDE_ASM(_ZN3btl5event22CutsceneCmd_Fld_objPos5ResetEPNS0_18CutsceneCmdPackageE);
#ifdef NON_MATCHING
// 2/14 words differ
btl::event::CutsceneCmd_Fld_objLoad::CutsceneCmd_Fld_objLoad()
{
    m_type = 81;
}
#else
INCLUDE_ASM(_ZN3btl5event23CutsceneCmd_Fld_objLoadC1Ev);
#endif

INCLUDE_ASM(_ZN3btl5event23CutsceneCmd_Fld_objLoadD1Ev);
INCLUDE_ASM(_ZN3btl5event23CutsceneCmd_Fld_objLoadD0Ev);
INCLUDE_ASM(_ZN3btl5event23CutsceneCmd_Fld_objLoad4ReadEPPvPNS0_18CutsceneDataHeaderE);
INCLUDE_ASM(_ZN3btl5event23CutsceneCmd_Fld_objLoad4LoadEv);
INCLUDE_ASM(_ZN3btl5event23CutsceneCmd_Fld_objLoad7IsReadyEv);
void btl::event::CutsceneCmd_Fld_objLoad::Reset(btl::event::CutsceneCmdPackage *a0)
{
    appResrcUnit *pRes = a0->m_pResrcUnit;
    if (pRes)
    {
        btl::event::CutsceneCmdPackage_8_t *pView = (btl::event::CutsceneCmdPackage_8_t *)a0;
        if (pView->m_bAttached)
        {
            appResrcDetachMesh(pRes);
            pRes = a0->m_pResrcUnit;
            pView->m_bAttached = 0;
        }
        appResrcRemove(pRes);
        a0->m_pResrcUnit = nullptr;
    }
}

INCLUDE_ASM(_ZN3btl5event23CutsceneCmd_Fld_objLoad3RunEPNS0_18CutsceneCmdPackageEf);
INCLUDE_ASM(_ZN3btl5event23CutsceneCmd_Env_fadeOutC1Ev);
INCLUDE_ASM(_ZN3btl5event23CutsceneCmd_Env_fadeOutD1Ev);
INCLUDE_ASM(_ZN3btl5event23CutsceneCmd_Env_fadeOutD0Ev);
INCLUDE_ASM(_ZN3btl5event23CutsceneCmd_Env_fadeOut4ReadEPPvPNS0_18CutsceneDataHeaderE);
INCLUDE_ASM(_ZN3btl5event23CutsceneCmd_Env_fadeOut3RunEPNS0_18CutsceneCmdPackageEf);
INCLUDE_ASM(_ZN3btl5event23CutsceneCmd_Env_fadeOut5ResetEPNS0_18CutsceneCmdPackageE);
INCLUDE_ASM(_ZN3btl5event23CutsceneCmd_padRumble_LC1Ev);
INCLUDE_ASM(_ZN3btl5event23CutsceneCmd_padRumble_LD1Ev);
INCLUDE_ASM(_ZN3btl5event23CutsceneCmd_padRumble_LD0Ev);
INCLUDE_ASM(btlCutsceneCmdLoadQuadParams);
INCLUDE_ASM(_ZN3btl5event23CutsceneCmd_padRumble_L3RunEv);
INCLUDE_ASM(_ZN3btl5event23CutsceneCmd_padRumble_L5ResetEPNS0_18CutsceneCmdPackageE);
