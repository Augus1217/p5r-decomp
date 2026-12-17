#pragma once

#include "types.h"
#include "forward.h"

struct bltSystem_tag
{
    s64 unk0;
    s64 unk8;
    s64 objectList;
    s64 unk18;
    u8 unk20[17];
    u8 unk31;
    u8 unk32[2];
    f32 unk34;
    s32 kind;
    u8 pad_3c[4];
};
SIZE_ASSERT(bltSystem_tag, 64);
OFFSET_ASSERT(bltSystem_tag, unk0, 0);
OFFSET_ASSERT(bltSystem_tag, unk8, 8);
OFFSET_ASSERT(bltSystem_tag, objectList, 16);
OFFSET_ASSERT(bltSystem_tag, unk18, 24);
OFFSET_ASSERT(bltSystem_tag, unk20, 32);
OFFSET_ASSERT(bltSystem_tag, unk31, 49);
OFFSET_ASSERT(bltSystem_tag, unk32, 50);
OFFSET_ASSERT(bltSystem_tag, unk34, 52);
OFFSET_ASSERT(bltSystem_tag, kind, 56);

#ifdef __cplusplus
extern "C" {
#endif
utlListNodeWork_s *bltSystemListSetFloatA(bltSystem_tag *a0, f32 a1);
utlListNodeWork_s *bltSystemListSetFloatB(bltSystem_tag *a0, f32 a1);
utlListNodeWork_s *bltSystemApplyKind(bltSystem_tag *a0, s32 a1);
utlListNodeWork_s *bltSystemSetHitAttribute(utlListWork_s **lists, s64 attr);
#ifdef __cplusplus
}
#endif
