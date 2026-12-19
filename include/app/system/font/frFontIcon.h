#pragma once

#include "types.h"
#include "forward.h"

#ifdef __cplusplus
extern "C" {
#endif
s32 frFontIconGetItemIconIndex(s32 itemId, s32 flags);
char frFontIconCheckItemEquip(s32 a_ItemID);
s32 frFontIconGetSkillIconIndex(s32 a_SkillID);
s32 frFontIconGetIndex(u16 a_Code);
u16 frFontIconGetCode(s32 a_IconIndex);
char frFontIconGetTexParam(void **a_ppTexture, f32 *a_pTexU0, f32 *a_pTexV0, f32 *a_pTexU1, f32 *a_pTexV1, s32 a_IconIndex);
s32 frFontIconGetSprite(s64 a1);
f32 frFontIconGetWidth(s64 a1);
f32 frFontIconGetHeight(s64 a1);
s32 frFontIconSlot(s64 a1);
s32 frFontIconAltSlot(s64 a1);
gfdTask *frFontIconReadTaskStart(gfdTask *a_ParentTaskID);
void *frFontIconReadTaskUpdate(gfdTask *a_TaskID, f32 a_DeltaTime);
void frFontIconReadTaskShutdown(gfdTask *a_TaskID);
extern u32 frFontIconSpriteIds[79] HIDDEN;
extern u32 FR_FONT_SKILL_ICON_TABLE[21] HIDDEN;
extern u32 frFontIconCodeMap[56] HIDDEN;
extern u32 frFontIconSlotTable[81] HIDDEN;
extern u32 frFontIconAltSlotTable[84] HIDDEN;
extern cmpTitleMenuBindTargetRef sprMainFieldIconTablePtr HIDDEN;
extern void *sprMainSpriteSetPtr HIDDEN;
extern void *s_pTexture HIDDEN;
#ifdef __cplusplus
}
#endif
