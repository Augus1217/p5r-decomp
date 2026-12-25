#include "include_asm.h"
#include "app/battle/boss/btlBossFormationController.h"
#include "app/battle/btlAction_types.h"

INCLUDE_ASM(_ZN26btlBossFormationControllerD0Ev);
#ifdef NON_MATCHING
// 7/17 words differ
void btlBossFormationController::Initialize(btl::Package *pkg)
{
    ((btl::Boss *)this)->btl::Boss::Initialize(pkg);
    if (pkg->m_EncountType == 835)
    {
        pkg->m_Flags.m_unkEncount |= 2;
    }
}

#else
#ifdef NON_MATCHING
// 7/17 words differ
void btlBossFormationController::Initialize(btl::Package *pkg)
{
    ((btl::Boss *)this)->btl::Boss::Initialize(pkg);
    if (pkg->m_EncountType == 835)
    {
        pkg->m_Flags.m_unkEncount |= 2;
    }
}
#else
INCLUDE_ASM(_ZN26btlBossFormationController10InitializeEPN3btl7PackageE);
#endif

#endif

INCLUDE_ASM(_ZN26btlBossFormationController7IsReadyEv);
void btlBossFormationController::CreateFormationFilename(btl::Package *pkg)
{
    ((btl::Boss *)this)->btl::Boss::CreateFormationFilename(pkg);
    if (pkg->m_EncountType == 835)
    {
        pkg->m_Flags.m_unkEncount &= ~2;
    }
}

INCLUDE_ASM(_ZN26btlBossFormationController6IsDoneEv);
INCLUDE_ASM(_ZN26btlBossFormationController8IsActiveEv);
INCLUDE_ASM(btlMatrixMultiply);
INCLUDE_ASM(_ZN3gfw12SmartPointerIN3btl5PhaseEED0Ev);
INCLUDE_ASM(_ZN3gfw12SmartPointerIN3btl13ScriptCommandEED0Ev);
INCLUDE_ASM(_ZN12btlPhaseBase8GetStateEv);
INCLUDE_ASM(btlReturnZeroStub);
