#include "include_asm.h"
#include "app/facility/fclHelp.h"
#include "app/system/font/frFont.h"
#include "app/system/font/itfMesManager.h"

INCLUDE_ASM(fclHelpInitialize);
INCLUDE_ASM(fclHelpRelease);
INCLUDE_ASM(fclHelpDrawEx);
INCLUDE_ASM(fclHelpDrawItemFont);
INCLUDE_ASM(fclHelpDrawExRotate);
INCLUDE_ASM(fclHelpCreateStepFont);
INCLUDE_ASM(HelpMessageDraw);
INCLUDE_ASM(fclHelpDrawEx_SetStep);
#ifdef NON_MATCHING
// 1/53 words differ
s32 fclHelpDraw_SetStep(f32 x, f32 y, f32 z, u32 rgba, s32 style, s32 colno, s32 type, s32 index, u32 step)
{
    s32 stepY = (u32)((f32)step * 1.5f);

    if (stepY != 0) {
        frSetMessageStepY(stepY);
        fclHelpDrawExRotate(x, y, z, rgba, 0.0f, style, colno, 1, type, index);
        frSetMessageDefStepY();
    } else {
        fclHelpDrawExRotate(x, y, z, rgba, 0.0f, style, colno, 1, type, index);
    }
    return 0;
}
#else
INCLUDE_ASM(fclHelpDraw_SetStep);
#endif

#ifdef NON_MATCHING
// 1/54 words differ
s32 fclHelpDrawRotate_SetStep(f32 x, f32 y, f32 z, u32 rgba, f32 rot, s32 style, s32 colno, s32 type, s32 index, u32 step)
{
    s32 stepY = (u32)((f32)step * 1.5f);

    if (stepY != 0) {
        frSetMessageStepY(stepY);
        fclHelpDrawExRotate(x, y, z, rgba, rot, style, colno, 1, type, index);
        frSetMessageDefStepY();
    } else {
        fclHelpDrawExRotate(x, y, z, rgba, rot, style, colno, 1, type, index);
    }
    return 0;
}
#else
INCLUDE_ASM(fclHelpDrawRotate_SetStep);
#endif

INCLUDE_ASM(fclHelpDrawItemFontEx);
INCLUDE_ASM(fclHelpQueueItemFontTask);
INCLUDE_ASM(fclHelpDrawItemFontTask);
