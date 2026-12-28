#include "include_asm.h"
#include "app/resource/resrcFile.h"
#include "app/device/pakFile.h"

void appResrcGetFileName(char *pFileName, u32 type, u32 major, u32 minor)
{
    appResrcGetFileName2(pFileName, type, major, minor, 0);
}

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
#ifdef NON_MATCHING
// 22/36 words differ
s32 appResrcIsIdInTable(u32 id)
{
    s64 i;

    for (i = 0; appResrcIdTable[i] != id; i += 2) {
        if (i == 170) {
            return 0;
        }
        if (appResrcIdTable[i + 1] == id) {
            return 1;
        }
    }
    return 1;
}

#else
s32 appResrcIsIdInTable(u32 id)
{
    s32 i;

    for (i = 0; i < 171; i++) {
        if (appResrcIdTable[i] == id) {
            return 1;
        }
    }
    return 0;
}

#endif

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
#ifdef NON_MATCHING
// 14/16 words differ
s32 appResrcIsIdInRangeSetA(s32 id)
{
    s32 value = id;
    s32 result = 1;

    if ((u32)(value - 222) > 24 || !((1 << (value - 222)) & 0x100003F)) {
        return (u32)(value - 170) < 6 ? result : 0;
    }
    return result;
}

#else
s32 appResrcIsIdInRangeSetA(s32 id)
{
    switch (id) {
    case 170:
    case 171:
    case 172:
    case 173:
    case 174:
    case 175:
    case 222:
    case 223:
    case 224:
    case 225:
    case 226:
    case 227:
    case 246:
        return 1;
    default:
        return 0;
    }
}

#endif

#endif

INCLUDE_ASM(appResrcIsIdInRangeSetB);
bool appResrcCheckExistenceFile(char *pFileName)
{
    return existPakFile(pFileName, 2);
}

