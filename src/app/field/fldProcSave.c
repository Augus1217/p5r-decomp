#include "include_asm.h"
#include "app/field/fldProcSave.h"
#include "app/field/fldProcOption_2.h"
#include "target/ps3/src/device/gfdDeviceMemory.h"
#include "app/data/datTable.h"

INCLUDE_ASM(fldProcOptionTableSave);
INCLUDE_ASM(fldProcOptionTableSwapEndian);
u8 *fldProcOptionTableLoad(u32 version, u32 count, appSaveBlockData *pBuf)
{
    gfdDevMemCopy(fldProcOptionTable, pBuf, 640);
    if (version <= 2)
    {
        fldProcOptionTableSwapEndian((appSaveBlockData *)fldProcOptionTable);
    }
    return (u8 *)(pBuf + 1);
}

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
u8 *gameSaveSystemExtWrite(u32 version, u32 size, u32 *pBuf)
{
    u32 words[36];

    gfdDevMemCopy(pBuf, &gameSaveSystem.extData, 140);
    if (version <= 2)
    {
        gfdDevMemCopy(words, pBuf, 140);
        gameSaveSystemExtSwap(words);
        gfdDevMemCopy(pBuf, words, 140);
    }
    return (u8 *)pBuf + 140;
}

void gameSaveSystemExtSwap(u32 *pWords)
{
    pWords[0] = __builtin_bswap32(pWords[0]);
    pWords[1] = __builtin_bswap32(pWords[1]);
    pWords[2] = __builtin_bswap32(pWords[2]);
    pWords[3] = __builtin_bswap32(pWords[3]);
    pWords[4] = __builtin_bswap32(pWords[4]);
    pWords[5] = __builtin_bswap32(pWords[5]);
    pWords[6] = __builtin_bswap32(pWords[6]);
    pWords[7] = __builtin_bswap32(pWords[7]);
    pWords[8] = __builtin_bswap32(pWords[8]);
    pWords[9] = __builtin_bswap32(pWords[9]);
    pWords[10] = __builtin_bswap32(pWords[10]);
    pWords[11] = __builtin_bswap32(pWords[11]);
    pWords[12] = __builtin_bswap32(pWords[12]);
    pWords[13] = __builtin_bswap32(pWords[13]);
    pWords[14] = __builtin_bswap32(pWords[14]);
    pWords[15] = __builtin_bswap32(pWords[15]);
    pWords[16] = __builtin_bswap32(pWords[16]);
    pWords[17] = __builtin_bswap32(pWords[17]);
    pWords[18] = __builtin_bswap32(pWords[18]);
    pWords[19] = __builtin_bswap32(pWords[19]);
    pWords[20] = __builtin_bswap32(pWords[20]);
    pWords[21] = __builtin_bswap32(pWords[21]);
    pWords[22] = __builtin_bswap32(pWords[22]);
    pWords[23] = __builtin_bswap32(pWords[23]);
    pWords[24] = __builtin_bswap32(pWords[24]);
    pWords[25] = __builtin_bswap32(pWords[25]);
    pWords[26] = __builtin_bswap32(pWords[26]);
    pWords[27] = __builtin_bswap32(pWords[27]);
    pWords[28] = __builtin_bswap32(pWords[28]);
    pWords[29] = __builtin_bswap32(pWords[29]);
    pWords[30] = __builtin_bswap32(pWords[30]);
    pWords[31] = __builtin_bswap32(pWords[31]);
    pWords[32] = __builtin_bswap32(pWords[32]);
    pWords[33] = __builtin_bswap32(pWords[33]);
    pWords[34] = __builtin_bswap32(pWords[34]);
}

u8 *gameSaveSystemExtRead(u32 version, u32 size, u32 *pBuf)
{
    gfdDevMemCopy(&gameSaveSystem.extData, pBuf, 140);
    if (version <= 2)
    {
        gameSaveSystemExtSwap(&gameSaveSystem.extData);
    }
    return (u8 *)pBuf + 140;
}

u8 *gameSaveTableWrite(s32 tableId, u32 id, void *pBuffer)
{
    u64 table[1205];

    gfdDevMemCopy(pBuffer, gameSaveTableHead.unk14, 9636);
    if ((u32)tableId <= 2)
    {
        gfdDevMemCopy(table, pBuffer, 9636);
        gameSaveTableSwap((datTableU16Row *)table);
        gfdDevMemCopy(pBuffer, table, 9636);
    }
    return (u8 *)pBuffer + 9636;
}
