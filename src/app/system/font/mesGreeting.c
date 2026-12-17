#include "include_asm.h"
#include "app/system/font/mesGreeting.h"

INCLUDE_ASM(mesGreetingProcessStart); // void mesGreetingProcessStart()
INCLUDE_ASM(mesGreetingMessageCalc); // void *mesGreetingMessageCalc(gfdTask_tag *id, float deltaTime)
INCLUDE_ASM(mesGreetingCheck); // __int64 mesGreetingCheck()
INCLUDE_ASM(mesGreetingNop); // void mesGreetingNop()
INCLUDE_ASM(mesGreetingSetAssistValue); // void mesGreetingSetAssistValue(__int64)
INCLUDE_ASM(mesRequestMessageGreeting); // __int64 mesRequestMessageGreeting(__int64 a1, __int64 a2, __int64 a3, __int64 a4, __int64 a5, __int64 a6)
INCLUDE_ASM(mesSetPosLastMessageGreeting); // __int64 mesSetPosLastMessageGreeting(__int64 a1, __int64 a2, __int64 a3, __int64 a4, __int64 a5, __int64 a6, __int64 a7)
INCLUDE_ASM(mesChkStateMessageGreeting); // int mesChkStateMessageGreeting()
INCLUDE_ASM(mesChkStateMessageGreetingEx); // int mesChkStateMessageGreetingEx(int speakerID, int Index)
INCLUDE_ASM(mesResetMessageGreeting); // void mesResetMessageGreeting()
INCLUDE_ASM(mesGreetingListReset); // void mesGreetingListReset()
INCLUDE_ASM(mesStopMessageGreeting); // void mesStopMessageGreeting()
INCLUDE_ASM(itfMesAssistEnd); // void itfMesAssistEnd()
INCLUDE_ASM(j_itfGreetingGetValue); // __int64 j_itfGreetingGetValue()
