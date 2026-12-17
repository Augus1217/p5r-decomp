#pragma once

#include "types.h"
#include "forward.h"

#ifdef __cplusplus
extern "C" {
#endif
s64 frFontIconGetItemIconIndex(s64 item, s64 flags);
char frFontIconCheckItemEquip(s32 a_ItemID);
s32 frFontIconGetSkillIconIndex(s32 a_SkillID);
s32 frFontIconGetIndex(u16 a_Code);
u16 frFontIconGetCode(s32 a_IconIndex);
char frFontIconGetTexParam(void **a_ppTexture, f32 *a_pTexU0, f32 *a_pTexV0, f32 *a_pTexU1, f32 *a_pTexV1, s32 a_IconIndex);
s64 frFontIconGetSprite(s64 a1);
f32 frFontIconGetWidth(s64 a1);
f32 frFontIconGetHeight(s64 a1);
s64 frFontIconSlot(s64 a1);
s64 frFontIconAltSlot(s64 a1);
gfdTask_tag *frFontIconReadTaskStart(gfdTask_tag *a_ParentTaskID);
void *frFontIconReadTaskUpdate(gfdTask_tag *a_TaskID, f32 a_DeltaTime);
void frFontIconReadTaskShutdown(gfdTask_tag *a_TaskID);
#ifdef __cplusplus
}
#endif
