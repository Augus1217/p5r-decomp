#pragma once

#include "types.h"
#include "forward.h"

struct resrcNpcModelTbl_tag
{
    s16 index;
    s16 flags;
    s16 major;
    u8 minor;
    u8 sub;
    s16 attach_major;
    u8 attach_minor;
    u8 umbrella;
    s16 attach_major2;
    u8 attach_minor2;
    u8 anim_type;
    s16 anim_base;
    s16 anim_add;
    s16 anim_base_rain;
    s16 anim_add_rain;
};
SIZE_ASSERT(resrcNpcModelTbl_tag, 24);
OFFSET_ASSERT(resrcNpcModelTbl_tag, index, 0);
OFFSET_ASSERT(resrcNpcModelTbl_tag, flags, 2);
OFFSET_ASSERT(resrcNpcModelTbl_tag, major, 4);
OFFSET_ASSERT(resrcNpcModelTbl_tag, minor, 6);
OFFSET_ASSERT(resrcNpcModelTbl_tag, sub, 7);
OFFSET_ASSERT(resrcNpcModelTbl_tag, attach_major, 8);
OFFSET_ASSERT(resrcNpcModelTbl_tag, attach_minor, 10);
OFFSET_ASSERT(resrcNpcModelTbl_tag, umbrella, 11);
OFFSET_ASSERT(resrcNpcModelTbl_tag, attach_major2, 12);
OFFSET_ASSERT(resrcNpcModelTbl_tag, attach_minor2, 14);
OFFSET_ASSERT(resrcNpcModelTbl_tag, anim_type, 15);
OFFSET_ASSERT(resrcNpcModelTbl_tag, anim_base, 16);
OFFSET_ASSERT(resrcNpcModelTbl_tag, anim_add, 18);
OFFSET_ASSERT(resrcNpcModelTbl_tag, anim_base_rain, 20);
OFFSET_ASSERT(resrcNpcModelTbl_tag, anim_add_rain, 22);

#ifdef __cplusplus
extern "C" {
#endif
resrcNpcModelTbl_tag *resrcNpcModelTableGet(s32 index);
void resrcNpcModelTableFree(void);
s64 resrcNpcModelTableRead(void);
#ifdef __cplusplus
}
#endif
