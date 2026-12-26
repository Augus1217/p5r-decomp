#include "include_asm.h"
#include "app/battle/ai/btlAI.h"
#include <new>
#include "app/data/datUnit.h"
#include "app/data/datTable.h"
#include "app/battle/ai/btlAIScript.h"
#include "app/battle/ai/btlAIXlsTable.h"
#include "app/battle/ai/btlAIInterpreter.h"
#include "app/battle/gfw/src/system/gfwMemory.h"
#include "lib/nn/gfx/detail.h"
#include "app/data/datGlobal.h"
#include "app/data/datPersona.h"
#include "app/battle/btlUnit.h"

INCLUDE_ASM(_ZN3btl2AIC1Ev);
INCLUDE_ASM(_ZN3btl2AID1Ev);
INCLUDE_ASM(_ZN3btl2AID0Ev);
INCLUDE_ASM(_ZN3btl2AI7GetRandEv);
INCLUDE_ASM(_ZN3btl2AI7GetRandEj);
INCLUDE_ASM(_ZN3btl2ai4Base9IsSkippedEv);
#ifdef NON_MATCHING
// 114/137 words differ
void btl::AI::Start(btl::Package *pkg, char future)
{
    Clear();
    m_bFuture = future & 1;
    m_bReset = 0;
    m_State = 0;
    m_pPackage = pkg;
    if (m_spAction.m_p == nullptr)
    {
        m_PersonaID = 0;
        return;
    }
    bool isEnemy;
    {
        gfw::SmartPointer<btl::Unit> spUnit(m_spAction.m_p->m_spUnit);
        isEnemy = datIsEnemy(spUnit.m_p->m_pWork);
    }
    if (isEnemy)
    {
        m_PersonaID = 0;
        return;
    }
    gfw::SmartPointer<btl::Unit> spUnit(m_spAction.m_p->m_spUnit);
    m_PersonaID = datPersonaGetID(datGetID(spUnit.m_p->m_pWork));
}

#else
INCLUDE_ASM(_ZN3btl2AI5StartEPNS_7PackageEc);
#endif

void btl::AI::Cancel(btl::Package *pkg)
{
    m_State = 1;
}

#ifdef NON_MATCHING
// 4/27 words differ
void btl::AI::Clear()
{
    m_Command = CommandUnknown;
    m_Weapon = 0;
    m_ID = 0;
    m_PersonaID = 0;
    m_MessageID = -1;
    m_TalkParam.h[1] = 0;
    m_TargetList.Clear();
}

#else
#ifdef NON_MATCHING
// 4/27 words differ
void btl::AI::Clear()
{
    m_Command = CommandUnknown;
    m_Weapon = 0;
    m_ID = 0;
    m_PersonaID = 0;
    m_MessageID = -1;
    m_TalkParam.h[1] = 0;
    m_TargetList.Clear();
}
#else
INCLUDE_ASM(_ZN3btl2AI5ClearEv);
#endif

#endif

INCLUDE_ASM(_ZN3btl2AI6CreateEP11datUnit_tag);
INCLUDE_ASM(_ZN3btl2AI18MakeCorrespondListERN3gfw11PointerListINS1_12SmartPointerINS_6ActionEEEEEPKNS_7PackageES5_hhjc);
INCLUDE_ASM(_ZN3btl2AI18MakeCorrespondListERN3gfw11PointerListINS1_12SmartPointerINS_6ActionEEEEEPKNS_7PackageES5_NS0_7CommandEjcc);
INCLUDE_ASM(btlActionCheckSkillResult);
INCLUDE_ASM(btlAiMakeCorrespondListStart);
INCLUDE_ASM(btlAiSelectSkillTarget);

s64 btl::AI::IsLoaded() const
{
    return 1;
}
