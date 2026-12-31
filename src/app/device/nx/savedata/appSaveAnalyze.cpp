#include "include_asm.h"
#include "app/device/nx/savedata/appSaveAnalyze.h"

INCLUDE_ASM(_ZN14appSaveAnalyze9SetBufferEPvm);
INCLUDE_ASM(_ZN14appSaveAnalyze7GetSizeEv);
INCLUDE_ASM(_ZN14appSaveAnalyze5StoreEv);
INCLUDE_ASM(_ZN14appSaveAnalyze4LoadEv);
u32 *appSaveAnalyze::SwapEndian()
{
    u32 *data = reinterpret_cast<u32 *>(m_pBuffer);
    if (data != nullptr)
    {
        appSaveSwapTripleTables(data);
        return reinterpret_cast<u32 *>(1);
    }
    return data;
}

#ifdef NON_MATCHING
// 107/114 words differ
void appSaveSwapTripleTables(u32 *pData)
{
    s64 index = 0;
    do
    {
        u32 *pEntry = &pData[index];
        index += 3;
        u32 value = __builtin_bswap32(pEntry[1]);
        u32 limit = __builtin_bswap32(pEntry[2]);
        pEntry[0] = __builtin_bswap32(pEntry[0]);
        pEntry[1] = value;
        pEntry[2] = limit;
    } while ((s32)(index * 4) != 1080);
    pData[270] = __builtin_bswap32(pData[270]);
    pData[271] = __builtin_bswap32(pData[271]);
    pData[272] = __builtin_bswap32(pData[272]);
    pData[273] = __builtin_bswap32(pData[273]);
    pData[274] = __builtin_bswap32(pData[274]);
    pData[275] = __builtin_bswap32(pData[275]);
    pData[276] = __builtin_bswap32(pData[276]);
    pData[277] = __builtin_bswap32(pData[277]);
    pData[278] = __builtin_bswap32(pData[278]);
    pData[279] = __builtin_bswap32(pData[279]);
    pData[280] = __builtin_bswap32(pData[280]);
    pData[281] = __builtin_bswap32(pData[281]);
    pData[282] = __builtin_bswap32(pData[282]);
    pData[283] = __builtin_bswap32(pData[283]);
    pData[284] = __builtin_bswap32(pData[284]);
    pData[285] = __builtin_bswap32(pData[285]);
    pData[286] = __builtin_bswap32(pData[286]);
    pData[287] = __builtin_bswap32(pData[287]);
    pData[288] = __builtin_bswap32(pData[288]);
    pData[289] = __builtin_bswap32(pData[289]);
    pData[290] = __builtin_bswap32(pData[290]);
    pData[291] = __builtin_bswap32(pData[291]);
    pData[292] = __builtin_bswap32(pData[292]);
    pData[293] = __builtin_bswap32(pData[293]);
    pData[294] = __builtin_bswap32(pData[294]);
    index = 0;
    do
    {
        u32 *pEntry = &pData[index + 295];
        index += 3;
        u32 value = __builtin_bswap32(pEntry[1]);
        u32 limit = __builtin_bswap32(pEntry[2]);
        pEntry[0] = __builtin_bswap32(pEntry[0]);
        pEntry[1] = value;
        pEntry[2] = limit;
    } while ((s32)(index * 4) != 1080);
    index = 0;
    do
    {
        u32 *pEntry = &pData[index + 565];
        index += 3;
        u32 value = __builtin_bswap32(pEntry[1]);
        u32 limit = __builtin_bswap32(pEntry[2]);
        pEntry[0] = __builtin_bswap32(pEntry[0]);
        pEntry[1] = value;
        pEntry[2] = limit;
    } while ((s32)(index * 4) != 1080);
}
#else
INCLUDE_ASM(appSaveSwapTripleTables);
#endif
