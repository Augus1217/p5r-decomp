#include "include_asm.h"
#include "app/battle/gui/btlGuiScoped.h"

INCLUDE_ASM(btlGuiFreeScoped); // utlListNodeWork_s *btlGuiFreeScoped(btlGuiScopeOwner *)
INCLUDE_ASM(btlGuiApplyScoped); // void btlGuiApplyScoped(btlGuiScopeOwner *, __int64)
INCLUDE_ASM(btlGuiIsIdleScoped); // bool btlGuiIsIdleScoped(btlGuiScopeOwner *)
INCLUDE_ASM(btlGuiFindScoped); // btl::Gui *btlGuiFindScoped(btlGuiScopeOwner *, char)
INCLUDE_ASM(_ZN3btl7Package13RequestFinishEv); // __int64 btl::Package::RequestFinish(btl::Package *result)
INCLUDE_ASM(btlPackageInitEncountAction); // __int64 btlPackageInitEncountAction(btl::Package *, btlBossLast1DeadAction *)
