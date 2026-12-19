#include "include_asm.h"
#include "app/device/nx/savedata/appSavePcParam.h"

INCLUDE_ASM(_ZN14appSavePcParam9SetBufferEPvm);
INCLUDE_ASM(_ZN14appSavePcParam7GetSizeEv);
INCLUDE_ASM(_ZN14appSavePcParam5StoreEv);
INCLUDE_ASM(_ZN14appSavePcParam4LoadEv);

#ifdef NON_MATCHING
// 1/26 words differ
s64 appSavePcParam::SwapBytes()
{
    u16 *halves = reinterpret_cast<u16 *>(m_pData);
    if (halves == nullptr)
    {
        return 0;
    }
    halves[0] = __builtin_bswap16(halves[0]);
    halves[1] = __builtin_bswap16(halves[1]);
    halves[2] = __builtin_bswap16(halves[2]);
    halves[3] = __builtin_bswap16(halves[3]);
    halves[4] = __builtin_bswap16(halves[4]);
    return 1;
}

#else
INCLUDE_ASM(_ZN14appSavePcParam9SwapBytesEv);
#endif
