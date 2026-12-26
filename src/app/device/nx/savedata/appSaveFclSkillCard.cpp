#include "include_asm.h"
#include "app/device/nx/savedata/appSaveFclSkillCard.h"

INCLUDE_ASM(_ZN19appSaveFclSkillCard9SetBufferEPvm);
INCLUDE_ASM(_ZN19appSaveFclSkillCard7GetSizeEv);
INCLUDE_ASM(_ZN19appSaveFclSkillCard5StoreEv);
INCLUDE_ASM(_ZN19appSaveFclSkillCard4LoadEv);
u32 *appSaveFclSkillCard::Swap()
{
    u32 *data = (u32 *)m_pBuffer;
    if (data != nullptr)
    {
        appSaveSwapWordBlock(data);
        return (u32 *)1;
    }
    return data;
}

void appSaveSwapWordBlock(u32 *pWords)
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
}
