#include "include_asm.h"
#include "app/battle/script/btlScript.h"

INCLUDE_ASM(_ZN3btl13ScriptCommand7AddListEN3gfw12SmartPointerINS_5event8CutsceneEEE); // int btl::ScriptCommand::AddList(btl::ScriptCommand *this, void *pScene)
INCLUDE_ASM(_ZN3btl13ScriptCommand10RemoveListEi); // void btl::ScriptCommand::RemoveList(btl::ScriptCommand *this, int handle)
INCLUDE_ASM(_ZN3btl13ScriptCommand7GetListEi); // btl::ScriptCommand::stCutScene *btl::ScriptCommand::GetList(btl::ScriptCommand *this, int handle)
INCLUDE_ASM(_ZN3btl13ScriptCommand18CreateCutSceneListERKN3gfw11PointerListINS1_12SmartPointerINS_6ActionEEEEEPS6_i); // void btl::ScriptCommand::CreateCutSceneList(__int64, btlScriptListLink_tag *, btlScriptInvokeList_tag *, int)
INCLUDE_ASM(btlResultUpdateUnits); // void btlResultUpdateUnits(btlResultUpdateContext_tag *, __int64, long double)
INCLUDE_ASM(_ZN15btlCutsceneListD0Ev); // void btlCutsceneList::~btlCutsceneList(btlCutsceneListData_tag *)
INCLUDE_ASM(_ZN15btlCutsceneList7NewNodeElll); // __int64 btlCutsceneList::NewNode(btlCutsceneList *this, __int64 a2, __int64 a3, __int64 a4)
INCLUDE_ASM(_ZN15btlCutsceneList8FreeNodeEPv); // void btlCutsceneList::FreeNode(btlCutsceneList *this, __int64 a2)
INCLUDE_ASM(gfw__SmartPointer_btl__event__Cutscene___dtor_2); // gfw::SmartPointer_btl::event *gfw::SmartPointer_btl::event::Cutscene_::dtor_2(gfw::SmartPointer_btl::event *this)
