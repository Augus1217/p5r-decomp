#include "include_asm.h"
#include "app/resource/appResrc_5.h"

INCLUDE_ASM(appResrcEnvSePathFormat);
INCLUDE_ASM(appResrcMemDup);
INCLUDE_ASM(appResrcTableDup);
void appFreeIfSetB(s64 pData)
{
    if (pData)
    {
        gfdMemFree(pData);
    }
}
