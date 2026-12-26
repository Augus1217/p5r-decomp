#include "include_asm.h"
#include "app/event/command/evtCmd.h"
#include "app/event/evtGet.h"

INCLUDE_ASM(evtCmdTypeInfoGetFirst);
bool evtStructIsFlag128Bit1Off(evtRequest *pRequest)
{
    return (pRequest->subFlags & 1) == 0;
}

bool evtStructIsFlag128Bit2Off(evtRequest *pRequest)
{
    return (pRequest->subFlags & 2) == 0;
}

INCLUDE_ASM(evtCmdTypeInfoGetSecond);
INCLUDE_ASM(evtCmdTypeInfoGetThird);
INCLUDE_ASM(evtCmdTypeInfoGetFourth);
INCLUDE_ASM(evtCmdTypeInfoGetFifth);
s32 evtReadU32Ptr(u32 * pType)
{
    return *pType;
}

INCLUDE_ASM(evtCmdTypeInfoGetSixth);
INCLUDE_ASM(evtCmdTypeInfoGetSeventh);
INCLUDE_ASM(evtCmdTypeInfoGetEighth);
INCLUDE_ASM(evtCmdTypeInfoGetNinth);
INCLUDE_ASM(evtCmdTypeInfoGetTenth);
INCLUDE_ASM(evtCmdTypeInfoGetEleventh);
INCLUDE_ASM(evtCmdTypeInfoGetTwelfth);
INCLUDE_ASM(evtCmdTypeInfoGetThirteenth);
INCLUDE_ASM(evtCmdTypeInfoGetFourteenth);
INCLUDE_ASM(evtCmdTypeInfoGetFifteenth);
