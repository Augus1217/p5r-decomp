#include "include_asm.h"
#include "app/system/itfButton.h"
#include "app/script/scrScriptProcessAxis.h"
#include "app/field/panel/fldPanelStamp.h"
#include "app/system/font/frFontIcon.h"
#include "app/utility/itfButton.h"
#include "app/unknown/appResrc.h"
#include "target/ps3/src/gameKeyboard.h"
#include "app/kernel/initRead.h"

s32 itfButtonGuideGetPadType()
{
    return 2;
}

void itfButtonGuideUpdate(itfButtonGuideState *pState)
{
    fldGameData_t *guide = *fldCameraInputCtx;

    gameUpdateButtonGuide((gfdButtonGuide *)guide);
    appButtonGuideUpdateSpriteFlags((appButtonGuideSprites *)guide->pFlags, (appButtonGuideBase *)guide);
    itfButtonGuideUpdatePadType(pState);
}

INCLUDE_ASM(itfButtonGuideUpdatePadType);
INCLUDE_ASM(gameUpdateButtonGuide);
INCLUDE_ASM(_ZN12appDataProxy6DeleteEv);
u32 appGetLanguage(void)
{
    return *appLanguage;
}

void appUserArgSet(u32 language)
{
    *appLanguage = language;
}
