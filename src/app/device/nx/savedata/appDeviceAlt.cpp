#include "include_asm.h"
#include "app/device/nx/savedata/appDeviceAlt.h"

INCLUDE_ASM(_ZN12appDeviceAltD1Ev);
INCLUDE_ASM(_ZN12appDeviceAltD0Ev);
INCLUDE_ASM(_ZN12appDeviceAlt5CloneEv);
INCLUDE_ASM(_ZN12appDeviceAlt6ExportEP18appDeviceParam_tag);
INCLUDE_ASM(_ZN12appDeviceAlt7OnResetEv);
INCLUDE_ASM(_ZN12appDeviceAlt7DestroyEv);
INCLUDE_ASM(_ZN12appDeviceAlt8DispatchEPl);
INCLUDE_ASM(_ZN17appDeviceUnitLinkC1El);
INCLUDE_ASM(_ZN17appDeviceUnitLinkD1Ev);
INCLUDE_ASM(_ZN17appDeviceUnitLinkD0Ev);
INCLUDE_ASM(appSaveDataReadV49Ex);
INCLUDE_ASM(appDeviceReadCheckedRecord);
#ifdef NON_MATCHING
// 12/44 words differ
s32 appDeviceFixRangeWords(void *pWords)
{
    u16 *pData = (u16 *)pWords;
    u8 allFound;
    s32 i;

    if (pWords == nullptr)
    {
        return 0;
    }
    allFound = 1;
    for (i = 0; i < 10; i++)
    {
        u32 target = pData[i];
        u32 limit = appDeviceRangeMax[i];
        u32 value;
        u16 packed = 0;
        u8 found = 0;

        limit = (limit & ~((s32)limit >> 31)) + 1;
        for (value = 0; value != limit; value++)
        {
            u16 hi = packed >> 8;
            u8 lo = (u8)packed;

            if (value < hi || hi == 0)
            {
                hi = value;
            }
            if (value > lo || lo == 0)
            {
                lo = value;
            }
            packed = lo | (hi << 8);
            found |= (packed == target);
            if (packed == target)
            {
                break;
            }
        }
        if (!(found & 1))
        {
            pData[i] = __builtin_bswap16(target);
        }
        allFound &= found;
    }
    return allFound & 1;
}
#else
INCLUDE_ASM(appDeviceFixRangeWords);
#endif

INCLUDE_ASM(appSaveDataSerializeSystem);
