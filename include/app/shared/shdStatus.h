#pragma once

#include "types.h"
#include "forward.h"

struct _shd_status_param_type
{
    s16 id;
    s16 pc_param[5];
    s32 exp;
    void *persona_name;
    u8 persona_race;
    u8 persona_level;
    u8 unk1a[6];
};
SIZE_ASSERT(_shd_status_param_type, 32);
OFFSET_ASSERT(_shd_status_param_type, id, 0);
OFFSET_ASSERT(_shd_status_param_type, pc_param, 2);
OFFSET_ASSERT(_shd_status_param_type, exp, 12);
OFFSET_ASSERT(_shd_status_param_type, persona_name, 16);
OFFSET_ASSERT(_shd_status_param_type, persona_race, 24);
OFFSET_ASSERT(_shd_status_param_type, persona_level, 25);
OFFSET_ASSERT(_shd_status_param_type, unk1a, 26);

struct shdStatusDispItem_tag
{
    s16 type;
    u8 unk2[6];
    _shd_status_param_type disp;
    void *pSprM;
};
SIZE_ASSERT(shdStatusDispItem_tag, 48);
OFFSET_ASSERT(shdStatusDispItem_tag, type, 0);
OFFSET_ASSERT(shdStatusDispItem_tag, unk2, 2);
OFFSET_ASSERT(shdStatusDispItem_tag, disp, 8);
OFFSET_ASSERT(shdStatusDispItem_tag, pSprM, 40);

#ifdef __cplusplus
extern "C" {
#endif
s64 shdInitStatusDispData(shdStatusDispItem_tag *a0);
void shdStatusSetData(shdStatusDispItem_tag *status, s16 id);
s64 shdWantedExpPanelStart(gfdTask_tag *a0, char a1, u32 a2, char a3);
s64 btlResultGetExpRun(gfdTask_tag *a0);
s64 sndSprWorkDestroy(gfdTask_tag *a0);
s64 btlWantedProcIsOver(void);
#ifdef __cplusplus
}
#endif
