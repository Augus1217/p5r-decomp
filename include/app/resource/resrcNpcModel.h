#pragma once

#include "types.h"
#include "forward.h"

/// Size 0x18.
typedef struct resrcNpcModelTableFile_tag
{
    s64 unk0; ///< 0x0
    s64 unk8; ///< 0x8
    s64 unk10; ///< 0x10
} resrcNpcModelTableFile;
SIZE_ASSERT(resrcNpcModelTableFile, 24);
OFFSET_ASSERT(resrcNpcModelTableFile, unk0, 0);
OFFSET_ASSERT(resrcNpcModelTableFile, unk8, 8);
OFFSET_ASSERT(resrcNpcModelTableFile, unk10, 16);

/// Size 0x18.
typedef struct resrcNpcModelTbl_tag
{
    s16 index; ///< 0x0
    s16 flags; ///< 0x2
    s16 major; ///< 0x4
    u8 minor; ///< 0x6
    u8 sub; ///< 0x7
    s16 attach_major; ///< 0x8
    u8 attach_minor; ///< 0xA
    u8 umbrella; ///< 0xB
    s16 attach_major2; ///< 0xC
    u8 attach_minor2; ///< 0xE
    u8 anim_type; ///< 0xF
    s16 anim_base; ///< 0x10
    s16 anim_add; ///< 0x12
    s16 anim_base_rain; ///< 0x14
    s16 anim_add_rain; ///< 0x16
} resrcNpcModelTbl_t;
SIZE_ASSERT(resrcNpcModelTbl_t, 24);
OFFSET_ASSERT(resrcNpcModelTbl_t, index, 0);
OFFSET_ASSERT(resrcNpcModelTbl_t, flags, 2);
OFFSET_ASSERT(resrcNpcModelTbl_t, major, 4);
OFFSET_ASSERT(resrcNpcModelTbl_t, minor, 6);
OFFSET_ASSERT(resrcNpcModelTbl_t, sub, 7);
OFFSET_ASSERT(resrcNpcModelTbl_t, attach_major, 8);
OFFSET_ASSERT(resrcNpcModelTbl_t, attach_minor, 10);
OFFSET_ASSERT(resrcNpcModelTbl_t, umbrella, 11);
OFFSET_ASSERT(resrcNpcModelTbl_t, attach_major2, 12);
OFFSET_ASSERT(resrcNpcModelTbl_t, attach_minor2, 14);
OFFSET_ASSERT(resrcNpcModelTbl_t, anim_type, 15);
OFFSET_ASSERT(resrcNpcModelTbl_t, anim_base, 16);
OFFSET_ASSERT(resrcNpcModelTbl_t, anim_add, 18);
OFFSET_ASSERT(resrcNpcModelTbl_t, anim_base_rain, 20);
OFFSET_ASSERT(resrcNpcModelTbl_t, anim_add_rain, 22);

#ifdef __cplusplus
extern "C" {
#endif
resrcNpcModelTbl_t *resrcNpcModelTableGet(s32 index);
void resrcNpcModelTableFree(void);
s32 resrcNpcModelTableRead(void);
extern resrcNpcModelTableFile resrcNpcModelTableFileName HIDDEN;
extern s32 resrcNpcModelTableCount[0] HIDDEN;
extern resrcNpcModelTbl_t *resrcNpcModelTable HIDDEN;
#ifdef __cplusplus
}
#endif
