#include "include_asm.h"
#include "app/battle/event/cutscene/command/btlCutsceneCmd_Fld_objRot.h"
#include "app/battle/event/cutscene/command/btlCutsceneCmd_Unit_Anim.h"
#include "app/resource/resrcApp.h"
#include "lib/nn/gfx/detail.h"
#include "app/field/fldMisc.h"

btl::event::CutsceneCmd_Fld_objRot::CutsceneCmd_Fld_objRot()
{
    m_type = 74;
    m_objectID = 0;
    m_rotDeg = 1.0f;
    m_flg |= 8;
}

INCLUDE_ASM(_ZN3btl5event22CutsceneCmd_Fld_objRotD1Ev);
INCLUDE_ASM(_ZN3btl5event22CutsceneCmd_Fld_objRotD0Ev);
INCLUDE_ASM(_ZN3btl5event22CutsceneCmd_Fld_objRot4ReadEPPvPKNS0_18CutsceneDataHeaderE);
INCLUDE_ASM(_ZN3btl5event22CutsceneCmd_Fld_objRot3RunEPNS0_18CutsceneCmdPackageEf);
void btl::event::CutsceneCmd_Fld_objRot::Reset(btl::event::CutsceneCmdPackage *a0)
{
    if ((m_flg & 4) != 0)
    {
        appResrcUnit *pUnit = appResrcSearchCustom(13, -1, (u16)a0->m_pPackage->m_EnvironmentMajor, m_objectID, -1, -1);
        if (pUnit)
        {
            appResrcSetRotateNode(pUnit, (_VmathQuat *)&m_quatBefore);
        }
    }
}
