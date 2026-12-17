#include "include_asm.h"
#include "app/battle/event/btlEventScript.h"

INCLUDE_ASM(btlEventScriptCreate); // btlEventScript *btlEventScriptCreate(int scriptId, __int64 pAction)
INCLUDE_ASM(_ZN17btlResourceLoaderD1Ev); // void btlResourceLoader::~btlResourceLoader(btlResourceLoader *this)
INCLUDE_ASM(_ZN17btlResourceLoaderD0Ev); // void btlResourceLoader::~btlResourceLoader(btlResourceLoader *this)
INCLUDE_ASM(btlEventScriptLoad); // void btlEventScriptLoad(btlEventScript *)
INCLUDE_ASM(btlEventScriptStartProc); // void btlEventScriptStartProc(btlEventScriptState *, unsigned int)
INCLUDE_ASM(_ZN17btlResourceLoader10IsFinishedEv); // bool btlResourceLoader::IsFinished(btlResourceLoader *this)
INCLUDE_ASM(btlEventScriptIsProcFinished); // __int64 btlEventScriptIsProcFinished(btlEventScriptProc *, unsigned int)
INCLUDE_ASM(btlEventScriptHasProc); // __int64 btlEventScriptHasProc(btlEventScriptProc *, unsigned int)
INCLUDE_ASM(_ZN17btlResourceLoader10IsPakReadyEv); // bool btlResourceLoader::IsPakReady(btlResourceLoader *this)
INCLUDE_ASM(_ZN17btlResourceLoader6UpdateEv); // __int64 btlResourceLoader::Update(btlResourceLoader *this)
INCLUDE_ASM(_ZN3btl5event6Script11ExecuteProcEj); // _QWORD btl::event::Script::ExecuteProc(btl::event::Script *this, btl::Package *)
INCLUDE_ASM(_ZN17btlResourceLoader5OnEndEv); // void btlResourceLoader::OnEnd(btlResourceLoader *this)
