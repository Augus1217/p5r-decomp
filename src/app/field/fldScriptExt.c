#include "include_asm.h"
#include "app/field/fldScriptExt.h"

s64 fldScript_FLD_CASINO_WORK_INIT()
{
    return 1;
}

INCLUDE_ASM(fldScript_FLD_CASINO_GAME_DEAL);
INCLUDE_ASM(fldScript_FLD_CASINO_GAME_CHECK_PLAY);
