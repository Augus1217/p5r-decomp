#include "include_asm.h"
#include "app/utility/utlFont.h"

INCLUDE_ASM(utlFontDrawScaled);
INCLUDE_ASM(utlFontDrawExScaled);
INCLUDE_ASM(utlFontDrawAltScaled);
INCLUDE_ASM(utlFontDrawSjisScaled);
INCLUDE_ASM(utlFontDrawFrRotateScaled);
INCLUDE_ASM(utlFontDrawRotateScaled);
s32 utlGetGraphicsProfileIndex()
{
    return 2;
}

INCLUDE_ASM(utlNop);
