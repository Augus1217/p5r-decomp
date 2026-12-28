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
    fldGameData *guide = *fldCameraInputCtx;

    gameUpdateButtonGuide((gfdButtonGuide *)guide);
    appButtonGuideUpdateSpriteFlags((appButtonGuideSprites *)guide->pFlags, (appButtonGuideBase *)guide);
    itfButtonGuideUpdatePadType(pState);
}

#ifdef NON_MATCHING
// 66/78 words differ
void itfButtonGuideUpdatePadType(itfButtonGuideState *pState)
{
    fldIconTable *pTable = sprMainFieldIconTablePtr;
    s32 padType;
    s32 i;

    if (pTable == nullptr || pTable->state != 2) {
        return;
    }
    if (!pState->isActive || pState->mode == 4) {
        return;
    }
    switch (gfdDevicePadGetType()) {
    case 0:
        return;
    case 1:
        padType = 0;
        break;
    case 2:
        padType = 1;
        break;
    case 3:
        padType = 2;
        break;
    case 4:
    default:
        padType = 3;
        break;
    }
    if (pState->mode == padType || !itfButtonIsSetAvailable(padType) || pState->mode == padType) {
        return;
    }
    pState->mode = padType;
    pState->iconIds[0] = itfButtonGuideGetIconId(pState->pIconTable, padType, 0);
    gfdTextureSlotBindAll(sprMainFieldIconTablePtr, 0, pState->iconIds[0]);
    for (i = 1; i < 83; i++) {
        s32 mode = pState->mode;
        pState->iconIds[i] = itfButtonGuideGetIconId(pState->pIconTable, mode, i);
        gfdTextureSlotBindAll(sprMainFieldIconTablePtr, i, pState->iconIds[i]);
    }
}

#else
#ifdef NON_MATCHING
// 68/78 words differ
void itfButtonGuideUpdatePadType(itfButtonGuideState *pState)
{
    fldIconTable *pTable = sprMainFieldIconTablePtr;
    s32 padType;
    s32 i;

    if (pTable == nullptr || pTable->state != 2) {
        return;
    }
    if (!pState->isActive || pState->mode == 4) {
        return;
    }
    switch (gfdDevicePadGetType()) {
    case 0:
        padType = 0;
        break;
    case 1:
        padType = 1;
        if (pState->mode == padType) {
            return;
        }
        break;
    case 2:
        padType = 2;
        if (pState->mode == padType) {
            return;
        }
        break;
    case 3:
    case 4:
    default:
        padType = 3;
        if (pState->mode == padType) {
            return;
        }
        break;
    }
    if (!itfButtonIsSetAvailable(padType) || pState->mode == padType) {
        return;
    }
    pState->mode = padType;
    pState->iconIds[0] = itfButtonGuideGetIconId(pState->pIconTable, padType, 0);
    gfdTextureSlotBindAll(sprMainFieldIconTablePtr, 0, pState->iconIds[0]);
    for (i = 1; i < 83; i++) {
        pState->iconIds[i] = itfButtonGuideGetIconId(pState->pIconTable, pState->mode, i);
        gfdTextureSlotBindAll(sprMainFieldIconTablePtr, i, pState->iconIds[i]);
    }
}

#else
#ifdef NON_MATCHING
// 71/78 words differ
void itfButtonGuideUpdatePadType(itfButtonGuideState *pState)
{
    fldIconTable *pTable = sprMainFieldIconTablePtr;
    s32 padType = 0;
    s32 i;

    if (pTable == nullptr || pTable->state != 2) {
        return;
    }
    if (!pState->isActive || pState->mode == 4) {
        return;
    }
    switch (gfdDevicePadGetType()) {
    case 0:
        break;
    case 1:
        padType = 1;
        if (pState->mode == padType) {
            return;
        }
        break;
    case 2:
        padType = 2;
        if (pState->mode == padType) {
            return;
        }
        break;
    default:
        padType = 3;
        if (pState->mode == padType) {
            return;
        }
        break;
    }
    if (!itfButtonIsSetAvailable(padType) || pState->mode == padType) {
        return;
    }
    pState->mode = padType;
    pState->iconIds[0] = itfButtonGuideGetIconId(pState->pIconTable, padType, 0);
    gfdTextureSlotBindAll(sprMainFieldIconTablePtr, 0, pState->iconIds[0]);
    for (i = 1; i < 83; i++) {
        pState->iconIds[i] = itfButtonGuideGetIconId(pState->pIconTable, pState->mode, i);
        gfdTextureSlotBindAll(sprMainFieldIconTablePtr, i, pState->iconIds[i]);
    }
}

#else
#ifdef NON_MATCHING
// 65/78 words differ
void itfButtonGuideUpdatePadType(itfButtonGuideState *pState)
{
    s32 padType;
    s32 i;

    if (sprMainFieldIconTablePtr == nullptr || sprMainFieldIconTablePtr->state != 2) {
        return;
    }
    if (!pState->isActive || pState->mode == 4) {
        return;
    }
    switch (gfdDevicePadGetType()) {
    case 0:
        return;
    case 1:
        padType = 0;
        break;
    case 2:
        padType = 1;
        break;
    case 3:
        padType = 2;
        break;
    default:
        padType = 3;
        break;
    }
    if (pState->mode == padType || !itfButtonIsSetAvailable(padType) || pState->mode == padType) {
        return;
    }
    pState->mode = padType;
    pState->iconIds[0] = itfButtonGuideGetIconId(pState->pIconTable, padType, 0);
    gfdTextureSlotBindAll(sprMainFieldIconTablePtr, 0, pState->iconIds[0]);
    for (i = 1; i < 83; i++) {
        pState->iconIds[i] = itfButtonGuideGetIconId(pState->pIconTable, pState->mode, i);
        gfdTextureSlotBindAll(sprMainFieldIconTablePtr, i, pState->iconIds[i]);
    }
}

#else
#ifdef NON_MATCHING
// 75/254 words differ
void itfButtonGuideUpdatePadType(itfButtonGuideState *pState)
{
    s32 padType;
    s32 i;

    if (sprMainFieldIconTablePtr == nullptr || sprMainFieldIconTablePtr->state != 2)
    {
        return;
    }
    if (!pState->isActive || pState->mode == 4)
    {
        return;
    }
    switch (gfdDevicePadGetType())
    {
    case 0:
        return;
    case 1:
        padType = 0;
        break;
    case 2:
        padType = 1;
        break;
    case 3:
        padType = 2;
        break;
    default:
        padType = 3;
        break;
    }
    if (pState->mode == padType || !itfButtonIsSetAvailable(padType) || pState->mode == padType)
    {
        return;
    }
    pState->mode = padType;
    pState->iconIds[0] = itfButtonGuideGetIconId(pState->pIconTable, padType, 0);
    gfdTextureSlotBindAll(sprMainFieldIconTablePtr, 0, pState->iconIds[0]);
    for (i = 1; i < 83; i++)
    {
        pState->iconIds[i] = itfButtonGuideGetIconId(pState->pIconTable, pState->mode, i);
        gfdTextureSlotBindAll(sprMainFieldIconTablePtr, i, pState->iconIds[i]);
    }
}

#else
#ifdef NON_MATCHING
// 34/78 words differ
void itfButtonGuideUpdatePadType(itfButtonGuideState *pState)
{
    fldIconTable *pTable = sprMainFieldIconTablePtr;
    s32 padType;
    s32 i;

    if (pTable == nullptr || pTable->state != 2) {
        return;
    }
    if (!pState->isActive || pState->mode == 4) {
        return;
    }
    switch (gfdDevicePadGetType()) {
    case 0:
        padType = 0;
        break;
    case 1:
        if (pState->mode == 1) {
            return;
        }
        padType = 1;
        break;
    case 2:
        if (pState->mode == 2) {
            return;
        }
        padType = 2;
        break;
    case 3:
    case 4:
    default:
        if (pState->mode == 3) {
            return;
        }
        padType = 3;
        break;
    }
    if (!itfButtonIsSetAvailable(padType)) {
        return;
    }
    if (pState->mode == padType) {
        return;
    }
    pState->mode = padType;
    pState->iconIds[0] = itfButtonGuideGetIconId(pState->pIconTable, padType, 0);
    gfdTextureSlotBindAll(sprMainFieldIconTablePtr, 0, pState->iconIds[0]);
    for (i = 1; i < 83; i++) {
        pState->iconIds[i] = itfButtonGuideGetIconId(pState->pIconTable, pState->mode, i);
        gfdTextureSlotBindAll(sprMainFieldIconTablePtr, i, pState->iconIds[i]);
    }
}
#else
INCLUDE_ASM(itfButtonGuideUpdatePadType);
#endif

#endif

#endif

#endif

#endif

#endif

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
