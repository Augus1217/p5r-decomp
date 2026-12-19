#include "include_asm.h"
#include "app/facility/fclDraw.h"
#include "app/system/font/frFont.h"
#include "app/device/pakFile.h"
#include "app/shared/shdPersona.h"
#include "target/core/src/kernel/gfdTask.h"

INCLUDE_ASM(fclDrawSprRenderBlend);
INCLUDE_ASM(cmpDrawBlendedSprite);
INCLUDE_ASM(fclDrawSprRenderColored);
INCLUDE_ASM(fclDrawSprRenderColoredFlip);
INCLUDE_ASM(fclDrawFileDelete);
s64 fclDrawFileDeleteTask(gfdTask *a1)
{
    PAK_FILE *file = (PAK_FILE *)a1->workData;

    if (!readCheckPakFile((soundWidgetPakFile *)file))
    {
        return 0;
    }
    freePakFile(file);
    return -1;
}

INCLUDE_ASM(itfMsgFontSetPos);
INCLUDE_ASM(itfMsgFontSetPosCenter);
INCLUDE_ASM(itfMessageGetBacklogCount);
INCLUDE_ASM(itfMsgFontGetLineOffset);
INCLUDE_ASM(itfMsgFontSetSize);
INCLUDE_ASM(itfMsgFontGetStrWidth);
INCLUDE_ASM(itfMsgFontGetCharWidth);
INCLUDE_ASM(fclBankManagerGetFontWidth);
u32 cmpMeasureText(void *text)
{
    u32 flags = 0;
    frFontInfo *layout;
    u32 width;

    frEnableMode(0x40);
    layout = (frFontInfo *)frFontCreateLayout(-1, 0, 0, text, 0, &flags, 0.0f, 0.0f, 0.0f);
    width = frFontSumNodeWidth(layout);
    itfMesMngRequestMessageReleaseDirect(layout);
    return width;
}

INCLUDE_ASM(fclDrawFontDraw);
INCLUDE_ASM(fclDrawFontDrawEx);
INCLUDE_ASM(fclDrawTextSetJitter);
INCLUDE_ASM(fclDrawFontRotated);
INCLUDE_ASM(fclDrawFontDraw_UTF8);
INCLUDE_ASM(fclDrawFontDrawWidth);
INCLUDE_ASM(itfFontDrawScaled);
