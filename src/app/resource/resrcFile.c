#include "include_asm.h"
#include "app/resource/resrcFile.h"
#include "app/device/pakFile.h"

void appResrcGetFileName(char *pFileName, u32 type, u32 major, u32 minor)
{
    appResrcGetFileName2(pFileName, type, major, minor, 0);
}

INCLUDE_ASM(appResrcGetFileName2);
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


INCLUDE_ASM(appResrcIsIdInRangeSetB);
bool appResrcCheckExistenceFile(char *pFileName)
{
    return existPakFile(pFileName, 2);
}

