#include "include_asm.h"
#include "app/facility/fclHelp.h"
#include "app/system/font/frFont.h"
#include "app/system/font/itfMesManager.h"

INCLUDE_ASM(fclHelpInitialize);
void fclHelpRelease(s32 msg_type)
{
    s32 id;

    if (msg_type != 21)
    {
        id = gMsgStatusID[msg_type];
        if (id >= 0)
        {
            itfMesMngRelease(id);
            gMsgStatusID[msg_type] = -1;
        }
    }
}

INCLUDE_ASM(fclHelpDrawEx);
INCLUDE_ASM(fclHelpDrawItemFont);
INCLUDE_ASM(fclHelpDrawExRotate);
INCLUDE_ASM(fclHelpCreateStepFont);
#ifdef NON_MATCHING
// 2/40 words differ
void HelpMessageDraw(s32 index, f32 x, f32 y, f32 z, u32 rgba, s32 style, s32 colno, char type)
{
    frEnableMode(0x40);
    itfFontDraw(x * 1.5f, y * 1.5f, z, rgba, style, colno, 0, gMsgStatusID[type], index);
}
#else
INCLUDE_ASM(HelpMessageDraw);
#endif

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
