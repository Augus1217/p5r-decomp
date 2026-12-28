#include "include_asm.h"
#include "app/script/scrCommand_6.h"

INCLUDE_ASM(scrCommand_CHECK_EXIST_BEFORE_SAVEDATA);
INCLUDE_ASM(scrCommand_PURGE_RESRC_CACHE);
INCLUDE_ASM(scrCommand_GET_LOCAL_TIME);
INCLUDE_ASM(scrCommand_GET_AWARD_UNLOCK_COUNT);
INCLUDE_ASM(scrCommand_CHECK_AWARD_UNLOCK);
INCLUDE_ASM(scrCommand_CHECK_MYP_CONTENTS_COMPLETE);
INCLUDE_ASM(scrCommand_GET_SYS_SCRIPT_FLAG);
INCLUDE_ASM(scrCommand_SET_SYS_SCRIPT_FLAG);
s64 scrCommand_GET_PC_LEVEL()
{
    scrSetIntReturnValue((s16)datGetLevel(datGetPlayerUnit(scrGetIntPara(0))));
    return 1;
}

INCLUDE_ASM(scrCommand_E_LIGHT_RESET);
INCLUDE_ASM(scrCommand_GET_PLATFORM);
INCLUDE_ASM(scrCommand_GET_TEXT_PLATFORM);
INCLUDE_ASM(scrCommand_PRESS_WIRE);
