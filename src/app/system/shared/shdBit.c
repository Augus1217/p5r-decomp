#include "include_asm.h"
#include "app/system/shared/shdBit.h"
#include "app/data/datGlobal.h"

void shdBitON(u32 bit)
{
    datSetFlag(bit, 1);
}

void shdBitOFF(u32 bit)
{
    datSetFlag(bit, 0);
}

void itfSetFlag(s32 flagNo, char value)
{
    datSetFlag(flagNo, value & 1);
}
