#pragma once

#include "types.h"
#include "forward.h"

/// Size 0xA0.
typedef struct appButtonPakTable_tag
{
    s64 pObject; ///< 0x0
    s64 pHeader; ///< 0x8
    s32 textLocked; ///< 0x10
    u8 unk14[4]; ///< 0x14
    utlButtonPakTextEntry *pTextEntry; ///< 0x18
    s64 pTextData; ///< 0x20
    s64 textNum; ///< 0x28
    s32 iconLocked; ///< 0x30
    u8 unk34[4]; ///< 0x34
    utlButtonPakIconEntry *pIconEntry; ///< 0x38
    s64 pIconData; ///< 0x40
    s64 iconNum; ///< 0x48
    s32 padLocked; ///< 0x50
    u8 unk54[4]; ///< 0x54
    utlButtonPakPadEntry *pPadEntry; ///< 0x58
    s64 pPadData; ///< 0x60
    s64 padNum; ///< 0x68
    s32 cursorLocked; ///< 0x70
    u8 unk74[4]; ///< 0x74
    utlButtonPakCursorEntry *pCursorEntry; ///< 0x78
    s64 pCursorData; ///< 0x80
    s64 cursorNum; ///< 0x88
    s32 helpLocked; ///< 0x90
    u8 unk94[4]; ///< 0x94
    utlButtonPakHelpEntry *pHelpEntry; ///< 0x98
} appButtonPakTable;
SIZE_ASSERT(appButtonPakTable, 160);
OFFSET_ASSERT(appButtonPakTable, pObject, 0);
OFFSET_ASSERT(appButtonPakTable, pHeader, 8);
OFFSET_ASSERT(appButtonPakTable, textLocked, 16);
OFFSET_ASSERT(appButtonPakTable, unk14, 20);
OFFSET_ASSERT(appButtonPakTable, pTextEntry, 24);
OFFSET_ASSERT(appButtonPakTable, pTextData, 32);
OFFSET_ASSERT(appButtonPakTable, textNum, 40);
OFFSET_ASSERT(appButtonPakTable, iconLocked, 48);
OFFSET_ASSERT(appButtonPakTable, unk34, 52);
OFFSET_ASSERT(appButtonPakTable, pIconEntry, 56);
OFFSET_ASSERT(appButtonPakTable, pIconData, 64);
OFFSET_ASSERT(appButtonPakTable, iconNum, 72);
OFFSET_ASSERT(appButtonPakTable, padLocked, 80);
OFFSET_ASSERT(appButtonPakTable, unk54, 84);
OFFSET_ASSERT(appButtonPakTable, pPadEntry, 88);
OFFSET_ASSERT(appButtonPakTable, pPadData, 96);
OFFSET_ASSERT(appButtonPakTable, padNum, 104);
OFFSET_ASSERT(appButtonPakTable, cursorLocked, 112);
OFFSET_ASSERT(appButtonPakTable, unk74, 116);
OFFSET_ASSERT(appButtonPakTable, pCursorEntry, 120);
OFFSET_ASSERT(appButtonPakTable, pCursorData, 128);
OFFSET_ASSERT(appButtonPakTable, cursorNum, 136);
OFFSET_ASSERT(appButtonPakTable, helpLocked, 144);
OFFSET_ASSERT(appButtonPakTable, unk94, 148);
OFFSET_ASSERT(appButtonPakTable, pHelpEntry, 152);

/// Size 0x5568.
typedef struct appButtonResources_tag
{
    u8 unk0[21784]; ///< 0x0
    s64 pPakText; ///< 0x5518
    s64 pPakIcon; ///< 0x5520
    s64 pPakPad; ///< 0x5528
    s64 pPakCursor; ///< 0x5530
    s64 pPakHelp; ///< 0x5538
    s64 pPakFont; ///< 0x5540
    s64 pPakSound; ///< 0x5548
    s64 pPakSystem; ///< 0x5550
    s64 pPakTemp; ///< 0x5558
    s64 pPakExtra; ///< 0x5560
} appButtonResources;
SIZE_ASSERT(appButtonResources, 21864);
OFFSET_ASSERT(appButtonResources, unk0, 0);
OFFSET_ASSERT(appButtonResources, pPakText, 21784);
OFFSET_ASSERT(appButtonResources, pPakIcon, 21792);
OFFSET_ASSERT(appButtonResources, pPakPad, 21800);
OFFSET_ASSERT(appButtonResources, pPakCursor, 21808);
OFFSET_ASSERT(appButtonResources, pPakHelp, 21816);
OFFSET_ASSERT(appButtonResources, pPakFont, 21824);
OFFSET_ASSERT(appButtonResources, pPakSound, 21832);
OFFSET_ASSERT(appButtonResources, pPakSystem, 21840);
OFFSET_ASSERT(appButtonResources, pPakTemp, 21848);
OFFSET_ASSERT(appButtonResources, pPakExtra, 21856);

/// Size 0x10.
typedef struct fldIconEntryTail_tag
{
    u8 unk0[8]; ///< 0x0
    s64 pNext; ///< 0x8
} fldIconEntryTail;
SIZE_ASSERT(fldIconEntryTail, 16);
OFFSET_ASSERT(fldIconEntryTail, unk0, 0);
OFFSET_ASSERT(fldIconEntryTail, pNext, 8);

/// Size 0x20.
typedef struct fldIconEntry_tag
{
    fldIconEntryTail *pTail; ///< 0x0
    f32 width; ///< 0x8
    f32 height; ///< 0xC
    u32 fileId; ///< 0x10
    s32 spriteId; ///< 0x14
    f32 pivotX; ///< 0x18
    f32 pivotY; ///< 0x1C
} fldIconEntry;
SIZE_ASSERT(fldIconEntry, 32);
OFFSET_ASSERT(fldIconEntry, pTail, 0);
OFFSET_ASSERT(fldIconEntry, width, 8);
OFFSET_ASSERT(fldIconEntry, height, 12);
OFFSET_ASSERT(fldIconEntry, fileId, 16);
OFFSET_ASSERT(fldIconEntry, spriteId, 20);
OFFSET_ASSERT(fldIconEntry, pivotX, 24);
OFFSET_ASSERT(fldIconEntry, pivotY, 28);

/// Size 0xC8.
typedef struct fldIconTextureRow_tag
{
    void *pTexBase; ///< 0x0
    u8 unk8[24]; ///< 0x8
    s64 pTexFront; ///< 0x20
    u8 unk28[24]; ///< 0x28
    s64 pTexBack; ///< 0x40
    u8 unk48[24]; ///< 0x48
    s64 pTexLeft; ///< 0x60
    u8 unk68[24]; ///< 0x68
    s64 pTexRight; ///< 0x80
    u8 unk88[24]; ///< 0x88
    s64 pTexUp; ///< 0xA0
    u8 unka8[24]; ///< 0xA8
    s64 pInput; ///< 0xC0
} fldIconTextureRow;
SIZE_ASSERT(fldIconTextureRow, 200);
OFFSET_ASSERT(fldIconTextureRow, pTexBase, 0);
OFFSET_ASSERT(fldIconTextureRow, unk8, 8);
OFFSET_ASSERT(fldIconTextureRow, pTexFront, 32);
OFFSET_ASSERT(fldIconTextureRow, unk28, 40);
OFFSET_ASSERT(fldIconTextureRow, pTexBack, 64);
OFFSET_ASSERT(fldIconTextureRow, unk48, 72);
OFFSET_ASSERT(fldIconTextureRow, pTexLeft, 96);
OFFSET_ASSERT(fldIconTextureRow, unk68, 104);
OFFSET_ASSERT(fldIconTextureRow, pTexRight, 128);
OFFSET_ASSERT(fldIconTextureRow, unk88, 136);
OFFSET_ASSERT(fldIconTextureRow, pTexUp, 160);
OFFSET_ASSERT(fldIconTextureRow, unka8, 168);
OFFSET_ASSERT(fldIconTextureRow, pInput, 192);

/// Size 0x48C0.
typedef struct fldIconTable_tag
{
    u8 unk0[24]; ///< 0x0
    fldIconTextureRow rows; ///< 0x18
    u8 unke0[18392]; ///< 0xE0
    s32 state; ///< 0x48B8
    u8 unk48bc[4]; ///< 0x48BC
} fldIconTable;
SIZE_ASSERT(fldIconTable, 18624);
OFFSET_ASSERT(fldIconTable, unk0, 0);
OFFSET_ASSERT(fldIconTable, rows, 24);
OFFSET_ASSERT(fldIconTable, unke0, 224);
OFFSET_ASSERT(fldIconTable, state, 18616);
OFFSET_ASSERT(fldIconTable, unk48bc, 18620);

/// Size 0x8.
class gameButtonResource
{
public:
    virtual ~gameButtonResource();
};
SIZE_ASSERT(gameButtonResource, 8);

/// Size 0x5610.
typedef struct itfButtonWork_tag
{
    u8 unk0[21784]; ///< 0x0
    appPakFileList *pPakFileList[30]; ///< 0x5518
    u8 unk5608[4]; ///< 0x5608
    s32 state; ///< 0x560C
} itfButtonWork;
SIZE_ASSERT(itfButtonWork, 22032);
OFFSET_ASSERT(itfButtonWork, unk0, 0);
OFFSET_ASSERT(itfButtonWork, pPakFileList, 21784);
OFFSET_ASSERT(itfButtonWork, unk5608, 22024);
OFFSET_ASSERT(itfButtonWork, state, 22028);

/// Size 0x10.
typedef struct itfKeyIconRef_tag
{
    sub_F1C004_ret_t_0_t *unk0; ///< 0x0
    s32 resId; ///< 0x8
    u8 pad_c[4]; ///< 0xC
} itfKeyIconRef;
SIZE_ASSERT(itfKeyIconRef, 16);
OFFSET_ASSERT(itfKeyIconRef, unk0, 0);
OFFSET_ASSERT(itfKeyIconRef, resId, 8);

/// Size 0x5610.
typedef struct itfKeyIconTable_tag
{
    u8 unk0[22024]; ///< 0x0
    s32 state; ///< 0x5608
    u8 unk560c[4]; ///< 0x560C
} itfKeyIconTable;
SIZE_ASSERT(itfKeyIconTable, 22032);
OFFSET_ASSERT(itfKeyIconTable, unk0, 0);
OFFSET_ASSERT(itfKeyIconTable, state, 22024);
OFFSET_ASSERT(itfKeyIconTable, unk560c, 22028);

/// Size 0x8.
class itfRainTexture
{
public:
    virtual ~itfRainTexture();
};
SIZE_ASSERT(itfRainTexture, 8);

/// Size 0x8.
class sprButtonResource_tag
{
public:
    virtual ~sprButtonResource_tag();
};
SIZE_ASSERT(sprButtonResource, 8);

/// Size 0x10.
struct sub_F1C004_ret_t_0_t
{
    u8 unk0[8]; ///< 0x0
    s64 unk8; ///< 0x8
};
SIZE_ASSERT(sub_F1C004_ret_t_0_t, 16);
OFFSET_ASSERT(sub_F1C004_ret_t_0_t, unk0, 0);
OFFSET_ASSERT(sub_F1C004_ret_t_0_t, unk8, 8);

/// Size 0x20.
typedef struct utlButtonPakCursorData_tag
{
    u8 unk0[24]; ///< 0x0
    s64 unk18; ///< 0x18
} utlButtonPakCursorData;
SIZE_ASSERT(utlButtonPakCursorData, 32);
OFFSET_ASSERT(utlButtonPakCursorData, unk0, 0);
OFFSET_ASSERT(utlButtonPakCursorData, unk18, 24);

/// Size 0x8.
typedef struct utlButtonPakCursorEntry_tag
{
    utlButtonPakCursorData *unk0; ///< 0x0
} utlButtonPakCursorEntry;
SIZE_ASSERT(utlButtonPakCursorEntry, 8);
OFFSET_ASSERT(utlButtonPakCursorEntry, unk0, 0);

/// Size 0x20.
typedef struct utlButtonPakHelpData_tag
{
    u8 unk0[24]; ///< 0x0
    s64 unk18; ///< 0x18
} utlButtonPakHelpData;
SIZE_ASSERT(utlButtonPakHelpData, 32);
OFFSET_ASSERT(utlButtonPakHelpData, unk0, 0);
OFFSET_ASSERT(utlButtonPakHelpData, unk18, 24);

/// Size 0x8.
typedef struct utlButtonPakHelpEntry_tag
{
    utlButtonPakHelpData *unk0; ///< 0x0
} utlButtonPakHelpEntry;
SIZE_ASSERT(utlButtonPakHelpEntry, 8);
OFFSET_ASSERT(utlButtonPakHelpEntry, unk0, 0);

/// Size 0x20.
typedef struct utlButtonPakIconData_tag
{
    u8 unk0[24]; ///< 0x0
    s64 unk18; ///< 0x18
} utlButtonPakIconData;
SIZE_ASSERT(utlButtonPakIconData, 32);
OFFSET_ASSERT(utlButtonPakIconData, unk0, 0);
OFFSET_ASSERT(utlButtonPakIconData, unk18, 24);

/// Size 0x8.
typedef struct utlButtonPakIconEntry_tag
{
    utlButtonPakIconData *unk0; ///< 0x0
} utlButtonPakIconEntry;
SIZE_ASSERT(utlButtonPakIconEntry, 8);
OFFSET_ASSERT(utlButtonPakIconEntry, unk0, 0);

/// Size 0x20.
typedef struct utlButtonPakPadData_tag
{
    u8 unk0[24]; ///< 0x0
    s64 unk18; ///< 0x18
} utlButtonPakPadData;
SIZE_ASSERT(utlButtonPakPadData, 32);
OFFSET_ASSERT(utlButtonPakPadData, unk0, 0);
OFFSET_ASSERT(utlButtonPakPadData, unk18, 24);

/// Size 0x8.
typedef struct utlButtonPakPadEntry_tag
{
    utlButtonPakPadData *unk0; ///< 0x0
} utlButtonPakPadEntry;
SIZE_ASSERT(utlButtonPakPadEntry, 8);
OFFSET_ASSERT(utlButtonPakPadEntry, unk0, 0);

/// Size 0x20.
typedef struct utlButtonPakTextData_tag
{
    u8 unk0[24]; ///< 0x0
    s64 unk18; ///< 0x18
} utlButtonPakTextData;
SIZE_ASSERT(utlButtonPakTextData, 32);
OFFSET_ASSERT(utlButtonPakTextData, unk0, 0);
OFFSET_ASSERT(utlButtonPakTextData, unk18, 24);

/// Size 0x8.
typedef struct utlButtonPakTextEntry_tag
{
    utlButtonPakTextData *unk0; ///< 0x0
} utlButtonPakTextEntry;
SIZE_ASSERT(utlButtonPakTextEntry, 8);
OFFSET_ASSERT(utlButtonPakTextEntry, unk0, 0);

/// Size 0x5610.
typedef struct utlButtonResource_tag
{
    u8 unk0[21784]; ///< 0x0
    soundWidgetPakFile *pPakFiles[2]; ///< 0x5518
    PAK_FILE *pPakData; ///< 0x5528
    u8 unk5530[16]; ///< 0x5530
    soundWidgetPakFile *pSubPakFiles[2]; ///< 0x5540
    appPakFileList *pTexInfo; ///< 0x5550
    u8 unk5558[176]; ///< 0x5558
    s32 loadCounter; ///< 0x5608
    s32 loadState; ///< 0x560C
} utlButtonResource;
SIZE_ASSERT(utlButtonResource, 22032);
OFFSET_ASSERT(utlButtonResource, unk0, 0);
OFFSET_ASSERT(utlButtonResource, pPakFiles, 21784);
OFFSET_ASSERT(utlButtonResource, pPakData, 21800);
OFFSET_ASSERT(utlButtonResource, unk5530, 21808);
OFFSET_ASSERT(utlButtonResource, pSubPakFiles, 21824);
OFFSET_ASSERT(utlButtonResource, pTexInfo, 21840);
OFFSET_ASSERT(utlButtonResource, unk5558, 21848);
OFFSET_ASSERT(utlButtonResource, loadCounter, 22024);
OFFSET_ASSERT(utlButtonResource, loadState, 22028);

extern "C" {
bool itfButtonIsSetAvailable(u32 a0);
s32 sprMainGetCameraTableValue(s64 a1);
s32 sprMainNormalizeKind(s64 a1);
s64 subButtonResourceGet(sprButtonResource *a0);
s64 subButtonResourceDestroy(void);
s64 utlButtonResourceCheckLoaded(void);
void itfButtonFreePakFiles(appButtonResources *pResources);
s64 utlButtonResourceReleaseTextures(s64 a1);
s64 utlButtonResourceClearArrays(appButtonPakTable *a0);
itfKeyIconRef *itfGetKeyIconResource(itfKeyIconTable *a0, s32 a1, s32 a2);
s64 itfGetKeyIconSlot(itfKeyIconTable *a0, s32 a1);
void itfButtonLoadUpdate(utlButtonResource *pResource);
void itfButtonReadTexInfo(void *a0);
void itfButtonCreateTextures(itfButtonWork *a0);
bool itfButtonCheckTexturesPrepared(itfButtonWork *a0);
void itfButtonSetTextureSizes(itfButtonWork *a0);
s64 subButtonResourceTaskGet(s64 a1);
s64 utlButtonMakeDdsNameFull(s64 a1, s64 a2, s64 a3);
s64 utlButtonMakeNamePair(s64 a1, s64 a2, s64 a3);
s64 utlButtonMakeDdsName(s64 a1, s64 a2);
s64 utlButtonMakeName(s64 a1, s64 a2);
const char *itfButtonGetPakName(u32 index);
s32 utlButtonGetGroupIndex22(s64 a1);
s32 utlButtonGetGroupIndex10(s64 a1);
const char *itfButtonGetTexInfoName(u32 index);
s64 btnReplaceMakeTexPath(s64 a1, s64 a2, s64 a3);
s64 utlButtonMakeReplaceName(s64 a1);
s64 sprMainFieldIconTableDestroy(void);
s64 itfFieldIconUpdate(void);
fldIconEntry *fldIconTableGetEntry(fldIconTable *a0, s32 a1, s32 a2);
s64 fldIconTableFindEntryByName(fldIconTable *a0, s64 a1);
s64 fldModelSlotBindAllTextures(s64 a1);
extern u32 sprMainCameraKindTable[90] HIDDEN;
extern s32 itfButtonTexLimitTable[10] HIDDEN;
extern u32 itfButtonTexOffsetTable[10] HIDDEN;
extern const char *utlButtonNames[89] HIDDEN;
extern const char *utlButtonSuffixNames[7] HIDDEN;
extern const char *utlButtonFileNames[57] HIDDEN;
extern const char *itfButtonPakNames[5] HIDDEN;
extern const char *itfButtonTexInfoNames[5] HIDDEN;
extern const char *btnReplaceNames[83] HIDDEN;
extern s64(*subButtonResourcesLoadTaskFunc)(void) HIDDEN;
extern void *subButtonResourceCache;
}
