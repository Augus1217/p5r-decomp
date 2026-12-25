#include "include_asm.h"
#include "app/battle/result/btlResultHeroLvUp.h"
#include "app/system/font/mesMisc.h"
#include "target/core/src/kernel/gfdMemory.h"
#include "app/shared/shdPersona.h"

INCLUDE_ASM(btlResultHeroLvUpWorkInit);
INCLUDE_ASM(btlResultHeroLvUpProc);
void btlResultHeroLvUpShutdown(gfdTask *id)
{
    btlResultHeroLvUpInit *pWork = (btlResultHeroLvUpInit *)id->workData;

    if (pWork->timer != 5) {
        mesDestroyMessage();
    }
    gfdMemFree(pWork);
}
