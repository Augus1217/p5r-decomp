#include "include_asm.h"
#include "app/system/font/frFontIcon.h"

INCLUDE_ASM(frFontIconGetItemIconIndex); // __int64 frFontIconGetItemIconIndex(__int64 item, __int64 flags)
INCLUDE_ASM(frFontIconCheckItemEquip); // char frFontIconCheckItemEquip(int a_ItemID)
INCLUDE_ASM(frFontIconGetSkillIconIndex); // int frFontIconGetSkillIconIndex(int a_SkillID)
INCLUDE_ASM(frFontIconGetIndex); // int frFontIconGetIndex(unsigned __int16 a_Code)
INCLUDE_ASM(frFontIconGetCode); // unsigned __int16 frFontIconGetCode(int a_IconIndex)
INCLUDE_ASM(frFontIconGetTexParam); // char frFontIconGetTexParam(void **a_ppTexture, float *a_pTexU0, float *a_pTexV0, float *a_pTexU1, float *a_pTexV1, int a_IconIndex)
INCLUDE_ASM(frFontIconGetSprite); // __int64 frFontIconGetSprite(__int64 a1)
INCLUDE_ASM(frFontIconGetWidth); // float frFontIconGetWidth(__int64 a1)
INCLUDE_ASM(frFontIconGetHeight); // float frFontIconGetHeight(__int64 a1)
INCLUDE_ASM(frFontIconSlot); // __int64 frFontIconSlot(__int64 a1)
INCLUDE_ASM(frFontIconAltSlot); // __int64 frFontIconAltSlot(__int64 a1)
INCLUDE_ASM(frFontIconReadTaskStart); // gfdTask_tag *frFontIconReadTaskStart(gfdTask_tag *a_ParentTaskID)
INCLUDE_ASM(frFontIconReadTaskUpdate); // void *frFontIconReadTaskUpdate(gfdTask_tag *a_TaskID, float a_DeltaTime)
INCLUDE_ASM(frFontIconReadTaskShutdown); // void frFontIconReadTaskShutdown(gfdTask_tag *a_TaskID)
