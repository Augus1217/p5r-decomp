#include "include_asm.h"
#include "app/field/fldProcSave.h"
#include "app/field/fldProcOption_2.h"
#include "target/ps3/src/device/gfdDeviceMemory.h"

INCLUDE_ASM(fldProcOptionTableSave);
INCLUDE_ASM(fldProcOptionTableSwapEndian);
INCLUDE_ASM(fldProcOptionTableLoad);
u32 *fldProcOptionPointSave(u32 version, u32 size, u32 *pBuf)
{
    u32 value;

    gfdDevMemCopy(pBuf, &fldProcOptionPoint, 4);
    if (version <= 2) {
        gfdDevMemCopy(&value, pBuf, 4);
        value = __builtin_bswap32(value);
        gfdDevMemCopy(pBuf, &value, 4);
    }
    return pBuf + 1;
}

u32 *fldProcOptionPointLoad(u32 version, u32 size, u32 *pBuf)
{
    gfdDevMemCopy(&fldProcOptionPoint, pBuf, 4);
    if (version <= 2) {
        fldProcOptionPoint = __builtin_bswap32(fldProcOptionPoint);
    }
    return pBuf + 1;
}

INCLUDE_ASM(gameSaveHeaderWrite);
INCLUDE_ASM(gameSaveHeaderRead);
INCLUDE_ASM(gameSaveSystemWrite);
INCLUDE_ASM(gameSaveSystemRead);
INCLUDE_ASM(gameSaveSystemExtWrite);
void gameSaveSystemExtSwap(u32 *a0)
{
    a0[0] = __builtin_bswap32(a0[0]);
    a0[1] = __builtin_bswap32(a0[1]);
    a0[2] = __builtin_bswap32(a0[2]);
    a0[3] = __builtin_bswap32(a0[3]);
    a0[4] = __builtin_bswap32(a0[4]);
    a0[5] = __builtin_bswap32(a0[5]);
    a0[6] = __builtin_bswap32(a0[6]);
    a0[7] = __builtin_bswap32(a0[7]);
    a0[8] = __builtin_bswap32(a0[8]);
    a0[9] = __builtin_bswap32(a0[9]);
    a0[10] = __builtin_bswap32(a0[10]);
    a0[11] = __builtin_bswap32(a0[11]);
    a0[12] = __builtin_bswap32(a0[12]);
    a0[13] = __builtin_bswap32(a0[13]);
    a0[14] = __builtin_bswap32(a0[14]);
    a0[15] = __builtin_bswap32(a0[15]);
    a0[16] = __builtin_bswap32(a0[16]);
    a0[17] = __builtin_bswap32(a0[17]);
    a0[18] = __builtin_bswap32(a0[18]);
    a0[19] = __builtin_bswap32(a0[19]);
    a0[20] = __builtin_bswap32(a0[20]);
    a0[21] = __builtin_bswap32(a0[21]);
    a0[22] = __builtin_bswap32(a0[22]);
    a0[23] = __builtin_bswap32(a0[23]);
    a0[24] = __builtin_bswap32(a0[24]);
    a0[25] = __builtin_bswap32(a0[25]);
    a0[26] = __builtin_bswap32(a0[26]);
    a0[27] = __builtin_bswap32(a0[27]);
    a0[28] = __builtin_bswap32(a0[28]);
    a0[29] = __builtin_bswap32(a0[29]);
    a0[30] = __builtin_bswap32(a0[30]);
    a0[31] = __builtin_bswap32(a0[31]);
    a0[32] = __builtin_bswap32(a0[32]);
    a0[33] = __builtin_bswap32(a0[33]);
    a0[34] = __builtin_bswap32(a0[34]);
}

INCLUDE_ASM(gameSaveSystemExtRead);
INCLUDE_ASM(gameSaveTableWrite);
