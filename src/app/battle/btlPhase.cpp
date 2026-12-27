#include "include_asm.h"
#include "app/battle/btlPhase.h"

INCLUDE_ASM(_ZN3btl5phase8Launcher7ExecuteEPNS_7PackageEf);
INCLUDE_ASM(_ZN3btl13EncountEffect10FiberEntryEPv);
INCLUDE_ASM(_ZN3gfw10ObjectListIN3btl13FormationDataEED1Ev);
INCLUDE_ASM(_ZN3btl13EncountCamera10FiberEntryEPv);
INCLUDE_ASM(_ZN3btl5phase4Load10FiberEntryEPv);
INCLUDE_ASM(btlPhaseLoadFiberEntryThunk);
INCLUDE_ASM(_ZN3btl5phase4Load7ExecuteEPNS_7PackageEf);
INCLUDE_ASM(_ZN3btl5phase9Beginning7ExecuteEPNS_7PackageEf);
INCLUDE_ASM(btlPhasePhackFiberEntry);
INCLUDE_ASM(btlPhasePhackFiberEntryThunk);
INCLUDE_ASM(btlPhasePhackUpdate);
INCLUDE_ASM(btlPhaseSkimFiberEntry);
INCLUDE_ASM(btlPhaseSkimFiberEntryThunk);
INCLUDE_ASM(btlPhaseSkimUpdate);
INCLUDE_ASM(btlPhaseDiscoverFiberEntry);
INCLUDE_ASM(btlPhaseDiscoverFiberEntryThunk);
INCLUDE_ASM(btlPhaseDiscoverUpdate);
INCLUDE_ASM(btlPhaseTensionFiberEntry);
INCLUDE_ASM(btlPhaseTensionFiberEntryThunk);
INCLUDE_ASM(btlPhaseTensionUpdate);
INCLUDE_ASM(_ZN3btl5phase5Fight7ExecuteEPNS_7PackageEf);
INCLUDE_ASM(_ZN3btl5phase13Reinforcement10FiberEntryEPv);
INCLUDE_ASM(_ZThn4_N3btl5phase13Reinforcement10FiberEntryEPv);
INCLUDE_ASM(_ZN3btl5phase13Reinforcement7ExecuteEPNS_7PackageEf);
INCLUDE_ASM(_ZN3btl5phase11PinchEscape10FiberEntryEPv);
INCLUDE_ASM(_ZThn4_N3btl5phase11PinchEscape10FiberEntryEPv);
INCLUDE_ASM(_ZN3btl5phase11PinchEscape7ExecuteEPNS_7PackageEf);
INCLUDE_ASM(_ZN3btl5phase15PinchTransition10FiberEntryEPv);
INCLUDE_ASM(_ZThn4_N3btl5phase15PinchTransition10FiberEntryEPv);
INCLUDE_ASM(_ZN3btl5phase15PinchTransition7ExecuteEPNS_7PackageEf);
INCLUDE_ASM(_ZN3btl5phase18AdvantageousEscape10FiberEntryEPv);
INCLUDE_ASM(_ZThn4_N3btl5phase18AdvantageousEscape10FiberEntryEPv);
INCLUDE_ASM(_ZN3btl5phase18AdvantageousEscape7ExecuteEPNS_7PackageEf);
INCLUDE_ASM(_ZN3btl5phase22AdvantageousTransition10FiberEntryEPv);
INCLUDE_ASM(_ZThn4_N3btl5phase22AdvantageousTransition10FiberEntryEPv);
INCLUDE_ASM(_ZN3btl5phase22AdvantageousTransition7ExecuteEPNS_7PackageEf);
INCLUDE_ASM(_ZN3btl5phase16HoldUpTransition10FiberEntryEPv);
INCLUDE_ASM(btlPhaseHoldUpTransitionFiberEntryThunk);
INCLUDE_ASM(_ZN3btl5phase16HoldUpTransition7ExecuteEPNS_7PackageEf);
INCLUDE_ASM(_ZN3btl5phase22IntimidationTransition10FiberEntryEPv);
INCLUDE_ASM(_ZThn4_N3btl5phase22IntimidationTransition10FiberEntryEPv);
INCLUDE_ASM(_ZN3btl5phase22IntimidationTransition7ExecuteEPNS_7PackageEf);
INCLUDE_ASM(btlPhaseShelterFiberEntry);
INCLUDE_ASM(btlPhaseShelterFiberEntryThunk);
#ifdef NON_MATCHING
// 40/11099 words differ
gfw::SmartPointer<btl::Phase> btl::phase::Victory::Execute(btl::Package *pPackage, f32 deltaTime)
{
    if (m_pFiber == nullptr)
    {
        m_pFiber = gfw::Fiber::Create(&base_8, pPackage, 0x40000);
    }
    if (!m_pFiber->IsExit())
    {
        return gfw::SmartPointer<btl::Phase>(this);
    }
    if (m_pFiber != nullptr)
    {
        delete m_pFiber;
        m_pFiber = nullptr;
    }
    btl::phase::Fight *pFight = new btl::phase::Fight;
    pFight->m_unk8[0] = 0;
    return gfw::SmartPointer<btl::Phase>((btl::Phase *)pFight);
}

#else
INCLUDE_ASM(_ZN3btl5phase7Victory7ExecuteEPNS_7PackageEf);
#endif

INCLUDE_ASM(_ZN3btl5phase10AllyEscape10FiberEntryEPv);
INCLUDE_ASM(btlPhaseAllyEscapeFiberEntryThunk);
INCLUDE_ASM(_ZN3btl5phase10AllyEscape7ExecuteEPNS_7PackageEf);
INCLUDE_ASM(btlPhaseAnnihilationRemoveEnemiesFiberEntry);
INCLUDE_ASM(btlPhaseAnnihilationRemoveEnemiesFiberEntryThunk);
INCLUDE_ASM(_ZN3btl5phase12Annihilation7ExecuteEPNS_7PackageEf_0);
INCLUDE_ASM(_ZN3btl5phase7Victory10FiberEntryEPv);
INCLUDE_ASM(_ZN3btl5Phase13ResultOnFiberEPNS_7PackageE);
INCLUDE_ASM(btlPhaseResultFinish);
INCLUDE_ASM(_ZN3btl5Phase25ResultFieldPreLoadOnFiberEPNS_7PackageE);
INCLUDE_ASM(btlPhaseResultWaitPersonaLvUp);
INCLUDE_ASM(btlPhaseResultExitAnim);
INCLUDE_ASM(btlPhaseVictoryFiberEntryThunk);
#ifdef NON_MATCHING
// 42/55 words differ
gfw::SmartPointer<btl::Phase> btl::phase::Victory::Update(btl::Package *pPackage)
{
    pPackage->SetCameraControlEnabled(false);
    if (m_pFiber == nullptr)
    {
        m_pFiber = gfw::Fiber::Create(&base_8, pPackage, 0x40000);
    }
    if (!m_pFiber->IsExit())
    {
        return gfw::SmartPointer<btl::Phase>(this);
    }
    if (m_pFiber != nullptr)
    {
        delete m_pFiber;
        m_pFiber = nullptr;
    }
    pPackage->m_Flags.Running = 0;
    return gfw::SmartPointer<btl::Phase>(new btl::phase::Finalize);
}

#else
INCLUDE_ASM(_ZN3btl5phase7Victory6UpdateEPNS_7PackageE);
#endif

INCLUDE_ASM(btlPhaseAnnihilationFiberEntry);
INCLUDE_ASM(btlPhaseAnnihilationFiberEntryThunk);
INCLUDE_ASM(_ZN3btl5phase10CameraEdit7ExecuteEPNS_7PackageEf);
INCLUDE_ASM(_ZN3btl5phase12Interruption10FiberEntryEPv);
INCLUDE_ASM(btlPhaseInterruptionFiberEntryThunk);
INCLUDE_ASM(_ZN3btl5phase12Interruption7ExecuteEPNS_7PackageEf);
INCLUDE_ASM(_ZN3btl5phase8Finalize7ExecuteEPNS_7PackageEf);
INCLUDE_ASM(btlPhaseFinalizeIsActionEnd);
INCLUDE_ASM(btlPhaseChallengeVictoryFiberEntry);
INCLUDE_ASM(btlPhaseChallengeVictoryFiberEntryThunk);
INCLUDE_ASM(btlPhaseExecuteFiber);
INCLUDE_ASM(_ZN3btl13EncountEffectD0Ev);
INCLUDE_ASM(_ZN3btl13EncountCameraD0Ev);
INCLUDE_ASM(_ZN3btl5phase8LauncherD1Ev);
INCLUDE_ASM(_ZN3btl5phase8LauncherD0Ev);
INCLUDE_ASM(_ZNK3btl5phase8Launcher7GetTypeEv);

void btlPhaseVictoryFiberProcDtor(s64)
{
}

INCLUDE_ASM(btlPhaseVictoryFiberProcDtorDel);
INCLUDE_ASM(_ZN3btl5phase4LoadD1Ev);
INCLUDE_ASM(_ZN3btl5phase4LoadD0Ev);

s64 btl::phase::Load::GetType() const
{
    return 1;
}

void btlPhaseInterruptionFiberProcDtor(s64)
{
}

INCLUDE_ASM(btlPhaseInterruptionFiberProcDtorDel);

void btlPhaseExecuteResultDtor(s64)
{
}

INCLUDE_ASM(btlPhaseExecuteResultDtorDel);
s64 btlPhaseExecuteResultGetCode()
{
    return 3;
}

void btlPhaseAnnihilationFiberProcDtor(s64)
{
}

INCLUDE_ASM(btlPhaseAnnihilationFiberProcDtorDel);

void btlPhaseBossDestroyNoop(void *)
{
}

INCLUDE_ASM(btlPhaseBossDestroy);
s64 btlPhaseBossGetPhaseId()
{
    return 4;
}

void btlPhaseBossDestroyNoop2(void *)
{
}

INCLUDE_ASM(btlPhaseBossDestroySub);

void btlPhaseBossDestroyNoop3(void *)
{
}

INCLUDE_ASM(btlPhaseBossDestroy2);
INCLUDE_ASM(btlPhaseBossGetPhaseId2);

void btlPhaseBossDestroyNoop4(void *)
{
}

INCLUDE_ASM(btlPhaseBossDestroySub2);

void btlPhaseBossDestroyNoop5(void *)
{
}

INCLUDE_ASM(btlPhaseBossDestroy3);
INCLUDE_ASM(btlPhaseBossGetPhaseId3);

void btlPhaseBossDestroyNoop6(void *)
{
}

INCLUDE_ASM(btlPhaseBossDestroySub3);
INCLUDE_ASM(_ZN3btl5phase5FightD0Ev);
s64 btl::phase::Fight::GetType() const
{
    return 5;
}

INCLUDE_ASM(_ZN3btl5phase13ReinforcementD1Ev);
INCLUDE_ASM(_ZN3btl5phase13ReinforcementD0Ev);
s64 btl::phase::Reinforcement::GetType() const
{
    return 6;
}

void btlPhaseBossDestroyNoop7(void *)
{
}

INCLUDE_ASM(btlPhaseBossDestroySub4);
INCLUDE_ASM(_ZN3btl5phase11PinchEscapeD1Ev);
INCLUDE_ASM(_ZN3btl5phase11PinchEscapeD0Ev);
s64 btl::phase::PinchEscape::GetType() const
{
    return 7;
}

void btlPhaseBossDestroyNoop8(void *)
{
}

INCLUDE_ASM(btlPhaseBossDestroySub5);
INCLUDE_ASM(_ZN3btl5phase15PinchTransitionD1Ev);
INCLUDE_ASM(_ZN3btl5phase15PinchTransitionD0Ev);
s64 btl::phase::PinchTransition::GetType() const
{
    return 8;
}

void btlPhaseBossDestroyNoop9(void *)
{
}

INCLUDE_ASM(btlPhaseDtorDel1);
INCLUDE_ASM(_ZN3btl5phase18AdvantageousEscapeD1Ev);
INCLUDE_ASM(_ZN3btl5phase18AdvantageousEscapeD0Ev);
s64 btl::phase::AdvantageousEscape::GetType() const
{
    return 9;
}

void btlPhaseDtor1(s64)
{
}

INCLUDE_ASM(btlPhaseDtorDel2);
INCLUDE_ASM(_ZN3btl5phase22AdvantageousTransitionD1Ev);
INCLUDE_ASM(_ZN3btl5phase22AdvantageousTransitionD0Ev);
s64 btl::phase::AdvantageousTransition::GetType() const
{
    return 10;
}

void btlPhaseDtor2(s64)
{
}

INCLUDE_ASM(btlPhaseDtorDel3);
INCLUDE_ASM(_ZN3btl5phase16HoldUpTransitionD1Ev);
INCLUDE_ASM(_ZN3btl5phase16HoldUpTransitionD0Ev);
s64 btl::phase::HoldUpTransition::GetType() const
{
    return 11;
}

void btlPhaseDtor3(s64)
{
}

INCLUDE_ASM(btlPhaseDtorDel4);
INCLUDE_ASM(_ZN3btl5phase22IntimidationTransitionD1Ev);
INCLUDE_ASM(_ZN3btl5phase22IntimidationTransitionD0Ev);
s64 btl::phase::IntimidationTransition::GetType() const
{
    return 12;
}

void btlPhaseDtor4(s64)
{
}

INCLUDE_ASM(btlPhaseDtorDel5);
INCLUDE_ASM(_ZN3btl5phase10AllyEscapeD1Ev);
INCLUDE_ASM(_ZN3btl5phase10AllyEscapeD0Ev);
s64 btl::phase::AllyEscape::GetType() const
{
    return 13;
}

void btlPhaseDtor5(s64)
{
}

INCLUDE_ASM(btlPhaseDtorDel6);
INCLUDE_ASM(_ZN3btl5phase7VictoryD1Ev);
INCLUDE_ASM(_ZN3btl5phase7VictoryD0Ev);
s64 btl::phase::Victory::GetType() const
{
    return 14;
}

void btlPhaseDtor6(s64)
{
}

INCLUDE_ASM(btlPhaseDtorDel7);
INCLUDE_ASM(_ZN3btl5phase12AnnihilationD1Ev);
INCLUDE_ASM(_ZN3btl5phase12AnnihilationD0Ev);
s64 btl::phase::Annihilation::GetType() const
{
    return 15;
}

void btlPhaseDtor7(s64)
{
}

INCLUDE_ASM(btlPhaseDtorDel8);
INCLUDE_ASM(_ZN3btl5phase12InterruptionD1Ev);
INCLUDE_ASM(_ZN3btl5phase12InterruptionD0Ev);
INCLUDE_ASM(_ZNK3btl5phase12Interruption7GetTypeEv);

void btlPhaseDtor8(s64)
{
}

INCLUDE_ASM(btlPhaseDtorDel9);

void btlPhaseDtor9(s64)
{
}

INCLUDE_ASM(btlPhaseDtorScalarDel);
INCLUDE_ASM(btlPhaseGetConst);

void btlPhaseNop(s64)
{
}

INCLUDE_ASM(btlPhaseDelete);
INCLUDE_ASM(_ZThn4_N3btl5phase22IntimidationTransitionD1Ev);
INCLUDE_ASM(_ZThn4_N3btl5phase22IntimidationTransitionD0Ev);
INCLUDE_ASM(_ZN3btl5phase12Interruption11GetPriorityEv);

void btlPhaseIdle(s64)
{
}

INCLUDE_ASM(btlPhaseDestroy);

void btlPhaseSkip(s64)
{
}

INCLUDE_ASM(btlPhaseFree);
INCLUDE_ASM(btlPhaseGetCount);

void btlPhaseClose(s64)
{
}

INCLUDE_ASM(btlPhaseTerminate);
INCLUDE_ASM(_ZThn4_N3btl5phase7Victory10FiberEntryEPv);
INCLUDE_ASM(_ZN3btl5phase8FinalizeD1Ev);
INCLUDE_ASM(_ZN3btl5phase5FightD1Ev);
INCLUDE_ASM(_ZN3btl5phase9BeginningD0Ev);
s64 btl::phase::Beginning::GetType() const
{
    return 2;
}

INCLUDE_ASM(_ZN3btl13EncountEffectD1Ev);
INCLUDE_ASM(_ZN3gfw10ObjectListIN3btl13FormationDataEED0Ev);
INCLUDE_ASM(_ZN3gfw10ObjectListIN3btl13FormationDataEE7NewItemEv);
INCLUDE_ASM(_ZN3gfw10ObjectListIN3btl13FormationDataEE10DeleteItemEPNS_8ListItemIS2_EE);
