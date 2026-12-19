#include "include_asm.h"
#include "app/script/scrCommand_2.h"

INCLUDE_ASM(scrCommand_FLAG_DATA_INPUT);
s64 scrCommand_FLAG_DATA_INPUT_SYNC()
{
    return 1;
}

INCLUDE_ASM(fldLocalReturnZero);
INCLUDE_ASM(fldLocalReturnNone);
