#include "include_asm.h"
#include "app/battle/gui/btlGuiScoped.h"

INCLUDE_ASM(btlGuiFreeScoped); // utlListNodeWork_s *btlGuiFreeScoped(btlGuiScopeOwner_tag *)
INCLUDE_ASM(btlGuiApplyScoped); // void btlGuiApplyScoped(btlGuiScopeOwner_tag *, __int64)
INCLUDE_ASM(btlGuiIsIdleScoped); // bool btlGuiIsIdleScoped(btlGuiScopeOwner_tag *)
INCLUDE_ASM(btlGuiFindScoped); // btl::Gui *btlGuiFindScoped(btlGuiScopeOwner_tag *, char)
INCLUDE_ASM(_ZN3btl7Package13RequestFinishEv); // __int64 btl::Package::RequestFinish(btl::Package *result)
INCLUDE_ASM(btlPackageInitEncountAction); // __int64 btlPackageInitEncountAction(btl::Package *, btlBossLast1DeadAction_tag *)
