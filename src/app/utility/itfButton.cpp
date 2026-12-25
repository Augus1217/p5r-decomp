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
void itfButtonFreePakFiles(appButtonResources *a0)
{
    if (a0->pPakText) {
        freePakFile((PAK_FILE *)a0->pPakText);
        a0->pPakText = 0;
    }
    if (a0->pPakIcon) {
        freePakFile((PAK_FILE *)a0->pPakIcon);
        a0->pPakIcon = 0;
    }
    if (a0->pPakPad) {
        freePakFile((PAK_FILE *)a0->pPakPad);
        a0->pPakPad = 0;
    }
    if (a0->pPakCursor) {
        freePakFile((PAK_FILE *)a0->pPakCursor);
        a0->pPakCursor = 0;
    }
    if (a0->pPakHelp) {
        freePakFile((PAK_FILE *)a0->pPakHelp);
        a0->pPakHelp = 0;
    }
    if (a0->pPakFont) {
        freePakFile((PAK_FILE *)a0->pPakFont);
        a0->pPakFont = 0;
    }
    if (a0->pPakSound) {
        freePakFile((PAK_FILE *)a0->pPakSound);
        a0->pPakSound = 0;
    }
    if (a0->pPakSystem) {
        freePakFile((PAK_FILE *)a0->pPakSystem);
        a0->pPakSystem = 0;
    }
    if (a0->pPakTemp) {
        freePakFile((PAK_FILE *)a0->pPakTemp);
        a0->pPakTemp = 0;
    }
    if (a0->pPakExtra) {
        freePakFile((PAK_FILE *)a0->pPakExtra);
        a0->pPakExtra = 0;
    }
}

INCLUDE_ASM(utlButtonResourceReleaseTextures);
INCLUDE_ASM(utlButtonResourceClearArrays);
INCLUDE_ASM(_ZN18gameButtonResourceD0Ev);
INCLUDE_ASM(itfGetKeyIconResource);
INCLUDE_ASM(itfGetKeyIconSlot);
#ifdef NON_MATCHING
// 55/62 words differ
void itfButtonLoadUpdate(utlButtonResource *a0)
{
    s32 *pCounter = &a0->loadCounter;
    s32 state = *pCounter;
    if (state == 2) {
        if (!itfButtonCheckTexturesPrepared((itfButtonWork *)a0)) {
            return;
        }
        itfButtonSetTextureSizes((itfButtonWork *)a0);
        itfButtonFreePakFiles((appButtonResources *)a0);
        u32 count = a0->loadState + 1;
        a0->loadState = count;
        if (count <= 4) {
            *pCounter = 0;
            return;
        }
        *pCounter = 3;
        return;
    }
    if (state != 1) {
        if (state == 0) {
            if (a0->loadState == 2) {
                a0->pPakData = readReqPakFile((s64)itfButtonGetPakName(2), 1);
                a0->pTexInfo = readReqPakFile((s64)itfButtonGetTexInfoName(2), 0);
            }
            *pCounter = 1;
        }
        return;
    }
    s64 index = a0->loadState;
    soundWidgetPakFile *pPak = a0->pPakFiles[index];
    if (pPak != nullptr) {
        if (!readCheckPakFile(pPak)) {
            return;
        }
        index = a0->loadState;
    }
    soundWidgetPakFile *pSubPak = a0->pSubPakFiles[index];
    if (pSubPak == nullptr || readCheckPakFile(pSubPak)) {
        itfButtonReadTexInfo(a0);
        itfButtonCreateTextures((itfButtonWork *)a0);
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
const char *itfButtonGetPakName(u32 a0)
{
    return itfButtonPakNames[(s32)a0];
}

INCLUDE_ASM(utlButtonGetGroupIndex22);
INCLUDE_ASM(utlButtonGetGroupIndex10);
const char *itfButtonGetTexInfoName(u32 a0)
{
    return itfButtonTexInfoNames[(s32)a0];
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
