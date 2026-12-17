#pragma once

#include "types.h"
#include "forward.h"

struct btlGuiScopeLink_tag
{
    u8 unk0[8];
    s64 pNext;
};
SIZE_ASSERT(btlGuiScopeLink_tag, 16);
OFFSET_ASSERT(btlGuiScopeLink_tag, unk0, 0);
OFFSET_ASSERT(btlGuiScopeLink_tag, pNext, 8);

struct btlGuiScopeOwner_tag
{
    u8 unk0[816];
    btlGuiScopeLink_tag *pScopeHead;
    s64 pGui;
};
SIZE_ASSERT(btlGuiScopeOwner_tag, 832);
OFFSET_ASSERT(btlGuiScopeOwner_tag, unk0, 0);
OFFSET_ASSERT(btlGuiScopeOwner_tag, pScopeHead, 816);
OFFSET_ASSERT(btlGuiScopeOwner_tag, pGui, 824);

#ifdef __cplusplus
extern "C" {
#endif
utlListNodeWork_s *btlGuiFreeScoped(btlGuiScopeOwner_tag *a0);
void btlGuiApplyScoped(btlGuiScopeOwner_tag *a0, s64 a1);
bool btlGuiIsIdleScoped(btlGuiScopeOwner_tag *a0);
btl_Gui *btlGuiFindScoped(btlGuiScopeOwner_tag *a0, char a1);
s64 btlPackageInitEncountAction(btl_Package *a0, btlBossLast1DeadAction_tag *a1);
#ifdef __cplusplus
}
#endif
