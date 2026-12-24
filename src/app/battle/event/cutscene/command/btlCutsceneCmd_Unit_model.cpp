#include "include_asm.h"
#include "app/battle/event/cutscene/command/btlCutsceneCmd_Unit_model.h"
#include "app/battle/btlUnit.h"
#include "app/battle/event/cutscene/command/btlCutsceneCmd_Env_blur.h"
#include "app/battle/ai/btlAICommand.h"

INCLUDE_ASM(_ZN3btl5event22CutsceneCmd_Unit_modelC1Ev);
INCLUDE_ASM(_ZN3btl5event22CutsceneCmd_Unit_modelD1Ev);
INCLUDE_ASM(_ZN3btl5event22CutsceneCmd_Unit_modelD0Ev);
void btlCutsceneCmdPadRumbleRead(void **cmd, void **stream)
{
    btl::event::CutsceneCmd_Unit_model *pModel = (btl::event::CutsceneCmd_Unit_model *)cmd;

    pModel->ReadBaseData(*stream);
    btl::event::CutsceneDataReader::ReadEndianAdjust32(*stream, &pModel->m_PersonaId, 4, 1);
}

INCLUDE_ASM(_ZN3btl5event22CutsceneCmd_Unit_model4LoadEv);
#ifdef NON_MATCHING
// 4/4 words differ
bool btlCutsceneCmdIsUnitReady(btlCutsceneCmdUnitParam *a0)
{
    btl::Unit *pUnit = (btl::Unit *)a0->pUnit;

    return pUnit != nullptr && pUnit->IsReady();
}

#else
#ifdef NON_MATCHING
// 4/4 words differ
bool btlCutsceneCmdIsUnitReady(btlCutsceneCmdUnitParam *a0)
{
    btl::Unit *pUnit = (btl::Unit *)a0->pUnit;

    return pUnit != nullptr && pUnit->IsReady();
}
#else
INCLUDE_ASM(btlCutsceneCmdIsUnitReady);
#endif

#endif

INCLUDE_ASM(_ZN3btl5event22CutsceneCmd_Unit_model6UpdateEPNS0_18CutsceneCmdPackageEf);
void btl::event::CutsceneCmd_Unit_model::AfterCall(btl::event::CutsceneCmdPackage *a0)
{
    if (m_spUnit.m_p != nullptr)
    {
        Run(a0, m_fLife);
    }
}

INCLUDE_ASM(_ZN3btl5event22CutsceneCmd_Unit_model6FinishEPl);
