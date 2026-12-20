#include "include_asm.h"
#include "app/system/itfButton.h"

s32 itfButtonGuideGetPadType()
{
    return 2;
}

INCLUDE_ASM(itfButtonGuideUpdate);
INCLUDE_ASM(itfButtonGuideUpdatePadType);
INCLUDE_ASM(gameUpdateButtonGuide);
INCLUDE_ASM(_ZN12appDataProxy6DeleteEv);
INCLUDE_ASM(appGetLanguage);
INCLUDE_ASM(appUserArgSet);
