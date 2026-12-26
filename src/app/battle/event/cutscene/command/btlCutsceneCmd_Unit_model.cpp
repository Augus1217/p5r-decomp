#include "include_asm.h"
#include "app/battle/event/cutscene/command/btlCutsceneCmd_Unit_model.h"
#include "app/battle/btlUnit.h"
#include "app/battle/event/cutscene/command/btlCutsceneCmd_Env_blur.h"
#include "app/battle/ai/btlAICommand.h"

btl::event::CutsceneCmd_Unit_model::CutsceneCmd_Unit_model()
{
    m_type = 89;
    m_PersonaId = 0;
    m_unk80 = 0.0f;
}

#ifdef NON_MATCHING
// 98/104 words differ
btl::event::CutsceneCmd_Unit_model::~CutsceneCmd_Unit_model()
{
}

#else
#ifdef NON_MATCHING
// 98/104 words differ
btl::event::CutsceneCmd_Unit_model::~CutsceneCmd_Unit_model()
{
}
#else
INCLUDE_ASM(_ZN3btl5event22CutsceneCmd_Unit_modelD1Ev);
#endif

#endif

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
bool btlCutsceneCmdIsUnitReady(btlCutsceneCmdUnitParam *pParam)
{
    btl::Unit *pUnit = (btl::Unit *)pParam->pUnit;

    return pUnit != nullptr && pUnit->IsReady();
}

#else
#ifdef NON_MATCHING
// 4/4 words differ
bool btlCutsceneCmdIsUnitReady(btlCutsceneCmdUnitParam *pParam)
{
    btl::Unit *pUnit = (btl::Unit *)pParam->pUnit;

    return pUnit != nullptr && pUnit->IsReady();
}

#else
#ifdef NON_MATCHING
// 4/4 words differ
bool btlCutsceneCmdIsUnitReady(btlCutsceneCmdUnitParam *pParam)
{
    btl::Unit *pUnit = (btl::Unit *)pParam->pUnit;

    return pUnit != nullptr && (pUnit->IsReady() & 1) != 0;
}

#else
bool btlCutsceneCmdIsUnitReady(btlCutsceneCmdUnitParam *pParam)
{
    btl::Unit *pUnit = (btl::Unit *)pParam->pUnit;

    if (pUnit != nullptr)
    {
        if (pUnit->IsReady())
        {
            return true;
        }
    }
    return false;
}

#endif

#endif

#endif

INCLUDE_ASM(_ZN3btl5event22CutsceneCmd_Unit_model6UpdateEPNS0_18CutsceneCmdPackageEf);
void btl::event::CutsceneCmd_Unit_model::AfterCall(btl::event::CutsceneCmdPackage *pPackage)
{
    if (m_spUnit.m_p != nullptr)
    {
        Run(pPackage, m_fLife);
    }
}

INCLUDE_ASM(_ZN3btl5event22CutsceneCmd_Unit_model6FinishEPl);
