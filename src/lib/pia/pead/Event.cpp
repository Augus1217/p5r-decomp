#include "include_asm.h"
#include "lib/pia/pead/Event.h"

INCLUDE_ASM(_ZN4pead5EventC1Eb);
INCLUDE_ASM(_ZN4pead5EventD1Ev);
INCLUDE_ASM(_ZN4pead5EventD0Ev);
INCLUDE_ASM(_ZN4pead5Event4waitENS_8TickSpanE);
INCLUDE_ASM(_ZN4pead5Event9setSignalEv);
INCLUDE_ASM(_ZN4pead5Event11resetSignalEv);
s32 criBit_PopCount(u32 x)
{
    u32 v = x - ((x >> 1) & 0x55555555);
    u32 lo = v & 0x33333333;

    v = ((v >> 2) & 0x33333333) + lo;
    v = (v + (v >> 4)) & 0x0F0F0F0F;
    v = v + (v >> 8);
    return (v + (v >> 16)) & 0x3F;
}

INCLUDE_ASM(criBit_FindNthSetBit);
INCLUDE_ASM(_ZN2nn3nex21_DDL_MatchmakeSessionD2Ev);
INCLUDE_ASM(_ZN2nn3nex23_DDL_AutoMatchmakeParamD2Ev);
