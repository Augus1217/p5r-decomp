#pragma once

#include "types.h"
#include "forward.h"

/// Size 0x20.
struct _shd_status_param_type
{
    s16 id; ///< 0x0
    s16 pc_param[5]; ///< 0x2
    s32 exp; ///< 0xC
    void *persona_name; ///< 0x10
    u8 persona_race; ///< 0x18
    u8 persona_level; ///< 0x19
    u8 unk1a[6]; ///< 0x1A
};
SIZE_ASSERT(_shd_status_param_type, 32);
OFFSET_ASSERT(_shd_status_param_type, id, 0);
OFFSET_ASSERT(_shd_status_param_type, pc_param, 2);
OFFSET_ASSERT(_shd_status_param_type, exp, 12);
OFFSET_ASSERT(_shd_status_param_type, persona_name, 16);
OFFSET_ASSERT(_shd_status_param_type, persona_race, 24);
OFFSET_ASSERT(_shd_status_param_type, persona_level, 25);
OFFSET_ASSERT(_shd_status_param_type, unk1a, 26);

/// Size 0x30.
typedef struct shdStatusDispItem_tag
{
    s16 type; ///< 0x0
    u8 unk2[6]; ///< 0x2
    _shd_status_param_type disp; ///< 0x8
    void *pSprM; ///< 0x28
} shdStatusDispItem;
SIZE_ASSERT(shdStatusDispItem, 48);
OFFSET_ASSERT(shdStatusDispItem, type, 0);
OFFSET_ASSERT(shdStatusDispItem, unk2, 2);
OFFSET_ASSERT(shdStatusDispItem, disp, 8);
OFFSET_ASSERT(shdStatusDispItem, pSprM, 40);

#ifdef __cplusplus
extern "C" {
#endif
s64 shdInitStatusDispData(shdStatusDispItem *pItem);
void shdStatusSetData(shdStatusDispItem *status, s16 id);
s64 shdWantedExpPanelStart(gfdTask *a0, char a1, u32 a2, char a3);
s64 btlResultGetExpRun(gfdTask *a0) HIDDEN;
s64 sndSprWorkDestroy(gfdTask *a0) HIDDEN;
s32 btlWantedProcIsOver(void);
extern f32 shdWantedExpColor[3] HIDDEN;
#ifdef __cplusplus
}
#endif
