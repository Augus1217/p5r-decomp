#pragma once

#include "types.h"
#include "forward.h"

/// Size 0x10.
typedef struct btlGuiScopeLink_tag
{
    u8 unk0[8]; ///< 0x0
    s64 pNext; ///< 0x8
} btlGuiScopeLink;
SIZE_ASSERT(btlGuiScopeLink, 16);
OFFSET_ASSERT(btlGuiScopeLink, unk0, 0);
OFFSET_ASSERT(btlGuiScopeLink, pNext, 8);

/// Size 0x340.
typedef struct btlGuiScopeOwner_tag
{
    u8 unk0[816]; ///< 0x0
    btlGuiScopeLink *pScopeHead; ///< 0x330
    s64 pGui; ///< 0x338
} btlGuiScopeOwner;
SIZE_ASSERT(btlGuiScopeOwner, 832);
OFFSET_ASSERT(btlGuiScopeOwner, unk0, 0);
OFFSET_ASSERT(btlGuiScopeOwner, pScopeHead, 816);
OFFSET_ASSERT(btlGuiScopeOwner, pGui, 824);

extern "C" {
utlListNodeWork_s *btlGuiFreeScoped(btlGuiScopeOwner *pOwner);
void btlGuiApplyScoped(btlGuiScopeOwner *pOwner, s64 a1);
bool btlGuiIsIdleScoped(btlGuiScopeOwner *pOwner);
btl::Gui *btlGuiFindScoped(btlGuiScopeOwner *pOwner, char a1);
s64 btlPackageInitEncountAction(btl::Package *a0, btlBossLast1DeadAction *a1);
}
