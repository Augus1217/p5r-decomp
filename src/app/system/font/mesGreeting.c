#include "include_asm.h"
#include "app/system/font/mesGreeting.h"

INCLUDE_ASM(mesGreetingProcessStart);
INCLUDE_ASM(mesGreetingMessageCalc);
s32 mesGreetingCheck()
{
    return 1;
}

INCLUDE_ASM(mesGreetingNop);
INCLUDE_ASM(mesGreetingSetAssistValue);
INCLUDE_ASM(mesRequestMessageGreeting);
INCLUDE_ASM(mesSetPosLastMessageGreeting);
INCLUDE_ASM(mesChkStateMessageGreeting);
INCLUDE_ASM(mesChkStateMessageGreetingEx);
INCLUDE_ASM(mesResetMessageGreeting);
INCLUDE_ASM(mesGreetingListReset);
INCLUDE_ASM(mesStopMessageGreeting);
INCLUDE_ASM(itfMesAssistEnd);
INCLUDE_ASM(j_itfGreetingGetValue);
