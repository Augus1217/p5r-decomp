#include "include_asm.h"
#include "app/utility/itfButton.h"
#include "app/graphics/sprite/sprMain.h"
#include "app/device/pakFile.h"
#include "app/kernel/fldInput_2.h"
#include "target/core/src/graphics/gfdTexture.h"

bool itfButtonIsSetAvailable(u32 a0)
{
    return a0 == 2;
}

INCLUDE_ASM(sprMainGetCameraTableValue);
INCLUDE_ASM(sprMainNormalizeKind);
INCLUDE_ASM(subButtonResourceGet);
INCLUDE_ASM(subButtonResourceDestroy);
INCLUDE_ASM(utlButtonResourceCheckLoaded);
inline void gameButtonResource::operator delete(void *p)
{
    if (p)
    {
        utlAllocator *pAllocator = static_cast<gameButtonResource *>(p)->m_pAllocator;
        pAllocator->Free(p);
    }
}

gameButtonResource::~gameButtonResource()
{
    itfButtonFreePakFiles((appButtonResources *)this);
    utlButtonResourceReleaseTextures(this);
    utlButtonResourceClearArrays(&m_PakTable);
}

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
// D0 is emitted with the D1 definition
#ifdef NON_MATCHING
// 53/73 words differ
fldIconEntry *itfGetKeyIconResource(itfKeyIconTable *pTable, s32 row, s32 col)
{
    if (pTable->state != 3)
    {
        return NULL;
    }
    fldIconEntry *pEntry = &pTable->entries[row][col];
    if (pEntry->pTexture)
    {
        return pEntry;
    }
    pEntry = NULL;
    if ((u32)col > 6 || ((1 << col) & 0x58) == 0)
    {
        return pEntry;
    }
    if ((u32)(row - 5) <= 5)
    {
        if (pTable->entries[4][col].pTexture)
        {
            return &pTable->entries[4][col];
        }
        return NULL;
    }
    if ((u32)(row - 27) <= 5)
    {
        if (pTable->entries[26][col].pTexture)
        {
            return &pTable->entries[26][col];
        }
        return NULL;
    }
    if ((u32)(row - 49) <= 5)
    {
        if (pTable->entries[48][col].pTexture)
        {
            return &pTable->entries[48][col];
        }
        return NULL;
    }
    if ((u32)(row - 71) > 5)
    {
        return NULL;
    }
    if (pTable->entries[70][col].pTexture)
    {
        return &pTable->entries[70][col];
    }
    return NULL;
}
#else
INCLUDE_ASM(itfGetKeyIconResource);
#endif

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
                pResource->pPakData = readReqPakFile(itfButtonGetPakName(2), 1);
                pResource->pTexInfo = reinterpret_cast<appPakFileList *>(readReqPakFile(itfButtonGetTexInfoName(2), 0));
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
#ifdef NON_MATCHING
// 54/196 words differ
void itfButtonLoadUpdate(utlButtonResource *pResource)
{
    switch (pResource->loadCounter)
    {
    case 0:
        if (pResource->loadState == 2)
        {
            pResource->pPakData = readReqPakFile(itfButtonGetPakName(2), 1);
            pResource->pTexInfo = reinterpret_cast<appPakFileList *>(readReqPakFile(itfButtonGetTexInfoName(2), 0));
        }
        pResource->loadCounter = 1;
        break;
    case 1:
        if (pResource->pPakFiles[pResource->loadState] != NULL &&
            !readCheckPakFile(pResource->pPakFiles[pResource->loadState]))
        {
            return;
        }
        if (pResource->pSubPakFiles[pResource->loadState] != NULL &&
            !readCheckPakFile(pResource->pSubPakFiles[pResource->loadState]))
        {
            return;
        }
        itfButtonReadTexInfo(pResource);
        itfButtonCreateTextures((itfButtonWork *)pResource);
        pResource->loadCounter = 2;
        break;
    case 2:
        if (!itfButtonCheckTexturesPrepared((itfButtonWork *)pResource))
        {
            return;
        }
        itfButtonSetTextureSizes((itfButtonWork *)pResource);
        itfButtonFreePakFiles((appButtonResources *)pResource);
        pResource->loadState++;
        if ((u32)pResource->loadState > 4)
        {
            pResource->loadCounter = 3;
        }
        else
        {
            pResource->loadCounter = 0;
        }
        break;
    }
}

#else
#ifdef NON_MATCHING
// 44/66 words differ
void itfButtonLoadUpdate(utlButtonResource *pResource)
{
    switch (pResource->loadCounter) {
    case 0:
        if (pResource->loadState == 2) {
            pResource->pPakData = static_cast<PAK_FILE *>(readReqPakFile(itfButtonGetPakName(2), 1));
            pResource->pTexInfo = static_cast<appPakFileList *>(readReqPakFile(itfButtonGetTexInfoName(2), 0));
        }
        pResource->loadCounter = 1;
        break;
    case 1:
        if (pResource->pPakFiles[pResource->loadState] != nullptr &&
            !readCheckPakFile(pResource->pPakFiles[pResource->loadState])) {
            return;
        }
        if (pResource->pSubPakFiles[pResource->loadState] != nullptr &&
            !readCheckPakFile(pResource->pSubPakFiles[pResource->loadState])) {
            return;
        }
        itfButtonReadTexInfo(pResource);
        itfButtonCreateTextures((itfButtonWork *)pResource);
        pResource->loadCounter = 2;
        break;
    case 2: {
        if (!itfButtonCheckTexturesPrepared((itfButtonWork *)pResource)) {
            return;
        }
        itfButtonSetTextureSizes((itfButtonWork *)pResource);
        itfButtonFreePakFiles((appButtonResources *)pResource);
        u32 count = pResource->loadState + 1;
        pResource->loadState = count;
        if (count <= 4) {
            pResource->loadCounter = 0;
            return;
        }
        pResource->loadCounter = 3;
        break;
    }
    }
}

#else
#ifdef NON_MATCHING
// 8/66 words differ
void itfButtonLoadUpdate(utlButtonResource *pResource)
{
    switch (pResource->loadCounter)
    {
    case 0:
        if (pResource->loadState == 2)
        {
            pResource->pPakData = readReqPakFile(itfButtonGetPakName(2), 1);
            pResource->pTexInfo = (appPakFileList *)readReqPakFile(itfButtonGetTexInfoName(2), 0);
        }
        pResource->loadCounter = 1;
        break;
    case 1:
    {
        s32 idx = pResource->loadState;
        if (pResource->pPakFiles[idx])
        {
            if (!readCheckPakFile(pResource->pPakFiles[idx]))
            {
                return;
            }
            idx = pResource->loadState;
        }
        if (!pResource->pSubPakFiles[idx] || readCheckPakFile(pResource->pSubPakFiles[idx]))
        {
            itfButtonReadTexInfo(pResource);
            itfButtonCreateTextures((itfButtonWork *)pResource);
            pResource->loadCounter = 2;
        }
        break;
    }
    case 2:
        if (!itfButtonCheckTexturesPrepared((itfButtonWork *)pResource))
        {
            return;
        }
        itfButtonSetTextureSizes((itfButtonWork *)pResource);
        itfButtonFreePakFiles((appButtonResources *)pResource);
        pResource->loadState++;
        if (pResource->loadState <= 4)
        {
            pResource->loadCounter = 0;
            return;
        }
        pResource->loadCounter = 3;
        break;
    }
}
#else
INCLUDE_ASM(itfButtonLoadUpdate);
#endif

#endif

#endif

#endif

INCLUDE_ASM(itfButtonReadTexInfo);
INCLUDE_ASM(itfButtonCreateTextures);
bool itfButtonCheckTexturesPrepared(itfButtonWork *pWork)
{
    s32 *pState = &pWork->state;
    s32 (*pLimit)[2] = (s32 (*)[2])itfButtonTexLimitTable;
    for (s32 id = pLimit[*pState][0]; id <= pLimit[*pState][1]; id++)
    {
        for (s32 kind = 0; kind < 7; kind++)
        {
            gfdTexture *pTexture = pWork->entries[id][kind].pTexture;
            if (pTexture != nullptr && !gfdTextureCheckPrepared(pTexture))
            {
                return false;
            }
        }
    }
    s32 (*pOffset)[2] = (s32 (*)[2])itfButtonTexOffsetTable;
    for (s32 id = pOffset[*pState][0]; id <= pOffset[*pState][1]; id++)
    {
        if (id == -1)
        {
            continue;
        }
        gfdTexture *pTexture = pWork->extraEntries[id].pTexture;
        if (pTexture != nullptr && !gfdTextureCheckPrepared(pTexture))
        {
            return false;
        }
    }
    return true;
}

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
fldIconEntry *fldIconTableGetEntry(fldIconTable *pTable, s32 row, s32 col)
{
    fldIconEntry *pEntry;

    if (pTable->state != 2) {
        return nullptr;
    }
    pEntry = &pTable->entries[row][col];
    if (pEntry->pTexture == nullptr) {
        return nullptr;
    }
    return pEntry;
}

INCLUDE_ASM(fldIconTableFindEntryByName);
INCLUDE_ASM(fldModelSlotBindAllTextures);
