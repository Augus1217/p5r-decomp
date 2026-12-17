#include "include_asm.h"
#include "app/battle/ai/btlAI.h"

INCLUDE_ASM(_ZN3btl2AIC1Ev); // __int64 btl::AI::AI(btl::AI *)
INCLUDE_ASM(_ZN3btl2AID1Ev); // __int64 btl::AI::~AI(btl::AI *)
INCLUDE_ASM(_ZN3btl2AID0Ev); // __int64 btl::AI::~AI(__int64 a1)
INCLUDE_ASM(_ZN3btl2AI7GetRandEv); // unsigned int btl::AI::GetRand()
INCLUDE_ASM(_ZN3btl2AI7GetRandEj); // __int64 btl::AI::GetRand(__int64 a1)
INCLUDE_ASM(_ZN3btl2ai4Base9IsSkippedEv); // __int64 btl::ai::Base::IsSkipped(btl::ai::Interpreter *)
INCLUDE_ASM(_ZN3btl2AI5StartEPNS_7PackageEc); // void btl::AI::Start(btl::AI *this, btl::Package *pkg, char future)
INCLUDE_ASM(_ZN3btl2AI6CancelEPNS_7PackageE); // void btl::AI::Cancel(btl::AI *this, btl::Package *pkg)
INCLUDE_ASM(_ZN3btl2AI5ClearEv); // void btl::AI::Clear(btl::AI *this)
INCLUDE_ASM(_ZN3btl2AI6CreateEP11datUnit_tag); // btl::AI *btl::AI::Create(datUnit_tag *pWork)
INCLUDE_ASM(_ZN3btl2AI18MakeCorrespondListERN3gfw11PointerListINS1_12SmartPointerINS_6ActionEEEEEPKNS_7PackageES5_hhjc); // __int64 btl::AI::MakeCorrespondList(gfw::PointerList *result, btl::Package *a2, gfw::SmartPointer *a3, unsigned __int8 a4, char a5, int a6, __int64 a7, unsigned int a8)
INCLUDE_ASM(_ZN3btl2AI18MakeCorrespondListERN3gfw11PointerListINS1_12SmartPointerINS_6ActionEEEEEPKNS_7PackageES5_NS0_7CommandEjcc); // __int64 btl::AI::MakeCorrespondList(gfw::PointerList *, btl::Package *, btlAITargetParam_tag *, _QWORD, _QWORD, _QWORD, _QWORD)
INCLUDE_ASM(btlActionCheckSkillResult); // __int64 btlActionCheckSkillResult(btlSkillInputWork_tag *, btlSkillOutputWork_tag *)
INCLUDE_ASM(btlAiMakeCorrespondListStart); // void btlAiMakeCorrespondListStart(btlAiCorrespondOwner_tag *, btlAISelectAnchor_tag *, unsigned __int16)
INCLUDE_ASM(btlAiSelectSkillTarget); // void btlAiSelectSkillTarget(btlAiTargetWork_tag *)
INCLUDE_ASM(_ZNK3btl2AI8IsLoadedEv); // __int64 btl::AI::IsLoaded()
