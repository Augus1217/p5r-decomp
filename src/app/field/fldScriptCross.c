#include "include_asm.h"
#include "app/field/fldScriptCross.h"
#include "app/field/fldMain.h"
#include "app/script/scrTraceCode.h"
#include "target/core/src/kernel/gfdTask.h"
#include "app/graphics/sprCross.h"
#include "app/community/fclBilliards.h"

s64 fldScript_CROSSWORD_START(void)
{
    u32 arg = scrGetIntPara(0);

    cldDateDrawDisp(1);
    subCrossWordTaskStart(arg);
    return 1;
}

#ifdef NON_MATCHING
// 3/13 words differ
s64 fldScript_CROSSWORD_ENDSYNC(void)
{
    if (gfdTaskFindByName("cross_word"))
    {
        return 0;
    }
    cldDateDrawDisp(0);
    return 1;
}

#else
INCLUDE_ASM(fldScript_CROSSWORD_ENDSYNC);
#endif

INCLUDE_ASM(fldScript_CROSSWORD_RELUST);
INCLUDE_ASM(subGetListEnd);
INCLUDE_ASM(subCrossWordDraw);
INCLUDE_ASM(subSpriteDraw);
INCLUDE_ASM(sprCrossWordSaveDataReset);
