#include "include_asm.h"
#include "app/battle/btlPhase.h"

INCLUDE_ASM(_ZN3btl5phase8Launcher7ExecuteEPNS_7PackageEf); // __int64 __usercall btl::phase::Launcher::Execute(__int64, gfw::SmartPointer *)
INCLUDE_ASM(_ZN3btl13EncountEffect10FiberEntryEPv); // int btl::EncountEffect::FiberEntry(btl::EncountEffect *this, void *pArg)
INCLUDE_ASM(_ZN3gfw10ObjectListIN3btl13FormationDataEED1Ev); // void gfw::ObjectList<btl::FormationData>::~ObjectList(gfw::ObjectList *this)
INCLUDE_ASM(_ZN3btl13EncountCamera10FiberEntryEPv); // int btl::EncountCamera::FiberEntry(btl::EncountCamera *this, void *pArg)
INCLUDE_ASM(_ZN3btl5phase4Load10FiberEntryEPv); // int btl::phase::Load::FiberEntry(btl::phase::Load *this, void *pArg)
INCLUDE_ASM(btlPhaseLoadFiberEntryThunk); // __int64 btlPhaseLoadFiberEntryThunk(__int64 a1, __int64 a2)
INCLUDE_ASM(_ZN3btl5phase4Load7ExecuteEPNS_7PackageEf); // __int64 __usercall btl::phase::Load::Execute(__int64, __int64, gfw::SmartPointer *)
INCLUDE_ASM(_ZN3btl5phase9Beginning7ExecuteEPNS_7PackageEf); // btlPhaseTask *__usercall btl::phase::Beginning::Execute(const char **a1, btlPhaseBeginningState *a2)
INCLUDE_ASM(btlPhasePhackFiberEntry); // __int64 btlPhasePhackFiberEntry(__int64, btl::Package *x1_0)
INCLUDE_ASM(btlPhasePhackFiberEntryThunk); // __int64 btlPhasePhackFiberEntryThunk(__int64, btl::Package *)
INCLUDE_ASM(btlPhasePhackUpdate); // __int64 __usercall btlPhasePhackUpdate(__int64, __int64, gfw::SmartPointer *)
INCLUDE_ASM(btlPhaseSkimFiberEntry); // __int64 btlPhaseSkimFiberEntry(btl::CameraController *IsHero, btl::Package *)
INCLUDE_ASM(btlPhaseSkimFiberEntryThunk); // __int64 btlPhaseSkimFiberEntryThunk(btl::CameraController *, btl::Package *)
INCLUDE_ASM(btlPhaseSkimUpdate); // __int64 __usercall btlPhaseSkimUpdate(__int64, __int64, gfw::SmartPointer *)
INCLUDE_ASM(btlPhaseDiscoverFiberEntry); // __int64 btlPhaseDiscoverFiberEntry(void *pThis, btlPhaseDiscoverPackage *pPackage)
INCLUDE_ASM(btlPhaseDiscoverFiberEntryThunk); // __int64 btlPhaseDiscoverFiberEntryThunk(__int64, btlPhaseDiscoverPackage *)
INCLUDE_ASM(btlPhaseDiscoverUpdate); // __int64 __usercall btlPhaseDiscoverUpdate(__int64, __int64, gfw::SmartPointer *)
INCLUDE_ASM(btlPhaseTensionFiberEntry); // __int64 btlPhaseTensionFiberEntry(__int64, btl::Package *)
INCLUDE_ASM(btlPhaseTensionFiberEntryThunk); // __int64 btlPhaseTensionFiberEntryThunk(__int64, btl::Package *)
INCLUDE_ASM(btlPhaseTensionUpdate); // __int64 __usercall btlPhaseTensionUpdate(__int64, __int64, gfw::SmartPointer *)
INCLUDE_ASM(_ZN3btl5phase5Fight7ExecuteEPNS_7PackageEf); // __int64 __usercall btl::phase::Fight::Execute(__int64 result, btl::Package *, _QWORD *)
INCLUDE_ASM(_ZN3btl5phase13Reinforcement10FiberEntryEPv); // int btl::phase::Reinforcement::FiberEntry(btl::phase::Reinforcement *this, void *pArg)
INCLUDE_ASM(_ZThn4_N3btl5phase13Reinforcement10FiberEntryEPv); // __int64 non-virtual thunk to btl::phase::Reinforcement::FiberEntry(__int64 a1, __int64 a2)
INCLUDE_ASM(_ZN3btl5phase13Reinforcement7ExecuteEPNS_7PackageEf); // __int64 __usercall btl::phase::Reinforcement::Execute(__int64, __int64, gfw::SmartPointer *)
INCLUDE_ASM(_ZN3btl5phase11PinchEscape10FiberEntryEPv); // int btl::phase::PinchEscape::FiberEntry(btl::phase::PinchEscape *this, btlPinchEscapeContext *)
INCLUDE_ASM(_ZThn4_N3btl5phase11PinchEscape10FiberEntryEPv); // __int64 non-virtual thunk to btl::phase::PinchEscape::FiberEntry(__int64 a1, __int64 a2)
INCLUDE_ASM(_ZN3btl5phase11PinchEscape7ExecuteEPNS_7PackageEf); // __int64 __usercall btl::phase::PinchEscape::Execute(__int64, __int64, gfw::SmartPointer *)
INCLUDE_ASM(_ZN3btl5phase15PinchTransition10FiberEntryEPv); // int btl::phase::PinchTransition::FiberEntry(btl::phase::PinchTransition *this, btlPinchTransitionContext *)
INCLUDE_ASM(_ZThn4_N3btl5phase15PinchTransition10FiberEntryEPv); // __int64 non-virtual thunk to btl::phase::PinchTransition::FiberEntry(__int64 a1, __int64 a2)
INCLUDE_ASM(_ZN3btl5phase15PinchTransition7ExecuteEPNS_7PackageEf); // __int64 __usercall btl::phase::PinchTransition::Execute(__int64, __int64, gfw::SmartPointer *)
INCLUDE_ASM(_ZN3btl5phase18AdvantageousEscape10FiberEntryEPv); // int btl::phase::AdvantageousEscape::FiberEntry(btl::phase::AdvantageousEscape *this, btlAdvantageousEscapeContext *)
INCLUDE_ASM(_ZThn4_N3btl5phase18AdvantageousEscape10FiberEntryEPv); // __int64 non-virtual thunk to btl::phase::AdvantageousEscape::FiberEntry(__int64 a1, __int64 a2)
INCLUDE_ASM(_ZN3btl5phase18AdvantageousEscape7ExecuteEPNS_7PackageEf); // __int64 __usercall btl::phase::AdvantageousEscape::Execute(__int64, __int64, gfw::SmartPointer *)
INCLUDE_ASM(_ZN3btl5phase22AdvantageousTransition10FiberEntryEPv); // int btl::phase::AdvantageousTransition::FiberEntry(btl::phase::AdvantageousTransition *this, void *pArg)
INCLUDE_ASM(_ZThn4_N3btl5phase22AdvantageousTransition10FiberEntryEPv); // __int64 non-virtual thunk to btl::phase::AdvantageousTransition::FiberEntry(__int64 a1, __int64 a2)
INCLUDE_ASM(_ZN3btl5phase22AdvantageousTransition7ExecuteEPNS_7PackageEf); // __int64 __usercall btl::phase::AdvantageousTransition::Execute(__int64, __int64, gfw::SmartPointer *)
INCLUDE_ASM(_ZN3btl5phase16HoldUpTransition10FiberEntryEPv); // int btl::phase::HoldUpTransition::FiberEntry(btl::phase::HoldUpTransition *this, void *pArg)
INCLUDE_ASM(btlPhaseHoldUpTransitionFiberEntryThunk); // __int64 btlPhaseHoldUpTransitionFiberEntryThunk(__int64 a1, __int64 a2)
INCLUDE_ASM(_ZN3btl5phase16HoldUpTransition7ExecuteEPNS_7PackageEf); // __int64 __usercall btl::phase::HoldUpTransition::Execute(__int64, __int64, gfw::SmartPointer *)
INCLUDE_ASM(_ZN3btl5phase22IntimidationTransition10FiberEntryEPv); // int btl::phase::IntimidationTransition::FiberEntry(btl::phase::IntimidationTransition *this, btlPhaseIntimidationFrame *)
INCLUDE_ASM(_ZThn4_N3btl5phase22IntimidationTransition10FiberEntryEPv); // __int64 non-virtual thunk to btl::phase::IntimidationTransition::FiberEntry(__int64 a1, __int64 a2)
INCLUDE_ASM(_ZN3btl5phase22IntimidationTransition7ExecuteEPNS_7PackageEf); // __int64 __usercall btl::phase::IntimidationTransition::Execute(__int64, __int64, gfw::SmartPointer *)
INCLUDE_ASM(btlPhaseShelterFiberEntry); // __int64 btlPhaseShelterFiberEntry(void *pThis, btlPhaseShelterPackage *pPackage)
INCLUDE_ASM(btlPhaseShelterFiberEntryThunk); // __int64 btlPhaseShelterFiberEntryThunk(__int64, btlPhaseShelterPackage *)
INCLUDE_ASM(_ZN3btl5phase7Victory7ExecuteEPNS_7PackageEf); // __int64 __usercall btl::phase::Victory::Execute(__int64, __int64, gfw::SmartPointer *)
INCLUDE_ASM(_ZN3btl5phase10AllyEscape10FiberEntryEPv); // int btl::phase::AllyEscape::FiberEntry(btl::phase::AllyEscape *this, void *pArg)
INCLUDE_ASM(btlPhaseAllyEscapeFiberEntryThunk); // __int64 btlPhaseAllyEscapeFiberEntryThunk(__int64 a1, __int64 a2)
INCLUDE_ASM(_ZN3btl5phase10AllyEscape7ExecuteEPNS_7PackageEf); // btl::phase::Interruption *__usercall btl::phase::AllyEscape::Execute(__int64, __int64, gfw::SmartPointer *)
INCLUDE_ASM(btlPhaseAnnihilationRemoveEnemiesFiberEntry); // __int64 btlPhaseAnnihilationRemoveEnemiesFiberEntry(__int64 x0_0, btl::Package *)
INCLUDE_ASM(btlPhaseAnnihilationRemoveEnemiesFiberEntryThunk); // __int64 btlPhaseAnnihilationRemoveEnemiesFiberEntryThunk(__int64, btl::Package *)
INCLUDE_ASM(_ZN3btl5phase12Annihilation7ExecuteEPNS_7PackageEf_0); // __int64 __usercall _ZN3btl5phase12Annihilation7ExecuteEPNS_7PackageEf_0(__int64, __int64, gfw::SmartPointer *)
INCLUDE_ASM(_ZN3btl5phase7Victory10FiberEntryEPv); // int btl::phase::Victory::FiberEntry(btl::phase::Victory *this, btlPhaseVictoryPackage *)
INCLUDE_ASM(_ZN3btl5Phase13ResultOnFiberEPNS_7PackageE); // void btl::Phase::ResultOnFiber(btl::Phase *this, btl::Package *pkg)
INCLUDE_ASM(btlPhaseResultFinish); // void btlPhaseResultFinish(__int64, __int64, btlPackageBase *)
INCLUDE_ASM(_ZN3btl5Phase25ResultFieldPreLoadOnFiberEPNS_7PackageE); // void btl::Phase::ResultFieldPreLoadOnFiber(btl::Phase *this, btl::Package *pkg)
INCLUDE_ASM(btlPhaseResultWaitPersonaLvUp); // void btlPhaseResultWaitPersonaLvUp(__int64, __int64, btlPhaseLvUpPackage *)
INCLUDE_ASM(btlPhaseResultExitAnim); // void btlPhaseResultExitAnim(__int64 a1, gfdTask *a2, btlPackageWork *a3)
INCLUDE_ASM(btlPhaseVictoryFiberEntryThunk); // __int64 btlPhaseVictoryFiberEntryThunk(__int64 a1, __int64 a2)
INCLUDE_ASM(_ZN3btl5phase7Victory6UpdateEPNS_7PackageEPN3gfw12SmartPointerE); // __int64 __usercall btl::phase::Victory::Update(btl::phase::Victory *, btl::Package *, gfw::SmartPointer *)
INCLUDE_ASM(btlPhaseAnnihilationFiberEntry); // __int64 btlPhaseAnnihilationFiberEntry(btlPhaseAnnihilation_t *, btlPhaseAnnihilationPackage *)
INCLUDE_ASM(btlPhaseAnnihilationFiberEntryThunk); // __int64 btlPhaseAnnihilationFiberEntryThunk(__int64, btlPhaseAnnihilationPackage *)
INCLUDE_ASM(_ZN3btl5phase10CameraEdit7ExecuteEPNS_7PackageEf); // __int64 __usercall btl::phase::CameraEdit::Execute(__int64, btl::Package *, gfw::SmartPointer *)
INCLUDE_ASM(_ZN3btl5phase12Interruption10FiberEntryEPv); // int btl::phase::Interruption::FiberEntry(btl::phase::Interruption *this, btlPhaseInterruptionPackage *)
INCLUDE_ASM(btlPhaseInterruptionFiberEntryThunk); // __int64 btlPhaseInterruptionFiberEntryThunk(__int64 a1, __int64 a2)
INCLUDE_ASM(_ZN3btl5phase12Interruption7ExecuteEPNS_7PackageEf); // __int64 __usercall btl::phase::Interruption::Execute(btl::phase::Interruption *, __int64, gfw::SmartPointer *)
INCLUDE_ASM(_ZN3btl5phase8Finalize7ExecuteEPNS_7PackageEf); // __int64 __usercall btl::phase::Finalize::Execute(__int64, btl::Package *, _QWORD *)
INCLUDE_ASM(btlPhaseFinalizeIsActionEnd); // __int64 btlPhaseFinalizeIsActionEnd(btlPhaseFinalizeWork *)
INCLUDE_ASM(btlPhaseChallengeVictoryFiberEntry); // __int64 btlPhaseChallengeVictoryFiberEntry(__int64, btlPhaseChallengePackage *)
INCLUDE_ASM(btlPhaseChallengeVictoryFiberEntryThunk); // __int64 btlPhaseChallengeVictoryFiberEntryThunk(__int64, btlPhaseChallengePackage *)
INCLUDE_ASM(btlPhaseExecuteFiber); // __int64 __usercall btlPhaseExecuteFiber(__int64, btl::Package *, gfw::SmartPointer *)
INCLUDE_ASM(_ZN3btl13EncountEffectD0Ev); // __int64 btl::EncountEffect::~EncountEffect(__int64 a1)
INCLUDE_ASM(_ZN3btl13EncountCameraD0Ev); // __int64 btl::EncountCamera::~EncountCamera(__int64 a1)
INCLUDE_ASM(_ZN3btl5phase8LauncherD1Ev); // void btl::phase::Launcher::~Launcher(__int64)
INCLUDE_ASM(_ZN3btl5phase8LauncherD0Ev); // __int64 btl::phase::Launcher::~Launcher(__int64 a1)
INCLUDE_ASM(_ZNK3btl5phase8Launcher7GetTypeEv); // __int64 btl::phase::Launcher::GetType()
void btlPhaseVictoryFiberProcDtor(s64)
{
}
INCLUDE_ASM(btlPhaseVictoryFiberProcDtorDel); // __int64 btlPhaseVictoryFiberProcDtorDel(__int64 a1)
INCLUDE_ASM(_ZN3btl5phase4LoadD1Ev); // void btl::phase::Load::~Load(__int64)
INCLUDE_ASM(_ZN3btl5phase4LoadD0Ev); // __int64 btl::phase::Load::~Load(__int64 a1)
s64 btl::phase::Load::GetType() const
{
    return 1;
}
void btlPhaseInterruptionFiberProcDtor(s64)
{
}
INCLUDE_ASM(btlPhaseInterruptionFiberProcDtorDel); // __int64 btlPhaseInterruptionFiberProcDtorDel(__int64 a1)
void btlPhaseExecuteResultDtor(s64)
{
}
INCLUDE_ASM(btlPhaseExecuteResultDtorDel); // __int64 btlPhaseExecuteResultDtorDel(__int64 a1)
INCLUDE_ASM(btlPhaseExecuteResultGetCode); // __int64 btlPhaseExecuteResultGetCode()
void btlPhaseAnnihilationFiberProcDtor(s64)
{
}
INCLUDE_ASM(btlPhaseAnnihilationFiberProcDtorDel); // __int64 btlPhaseAnnihilationFiberProcDtorDel(__int64 a1)
void btlPhaseBossDestroyNoop(void *)
{
}
INCLUDE_ASM(btlPhaseBossDestroy); // __int64 btlPhaseBossDestroy(void *self)
INCLUDE_ASM(btlPhaseBossGetPhaseId); // __int64 btlPhaseBossGetPhaseId()
void btlPhaseBossDestroyNoop2(void *)
{
}
INCLUDE_ASM(btlPhaseBossDestroySub); // __int64 btlPhaseBossDestroySub(void *self)
void btlPhaseBossDestroyNoop3(void *)
{
}
INCLUDE_ASM(btlPhaseBossDestroy2); // __int64 btlPhaseBossDestroy2(void *self)
INCLUDE_ASM(btlPhaseBossGetPhaseId2); // __int64 btlPhaseBossGetPhaseId2()
void btlPhaseBossDestroyNoop4(void *)
{
}
INCLUDE_ASM(btlPhaseBossDestroySub2); // __int64 btlPhaseBossDestroySub2(void *self)
void btlPhaseBossDestroyNoop5(void *)
{
}
INCLUDE_ASM(btlPhaseBossDestroy3); // __int64 btlPhaseBossDestroy3(void *self)
INCLUDE_ASM(btlPhaseBossGetPhaseId3); // __int64 btlPhaseBossGetPhaseId3()
void btlPhaseBossDestroyNoop6(void *)
{
}
INCLUDE_ASM(btlPhaseBossDestroySub3); // __int64 btlPhaseBossDestroySub3(void *self)
INCLUDE_ASM(_ZN3btl5phase5FightD0Ev); // __int64 btl::phase::Fight::~Fight(__int64 a1)
INCLUDE_ASM(_ZNK3btl5phase5Fight7GetTypeEv); // __int64 btl::phase::Fight::GetType()
INCLUDE_ASM(_ZN3btl5phase13ReinforcementD1Ev); // void btl::phase::Reinforcement::~Reinforcement(__int64)
INCLUDE_ASM(_ZN3btl5phase13ReinforcementD0Ev); // __int64 btl::phase::Reinforcement::~Reinforcement(__int64 a1)
INCLUDE_ASM(_ZNK3btl5phase13Reinforcement7GetTypeEv); // __int64 btl::phase::Reinforcement::GetType()
void btlPhaseBossDestroyNoop7(void *)
{
}
INCLUDE_ASM(btlPhaseBossDestroySub4); // __int64 btlPhaseBossDestroySub4(void *self)
INCLUDE_ASM(_ZN3btl5phase11PinchEscapeD1Ev); // void btl::phase::PinchEscape::~PinchEscape(__int64)
INCLUDE_ASM(_ZN3btl5phase11PinchEscapeD0Ev); // __int64 btl::phase::PinchEscape::~PinchEscape(__int64 a1)
INCLUDE_ASM(_ZNK3btl5phase11PinchEscape7GetTypeEv); // __int64 btl::phase::PinchEscape::GetType()
void btlPhaseBossDestroyNoop8(void *)
{
}
INCLUDE_ASM(btlPhaseBossDestroySub5); // __int64 btlPhaseBossDestroySub5(void *self)
INCLUDE_ASM(_ZN3btl5phase15PinchTransitionD1Ev); // void btl::phase::PinchTransition::~PinchTransition(__int64)
INCLUDE_ASM(_ZN3btl5phase15PinchTransitionD0Ev); // __int64 btl::phase::PinchTransition::~PinchTransition(__int64 a1)
INCLUDE_ASM(_ZNK3btl5phase15PinchTransition7GetTypeEv); // __int64 btl::phase::PinchTransition::GetType()
void btlPhaseBossDestroyNoop9(void *)
{
}
INCLUDE_ASM(btlPhaseDtorDel1); // __int64 btlPhaseDtorDel1(__int64 a1)
INCLUDE_ASM(_ZN3btl5phase18AdvantageousEscapeD1Ev); // void btl::phase::AdvantageousEscape::~AdvantageousEscape(__int64)
INCLUDE_ASM(_ZN3btl5phase18AdvantageousEscapeD0Ev); // __int64 btl::phase::AdvantageousEscape::~AdvantageousEscape(__int64 a1)
INCLUDE_ASM(_ZNK3btl5phase18AdvantageousEscape7GetTypeEv); // __int64 btl::phase::AdvantageousEscape::GetType()
void btlPhaseDtor1(s64)
{
}
INCLUDE_ASM(btlPhaseDtorDel2); // __int64 btlPhaseDtorDel2(__int64 a1)
INCLUDE_ASM(_ZN3btl5phase22AdvantageousTransitionD1Ev); // void btl::phase::AdvantageousTransition::~AdvantageousTransition(__int64)
INCLUDE_ASM(_ZN3btl5phase22AdvantageousTransitionD0Ev); // __int64 btl::phase::AdvantageousTransition::~AdvantageousTransition(__int64 a1)
INCLUDE_ASM(_ZNK3btl5phase22AdvantageousTransition7GetTypeEv); // __int64 btl::phase::AdvantageousTransition::GetType()
void btlPhaseDtor2(s64)
{
}
INCLUDE_ASM(btlPhaseDtorDel3); // __int64 btlPhaseDtorDel3(__int64 a1)
INCLUDE_ASM(_ZN3btl5phase16HoldUpTransitionD1Ev); // void btl::phase::HoldUpTransition::~HoldUpTransition(__int64)
INCLUDE_ASM(_ZN3btl5phase16HoldUpTransitionD0Ev); // __int64 btl::phase::HoldUpTransition::~HoldUpTransition(__int64 a1)
INCLUDE_ASM(_ZNK3btl5phase16HoldUpTransition7GetTypeEv); // __int64 btl::phase::HoldUpTransition::GetType()
void btlPhaseDtor3(s64)
{
}
INCLUDE_ASM(btlPhaseDtorDel4); // __int64 btlPhaseDtorDel4(__int64 a1)
INCLUDE_ASM(_ZN3btl5phase22IntimidationTransitionD1Ev); // void btl::phase::IntimidationTransition::~IntimidationTransition(__int64)
INCLUDE_ASM(_ZN3btl5phase22IntimidationTransitionD0Ev); // __int64 btl::phase::IntimidationTransition::~IntimidationTransition(__int64 a1)
INCLUDE_ASM(_ZNK3btl5phase22IntimidationTransition7GetTypeEv); // __int64 btl::phase::IntimidationTransition::GetType()
void btlPhaseDtor4(s64)
{
}
INCLUDE_ASM(btlPhaseDtorDel5); // __int64 btlPhaseDtorDel5(__int64 a1)
INCLUDE_ASM(_ZN3btl5phase10AllyEscapeD1Ev); // void btl::phase::AllyEscape::~AllyEscape(__int64)
INCLUDE_ASM(_ZN3btl5phase10AllyEscapeD0Ev); // __int64 btl::phase::AllyEscape::~AllyEscape(__int64 a1)
INCLUDE_ASM(_ZNK3btl5phase10AllyEscape7GetTypeEv); // __int64 btl::phase::AllyEscape::GetType()
void btlPhaseDtor5(s64)
{
}
INCLUDE_ASM(btlPhaseDtorDel6); // __int64 btlPhaseDtorDel6(__int64 a1)
INCLUDE_ASM(_ZN3btl5phase7VictoryD1Ev); // void btl::phase::Victory::~Victory(__int64)
INCLUDE_ASM(_ZN3btl5phase7VictoryD0Ev); // __int64 btl::phase::Victory::~Victory(__int64 a1)
INCLUDE_ASM(_ZNK3btl5phase7Victory7GetTypeEv); // __int64 btl::phase::Victory::GetType()
void btlPhaseDtor6(s64)
{
}
INCLUDE_ASM(btlPhaseDtorDel7); // __int64 btlPhaseDtorDel7(__int64 a1)
INCLUDE_ASM(_ZN3btl5phase12AnnihilationD1Ev); // void btl::phase::Annihilation::~Annihilation(__int64)
INCLUDE_ASM(_ZN3btl5phase12AnnihilationD0Ev); // __int64 btl::phase::Annihilation::~Annihilation(__int64 a1)
INCLUDE_ASM(_ZNK3btl5phase12Annihilation7GetTypeEv); // __int64 btl::phase::Annihilation::GetType()
void btlPhaseDtor7(s64)
{
}
INCLUDE_ASM(btlPhaseDtorDel8); // __int64 btlPhaseDtorDel8(__int64 a1)
INCLUDE_ASM(_ZN3btl5phase12InterruptionD1Ev); // void btl::phase::Interruption::~Interruption(__int64)
INCLUDE_ASM(_ZN3btl5phase12InterruptionD0Ev); // __int64 btl::phase::Interruption::~Interruption(__int64 a1)
INCLUDE_ASM(_ZNK3btl5phase12Interruption7GetTypeEv); // __int64 btl::phase::Interruption::GetType()
void btlPhaseDtor8(s64)
{
}
INCLUDE_ASM(btlPhaseDtorDel9); // __int64 btlPhaseDtorDel9(__int64 a1)
void btlPhaseDtor9(s64)
{
}
INCLUDE_ASM(btlPhaseDtorScalarDel); // __int64 btlPhaseDtorScalarDel(__int64 a1)
INCLUDE_ASM(btlPhaseGetConst); // __int64 btlPhaseGetConst()
void btlPhaseNop(s64)
{
}
INCLUDE_ASM(btlPhaseDelete); // __int64 btlPhaseDelete(__int64 a1)
INCLUDE_ASM(_ZThn4_N3btl5phase22IntimidationTransitionD1Ev); // void non-virtual thunk to btl::phase::IntimidationTransition::~IntimidationTransition(__int64)
INCLUDE_ASM(_ZThn4_N3btl5phase22IntimidationTransitionD0Ev); // __int64 non-virtual thunk to btl::phase::IntimidationTransition::~IntimidationTransition(__int64 a1)
INCLUDE_ASM(_ZN3btl5phase12Interruption11GetPriorityEv); // __int64 btl::phase::Interruption::GetPriority(btl::phase::Interruption *this)
void btlPhaseIdle(s64)
{
}
INCLUDE_ASM(btlPhaseDestroy); // __int64 btlPhaseDestroy(__int64 a1)
void btlPhaseSkip(s64)
{
}
INCLUDE_ASM(btlPhaseFree); // __int64 btlPhaseFree(__int64 a1)
INCLUDE_ASM(btlPhaseGetCount); // __int64 btlPhaseGetCount()
void btlPhaseClose(s64)
{
}
INCLUDE_ASM(btlPhaseTerminate); // __int64 btlPhaseTerminate(__int64 a1)
INCLUDE_ASM(_ZThn4_N3btl5phase7Victory10FiberEntryEPv); // __int64 non-virtual thunk to btl::phase::Victory::FiberEntry(__int64 a1)
INCLUDE_ASM(_ZN3btl5phase8FinalizeD1Ev); // __int64 btl::phase::Finalize::~Finalize()
INCLUDE_ASM(_ZN3btl5phase5FightD1Ev); // void btl::phase::Fight::~Fight(__int64)
INCLUDE_ASM(_ZN3btl5phase9BeginningD0Ev); // __int64 btl::phase::Beginning::~Beginning(__int64 a1)
INCLUDE_ASM(_ZNK3btl5phase9Beginning7GetTypeEv); // __int64 btl::phase::Beginning::GetType()
INCLUDE_ASM(_ZN3btl13EncountEffectD1Ev); // void btl::EncountEffect::~EncountEffect(__int64)
INCLUDE_ASM(_ZN3gfw10ObjectListIN3btl13FormationDataEED0Ev); // __int64 gfw::ObjectList<btl::FormationData>::~ObjectList(gfw::ObjectList *)
INCLUDE_ASM(_ZN3gfw10ObjectListIN3btl13FormationDataEE7NewItemEv); // gfw::ListItem *gfw::ObjectList<btl::FormationData>::NewItem(gfw::ObjectList *this)
INCLUDE_ASM(_ZN3gfw10ObjectListIN3btl13FormationDataEE10DeleteItemEPNS_8ListItemIS2_EE); // void gfw::ObjectList<btl::FormationData>::DeleteItem(gfw::ObjectList *this, gfw::ListItem *pItem)
