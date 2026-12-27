#pragma once

#include "types.h"
#include "forward.h"

/// Size 0x8.
typedef struct cmpTitleMenuBindTargetRef_tag
{
    fldIconTable *pIconTable; ///< 0x0
} cmpTitleMenuBindTargetRef;
SIZE_ASSERT(cmpTitleMenuBindTargetRef, 8);
OFFSET_ASSERT(cmpTitleMenuBindTargetRef, pIconTable, 0);

/// Size 0x4.
struct frFontIconData_t
{
    u16 code_; ///< 0x0
    char u; ///< 0x2
    char v; ///< 0x3
};
SIZE_ASSERT(frFontIconData_t, 4);
OFFSET_ASSERT(frFontIconData_t, code_, 0);
OFFSET_ASSERT(frFontIconData_t, u, 2);
OFFSET_ASSERT(frFontIconData_t, v, 3);

#ifdef __cplusplus
extern "C" {
#endif
s32 frFontIconGetItemIconIndex(s32 itemId, s32 flags);
char frFontIconCheckItemEquip(s32 a_ItemID);
s32 frFontIconGetSkillIconIndex(s32 skillId);
s32 frFontIconGetIndex(u16 a_Code);
u16 frFontIconGetCode(s32 a_IconIndex);
char frFontIconGetTexParam(void **a_ppTexture, f32 *a_pTexU0, f32 *a_pTexV0, f32 *a_pTexU1, f32 *a_pTexV1, s32 a_IconIndex);
s32 frFontIconGetSprite(s64 a1);
f32 frFontIconGetWidth(s64 a1);
f32 frFontIconGetHeight(s64 a1);
s32 frFontIconSlot(s64 a1);
s32 frFontIconAltSlot(s64 a1);
gfdTask *frFontIconReadTaskStart(gfdTask *a_ParentTaskID);
s64 frFontIconReadTaskUpdate(gfdTask *pTask) HIDDEN;
void frFontIconReadTaskShutdown(gfdTask *a_TaskID) HIDDEN;
extern frFontIconData_t s_ICON_DATA[43] HIDDEN;
extern u32 frFontIconSpriteIds[79] HIDDEN;
extern u32 FR_FONT_SKILL_ICON_TABLE[21] HIDDEN;
extern u32 frFontIconCodeMap[56] HIDDEN;
extern u32 frFontIconSlotTable[81] HIDDEN;
extern u32 frFontIconAltSlotTable[84] HIDDEN;
extern cmpTitleMenuBindTargetRef sprMainFieldIconTablePtr HIDDEN;
extern void *sprMainSpriteSetPtr;
extern bool frFontIconLoaded HIDDEN;
extern gfdTexture *frFontIconTexture HIDDEN;
extern void *s_pTexture HIDDEN;
#ifdef __cplusplus
}
#endif
