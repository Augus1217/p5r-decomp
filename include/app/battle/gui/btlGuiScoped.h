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

#ifdef __cplusplus
extern "C" {
#endif
utlListNodeWork_s *btlGuiFreeScoped(btlGuiScopeOwner *a0);
void btlGuiApplyScoped(btlGuiScopeOwner *a0, s64 a1);
bool btlGuiIsIdleScoped(btlGuiScopeOwner *a0);
#ifdef __cplusplus
btl::Gui *btlGuiFindScoped(btlGuiScopeOwner *a0, char a1);
#else
void *btlGuiFindScoped(btlGuiScopeOwner *a0, char a1);
#endif
#ifdef __cplusplus
s64 btlPackageInitEncountAction(btl::Package *a0, btlBossLast1DeadAction *a1);
#else
s64 btlPackageInitEncountAction(void *a0, btlBossLast1DeadAction *a1);
#endif
#ifdef __cplusplus
}
#endif
