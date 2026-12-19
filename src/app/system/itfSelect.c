#include "include_asm.h"
#include "app/system/itfSelect.h"
#include "target/core/src/kernel/gfdTask.h"
#include "app/shared/shdPersona.h"

INCLUDE_ASM(itfSelectSetIndex);
INCLUDE_ASM(itfSetValue);
INCLUDE_ASM(frFontItfThunk);
INCLUDE_ASM(itfSelectEffectClear);
INCLUDE_ASM(itfSelectEffectInit);
INCLUDE_ASM(itfSelectEffectReset);
INCLUDE_ASM(itfSelectEffectUpdate);
INCLUDE_ASM(itfGreetingSpriteDraw);
INCLUDE_ASM(itfMsgDrawPolyOutlineG4);
void mesGetSpriteMessageGreeting(itfGreetingSprite *a1, u8 a2, f32 a3, f32 a4, long double a5, f32 a6, f32 a7)
{
    itfGreetingSpriteDraw(a1, 255, 255, 255, a2, a3, a4, a5, a6, a7);
}

INCLUDE_ASM(itfSbmTaskCreate);
INCLUDE_ASM(itfSbmTaskUpdate);
INCLUDE_ASM(itfSbmTaskDestroy);
INCLUDE_ASM(itfSbmTaskRequestOpen);
INCLUDE_ASM(itfMsgSbmTaskIsActive);
INCLUDE_ASM(itfMsgSbmTaskReset);
INCLUDE_ASM(itfSbmTaskRequestClose);
INCLUDE_ASM(frFontSetSbmTask);
INCLUDE_ASM(itfSbmTaskGetSelection);
INCLUDE_ASM(frFontSetItfData);
INCLUDE_ASM(itfSelectButtonTaskCreate);
INCLUDE_ASM(itfSelectButtonTaskUpdate);
INCLUDE_ASM(itfTaskFree);
INCLUDE_ASM(itfSelectButtonTaskRequestClose);
INCLUDE_ASM(itfSelectButtonSetFrame);
void itfSelectButtonSetSelect(itfSelectButtonTask *a0, s32 a1)
{
    a0->pFrame->buttonVal = a1;
}

#ifdef NON_MATCHING
// 7/8 words differ
void itfSelectButtonTaskSetEnable(itfSelectButtonFlags *a0, char a1)
{
    u16 *flags = (u16 *)a0->pFlags;
    u16 value = *flags & 0xFFEF;

    if (a1 & 1) {
        *flags = value;
    } else {
        *flags = value | 16;
    }
}
#else
INCLUDE_ASM(itfSelectButtonTaskSetEnable);
#endif
