#include "include_asm.h"
#include "app/utility/itfButton.h"
#include "app/graphics/sprite/sprMain.h"
#include "app/device/pakFile.h"

bool itfButtonIsSetAvailable(u32 a0)
{
    return a0 == 2;
}

INCLUDE_ASM(sprMainGetCameraTableValue);
INCLUDE_ASM(sprMainNormalizeKind);
INCLUDE_ASM(subButtonResourceGet);
INCLUDE_ASM(subButtonResourceDestroy);
INCLUDE_ASM(utlButtonResourceCheckLoaded);
INCLUDE_ASM(_ZN18gameButtonResourceD1Ev);
void itfButtonFreePakFiles(appButtonResources *pResources)
{
    if (pResources->pPakText) {
        freePakFile((PAK_FILE *)pResources->pPakText);
        pResources->pPakText = 0;
    }
    if (pResources->pPakIcon) {
        freePakFile((PAK_FILE *)pResources->pPakIcon);
        pResources->pPakIcon = 0;
    }
    if (pResources->pPakPad) {
        freePakFile((PAK_FILE *)pResources->pPakPad);
        pResources->pPakPad = 0;
    }
    if (pResources->pPakCursor) {
        freePakFile((PAK_FILE *)pResources->pPakCursor);
        pResources->pPakCursor = 0;
    }
    if (pResources->pPakHelp) {
        freePakFile((PAK_FILE *)pResources->pPakHelp);
        pResources->pPakHelp = 0;
    }
    if (pResources->pPakFont) {
        freePakFile((PAK_FILE *)pResources->pPakFont);
        pResources->pPakFont = 0;
    }
    if (pResources->pPakSound) {
        freePakFile((PAK_FILE *)pResources->pPakSound);
        pResources->pPakSound = 0;
    }
    if (pResources->pPakSystem) {
        freePakFile((PAK_FILE *)pResources->pPakSystem);
        pResources->pPakSystem = 0;
    }
    if (pResources->pPakTemp) {
        freePakFile((PAK_FILE *)pResources->pPakTemp);
        pResources->pPakTemp = 0;
    }
    if (pResources->pPakExtra) {
        freePakFile((PAK_FILE *)pResources->pPakExtra);
        pResources->pPakExtra = 0;
    }
}

INCLUDE_ASM(utlButtonResourceReleaseTextures);
INCLUDE_ASM(utlButtonResourceClearArrays);
INCLUDE_ASM(_ZN18gameButtonResourceD0Ev);
INCLUDE_ASM(itfGetKeyIconResource);
INCLUDE_ASM(itfGetKeyIconSlot);
#ifdef NON_MATCHING
// 55/62 words differ
void itfButtonLoadUpdate(utlButtonResource *pResource)
{
    s32 *pCounter = &pResource->loadCounter;
    s32 state = *pCounter;
    if (state == 2) {
        if (!itfButtonCheckTexturesPrepared((itfButtonWork *)pResource)) {
            return;
        }
        itfButtonSetTextureSizes((itfButtonWork *)pResource);
        itfButtonFreePakFiles((appButtonResources *)pResource);
        u32 count = pResource->loadState + 1;
        pResource->loadState = count;
        if (count <= 4) {
            *pCounter = 0;
            return;
        }
        *pCounter = 3;
        return;
    }
    if (state != 1) {
        if (state == 0) {
            if (pResource->loadState == 2) {
                pResource->pPakData = readReqPakFile((s64)itfButtonGetPakName(2), 1);
                pResource->pTexInfo = readReqPakFile((s64)itfButtonGetTexInfoName(2), 0);
            }
            *pCounter = 1;
        }
        return;
    }
    s64 index = pResource->loadState;
    soundWidgetPakFile *pPak = pResource->pPakFiles[index];
    if (pPak != nullptr) {
        if (!readCheckPakFile(pPak)) {
            return;
        }
        index = pResource->loadState;
    }
    soundWidgetPakFile *pSubPak = pResource->pSubPakFiles[index];
    if (pSubPak == nullptr || readCheckPakFile(pSubPak)) {
        itfButtonReadTexInfo(pResource);
        itfButtonCreateTextures((itfButtonWork *)pResource);
        *pCounter = 2;
    }
}
#else
INCLUDE_ASM(itfButtonLoadUpdate);
#endif

INCLUDE_ASM(itfButtonReadTexInfo);
INCLUDE_ASM(itfButtonCreateTextures);
INCLUDE_ASM(itfButtonCheckTexturesPrepared);
INCLUDE_ASM(itfButtonSetTextureSizes);
INCLUDE_ASM(subButtonResourceTaskGet);
INCLUDE_ASM(utlButtonMakeDdsNameFull);
INCLUDE_ASM(utlButtonMakeNamePair);
INCLUDE_ASM(utlButtonMakeDdsName);
INCLUDE_ASM(utlButtonMakeName);
const char *itfButtonGetPakName(u32 index)
{
    return itfButtonPakNames[(s32)index];
}

INCLUDE_ASM(utlButtonGetGroupIndex22);
INCLUDE_ASM(utlButtonGetGroupIndex10);
const char *itfButtonGetTexInfoName(u32 index)
{
    return itfButtonTexInfoNames[(s32)index];
}

INCLUDE_ASM(btnReplaceMakeTexPath);
INCLUDE_ASM(utlButtonMakeReplaceName);
INCLUDE_ASM(sprMainFieldIconTableDestroy);
INCLUDE_ASM(itfFieldIconUpdate);
INCLUDE_ASM(_ZN14itfRainTextureD1Ev);
INCLUDE_ASM(_ZN14itfRainTextureD0Ev);
INCLUDE_ASM(fldIconTableGetEntry);
INCLUDE_ASM(fldIconTableFindEntryByName);
INCLUDE_ASM(fldModelSlotBindAllTextures);
