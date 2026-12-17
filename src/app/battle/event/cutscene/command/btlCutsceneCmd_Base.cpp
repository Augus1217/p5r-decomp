#include "include_asm.h"
#include "app/battle/event/cutscene/command/btlCutsceneCmd_Base.h"

INCLUDE_ASM(_ZN3btl5event16CutsceneCmd_BaseC1EjPci); // void btl::event::CutsceneCmd_Base::CutsceneCmd_Base(btlCutsceneCmdBase *, unsigned int, char *, int)
INCLUDE_ASM(btlEventCmdListMergeOwned); // void btlEventCmdListMergeOwned(btlSmartPointerNode *, btlSmartPointerNode *)
INCLUDE_ASM(_ZN3gfw12SmartPointerIN3btl5event4AreaEED1Ev); // void gfw::SmartPointer<btl::event::Area>::~SmartPointer(gfw::SmartPointer *this)
INCLUDE_ASM(_ZN3btl5event16CutsceneCmd_Base7SetLifeEf); // void btl::event::CutsceneCmd_Base::SetLife(btl::event::CutsceneCmd_Base *this, float a_fTime)
INCLUDE_ASM(_ZN3btl5event16CutsceneCmd_Base10SetAreaPtrEN3gfw12SmartPointerINS0_4AreaEEE); // void btl::event::CutsceneCmd_Base::SetAreaPtr(btl::event::CutsceneCmd_Base *this, btlCutsceneAreaPtrLink *)
INCLUDE_ASM(_ZN3btl5event16CutsceneCmd_Base12ReadBaseDataERPv); // void btl::event::CutsceneCmd_Base::ReadBaseData(btl::event::CutsceneCmd_Base *this, void **a_pData)
INCLUDE_ASM(_ZN3btl5event16CutsceneCmd_Base22GetProcessUnitFromAreaEPKNS0_18CutsceneCmdPackageEN3gfw12SmartPointerINS0_4AreaEEEPNS5_11PointerListINS6_INS_6ActionEEEEE); // void btl::event::CutsceneCmd_Base::GetProcessUnitFromArea(btl::event::CutsceneCmdPackage *a_pPackage, btlCutsceneAreaRef *, gfw::PointerList *a_pList)
INCLUDE_ASM(btlCutsceneCmdBaseGetDamageType); // __int64 btlCutsceneCmdBaseGetDamageType(unsigned __int8 *a1)
INCLUDE_ASM(btlCutsceneCmdBaseGetAttackType); // __int64 btlCutsceneCmdBaseGetAttackType(unsigned __int8 *a1)
INCLUDE_ASM(_ZN3btl5event23CutsceneCmd_Unit_damage22GetProcessUnitFromAreaEPKNS0_18CutsceneCmdPackageEPKNS0_4AreaEPN3gfw11PointerListINS8_12SmartPointerINS_6ActionEEEEE); // __int64 btl::event::CutsceneCmd_Unit_damage::GetProcessUnitFromArea(_QWORD, _QWORD, gfw::PointerList *)
INCLUDE_ASM(btlCutsceneCmdBaseIsReady); // bool btlCutsceneCmdBaseIsReady(btlCutsceneCmdBaseReadyState *)
INCLUDE_ASM(btlCutsceneCmdBaseGetLastAction); // void btlCutsceneCmdBaseGetLastAction(btl::event::CutsceneCmdPackage *, btlCutsceneCmdHandleList *, _QWORD *)
INCLUDE_ASM(_ZN3btl5event16CutsceneCmd_Base12MakeCylinderERKN3gfw11PointerListINS2_12SmartPointerINS_6ActionEEEEEPNS_8CylinderEc); // __int64 btl::event::CutsceneCmd_Base::MakeCylinder(gfw::PointerList *, gfw::Node *, __int64)
INCLUDE_ASM(_ZN3btl5event16CutsceneCmd_Base10IsFinishedEf); // bool btl::event::CutsceneCmd_Base::IsFinished(btl::event::CutsceneCmd_Base *this, float)
INCLUDE_ASM(btlCutsceneCmdSetKindBase); // void btlCutsceneCmdSetKindBase(_BYTE *, char)
INCLUDE_ASM(btlCutsceneCmdSetKindSub); // void btlCutsceneCmdSetKindSub(_BYTE *, char)
INCLUDE_ASM(btlCutsceneCmdSetKindLook); // void btlCutsceneCmdSetKindLook(_BYTE *, char)
INCLUDE_ASM(btlEventStringStripTimestamp); // void btlEventStringStripTimestamp(char **ppString)
INCLUDE_ASM(_ZN3btl5event16CutsceneCmd_BaseD1Ev); // void btl::event::CutsceneCmd_Base::~CutsceneCmd_Base(btl::event::CutsceneCmd_Unit_state *)
INCLUDE_ASM(_ZN3btl5event16CutsceneCmd_BaseD0Ev); // void btl::event::CutsceneCmd_Base::~CutsceneCmd_Base(btl::event::CutsceneCmd_Base *this)
void btl::event::CutsceneCmd_Base::OnLoad()
{
}
INCLUDE_ASM(_ZN3btl5event16CutsceneCmd_Base7IsReadyEv); // bool btl::event::CutsceneCmd_Base::IsReady(btl::event::CutsceneCmd_Base *this)
INCLUDE_ASM(_ZNK3btl5event16CutsceneCmd_Base13IsCallAlreadyEv); // __int64 btl::event::CutsceneCmd_Base::IsCallAlready(btlCutsceneCmdCallState *)
INCLUDE_ASM(_ZN3btl5event16CutsceneCmd_Base8AfterRunEPNS0_18CutsceneCmdPackageE); // __int64 btl::event::CutsceneCmd_Base::AfterRun(btlCutsceneCmdGotoState *)
INCLUDE_ASM(_ZN3btl5event16CutsceneCmd_Base3RunEv); // __int64 btl::event::CutsceneCmd_Base::Run(btl::event::CutsceneCmd_Base *this)
void btl::event::CutsceneCmd_Base::Reset(btl::event::CutsceneCmdPackage*)
{
}
void btl::event::CutsceneCmd_Base::RunStandstill(btl::event::CutsceneCmdPackage* , float )
{
}
void btl::event::CutsceneCmd_Base::AfterCall(btl::event::CutsceneCmdPackage*)
{
}
INCLUDE_ASM(_ZN3btl5event16CutsceneCmd_Base5IsEndEPNS0_18CutsceneCmdPackageEf); // char btl::event::CutsceneCmd_Base::IsEnd(btl::event::CutsceneCmd_Base *this, float a_fElapsedTime)
void btl::event::CutsceneCmd_Base::OnAfterCall()
{
}
INCLUDE_ASM(_ZN3gfw12SmartPointerIN3btl5event4AreaEED0Ev); // __int64 gfw::SmartPointer<btl::event::Area>::~SmartPointer(gfw::SmartPointer *)
