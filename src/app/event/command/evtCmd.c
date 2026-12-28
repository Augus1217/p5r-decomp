#include "include_asm.h"
#include "app/event/command/evtCmd.h"
#include "app/event/evtGet.h"

u8 *evtCmdTypeInfoGetFirst(void)
{
    return evtCmdTypeInfoFirst;
}

bool evtStructIsFlag128Bit1Off(evtRequest *pRequest)
{
    return (pRequest->subFlags & 1) == 0;
}

bool evtStructIsFlag128Bit2Off(evtRequest *pRequest)
{
    return (pRequest->subFlags & 2) == 0;
}

u8 *evtCmdTypeInfoGetSecond(void)
{
    return evtCmdTypeInfoSecond;
}

u8 *evtCmdTypeInfoGetThird(void)
{
    return evtCmdTypeInfoThird;
}

u8 *evtCmdTypeInfoGetFourth(void)
{
    return evtCmdTypeInfoFourth;
}

u8 *evtCmdTypeInfoGetFifth(void)
{
    return evtCmdTypeInfoFifth;
}

s32 evtReadU32Ptr(u32 * pType)
{
    return *pType;
}

u8 *evtCmdTypeInfoGetSixth(void)
{
    return evtCmdTypeInfoSixth;
}

u8 *evtCmdTypeInfoGetSeventh(void)
{
    return evtCmdTypeInfoSeventh;
}

u8 *evtCmdTypeInfoGetEighth(void)
{
    return evtCmdTypeInfoEighth;
}

u8 *evtCmdTypeInfoGetNinth(void)
{
    return evtCmdTypeInfoNinth;
}

u8 *evtCmdTypeInfoGetTenth(void)
{
    return evtCmdTypeInfoTenth;
}

u8 *evtCmdTypeInfoGetEleventh(void)
{
    return evtCmdTypeInfoEleventh;
}

INCLUDE_ASM(evtCmdTypeInfoGetTwelfth);
INCLUDE_ASM(evtCmdTypeInfoGetThirteenth);
INCLUDE_ASM(evtCmdTypeInfoGetFourteenth);
INCLUDE_ASM(evtCmdTypeInfoGetFifteenth);
