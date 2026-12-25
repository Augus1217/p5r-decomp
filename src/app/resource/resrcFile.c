#include "include_asm.h"
#include "app/resource/resrcFile.h"
#include "app/device/pakFile.h"

INCLUDE_ASM(appResrcGetFileName);
INCLUDE_ASM(appResrcGetFileName2);
#ifdef NON_MATCHING
// 21/21 words differ
s32 appResrcIsIdInTable(u32 id)
{
    s64 i = 0;

    while (appResrcIdTable[i] != id) {
        if (i == 170) {
            return 0;
        }
        if (appResrcIdTable[i + 1] == id) {
            return 1;
        }
        i += 2;
    }
    return 1;
}
#else
INCLUDE_ASM(appResrcIsIdInTable);
#endif

#ifdef NON_MATCHING
// 14/16 words differ
s32 appResrcIsIdInRangeSetA(s32 id)
{
    s32 shifted = id;
    s64 result = 1;

    if ((u32)(shifted - 222) > 24 || !((1 << (shifted - 222)) & 0x100003F)) {
        return (u32)(shifted - 170) < 6;
    }
    return result;
}
#else
INCLUDE_ASM(appResrcIsIdInRangeSetA);
#endif

INCLUDE_ASM(appResrcIsIdInRangeSetB);
#ifdef NON_MATCHING
// 7/7 words differ
char appResrcCheckExistenceFile(char *pFileName)
{
    return existPakFile(pFileName, 2);
}
#else
INCLUDE_ASM(appResrcCheckExistenceFile);
#endif
