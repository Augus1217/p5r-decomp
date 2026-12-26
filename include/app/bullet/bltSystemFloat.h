#pragma once

#include "types.h"
#include "forward.h"

/// Size 0x40.
typedef struct bltSystem_tag
{
    s64 unk0; ///< 0x0
    s64 unk8; ///< 0x8
    s64 objectList; ///< 0x10
    s64 unk18; ///< 0x18
    u8 unk20[17]; ///< 0x20
    u8 unk31; ///< 0x31
    u8 unk32[2]; ///< 0x32
    f32 unk34; ///< 0x34
    s32 kind; ///< 0x38
    u8 pad_3c[4]; ///< 0x3C
} bltSystem;
SIZE_ASSERT(bltSystem, 64);
OFFSET_ASSERT(bltSystem, unk0, 0);
OFFSET_ASSERT(bltSystem, unk8, 8);
OFFSET_ASSERT(bltSystem, objectList, 16);
OFFSET_ASSERT(bltSystem, unk18, 24);
OFFSET_ASSERT(bltSystem, unk20, 32);
OFFSET_ASSERT(bltSystem, unk31, 49);
OFFSET_ASSERT(bltSystem, unk32, 50);
OFFSET_ASSERT(bltSystem, unk34, 52);
OFFSET_ASSERT(bltSystem, kind, 56);

#ifdef __cplusplus
extern "C" {
#endif
utlListNodeWork_s *bltSystemListSetFloatA(bltSystem *pSystem, f32 posX);
utlListNodeWork_s *bltSystemListSetFloatB(bltSystem *pSystem, f32 posY);
utlListNodeWork_s *bltSystemApplyKind(bltSystem *a0, s32 a1);
utlListNodeWork_s *bltSystemSetHitAttribute(utlListWork_s **lists, s64 attr);
#ifdef __cplusplus
}
#endif
