#pragma once

#include "types.h"
#include "forward.h"

struct appButtonPakTable_tag
{
    s64 pObject;
    s64 pHeader;
    u8 unk10[8];
    utlButtonPakTextEntry_tag *pTextEntry;
    s64 pTextData;
    s64 textNum;
    u8 unk30[8];
    utlButtonPakIconEntry_tag *pIconEntry;
    s64 pIconData;
    s64 iconNum;
    u8 unk50[8];
    utlButtonPakPadEntry_tag *pPadEntry;
    s64 pPadData;
    s64 padNum;
    u8 unk70[8];
    utlButtonPakCursorEntry_tag *pCursorEntry;
    s64 pCursorData;
    s64 cursorNum;
    u8 unk90[8];
    utlButtonPakHelpEntry_tag *pHelpEntry;
};
SIZE_ASSERT(appButtonPakTable_tag, 160);
OFFSET_ASSERT(appButtonPakTable_tag, pObject, 0);
OFFSET_ASSERT(appButtonPakTable_tag, pHeader, 8);
OFFSET_ASSERT(appButtonPakTable_tag, unk10, 16);
OFFSET_ASSERT(appButtonPakTable_tag, pTextEntry, 24);
OFFSET_ASSERT(appButtonPakTable_tag, pTextData, 32);
OFFSET_ASSERT(appButtonPakTable_tag, textNum, 40);
OFFSET_ASSERT(appButtonPakTable_tag, unk30, 48);
OFFSET_ASSERT(appButtonPakTable_tag, pIconEntry, 56);
OFFSET_ASSERT(appButtonPakTable_tag, pIconData, 64);
OFFSET_ASSERT(appButtonPakTable_tag, iconNum, 72);
OFFSET_ASSERT(appButtonPakTable_tag, unk50, 80);
OFFSET_ASSERT(appButtonPakTable_tag, pPadEntry, 88);
OFFSET_ASSERT(appButtonPakTable_tag, pPadData, 96);
OFFSET_ASSERT(appButtonPakTable_tag, padNum, 104);
OFFSET_ASSERT(appButtonPakTable_tag, unk70, 112);
OFFSET_ASSERT(appButtonPakTable_tag, pCursorEntry, 120);
OFFSET_ASSERT(appButtonPakTable_tag, pCursorData, 128);
OFFSET_ASSERT(appButtonPakTable_tag, cursorNum, 136);
OFFSET_ASSERT(appButtonPakTable_tag, unk90, 144);
OFFSET_ASSERT(appButtonPakTable_tag, pHelpEntry, 152);

struct appButtonResources_tag
{
    u8 unk0[21784];
    s64 pPakText;
    s64 pPakIcon;
    s64 pPakPad;
    s64 pPakCursor;
    s64 pPakHelp;
    s64 pPakFont;
    s64 pPakSound;
    s64 pPakSystem;
    s64 pPakTemp;
    s64 pPakExtra;
};
SIZE_ASSERT(appButtonResources_tag, 21864);
OFFSET_ASSERT(appButtonResources_tag, unk0, 0);
OFFSET_ASSERT(appButtonResources_tag, pPakText, 21784);
OFFSET_ASSERT(appButtonResources_tag, pPakIcon, 21792);
OFFSET_ASSERT(appButtonResources_tag, pPakPad, 21800);
OFFSET_ASSERT(appButtonResources_tag, pPakCursor, 21808);
OFFSET_ASSERT(appButtonResources_tag, pPakHelp, 21816);
OFFSET_ASSERT(appButtonResources_tag, pPakFont, 21824);
OFFSET_ASSERT(appButtonResources_tag, pPakSound, 21832);
OFFSET_ASSERT(appButtonResources_tag, pPakSystem, 21840);
OFFSET_ASSERT(appButtonResources_tag, pPakTemp, 21848);
OFFSET_ASSERT(appButtonResources_tag, pPakExtra, 21856);

struct fldIconTable_tag
{
    u8 unk0[18616];
    s32 state;
    u8 unk48bc[4];
};
SIZE_ASSERT(fldIconTable_tag, 18624);
OFFSET_ASSERT(fldIconTable_tag, unk0, 0);
OFFSET_ASSERT(fldIconTable_tag, state, 18616);
OFFSET_ASSERT(fldIconTable_tag, unk48bc, 18620);

#ifdef __cplusplus
struct gameButtonResource
{
    virtual ~gameButtonResource();
};
#else
struct gameButtonResource
{
    gameButtonResource_vtbl *__vftable;
};
#endif
SIZE_ASSERT(gameButtonResource, 8);

struct gameButtonResource_vtbl
{
    s64(*dtor)(void);
    s64(*dtor_del)(void);
};
SIZE_ASSERT(gameButtonResource_vtbl, 16);
OFFSET_ASSERT(gameButtonResource_vtbl, dtor, 0);
OFFSET_ASSERT(gameButtonResource_vtbl, dtor_del, 8);

struct itfButtonWork_tag
{
    u8 unk0[22028];
    s32 state;
};
SIZE_ASSERT(itfButtonWork_tag, 22032);
OFFSET_ASSERT(itfButtonWork_tag, unk0, 0);
OFFSET_ASSERT(itfButtonWork_tag, state, 22028);

struct itfKeyIconRef_tag
{
    sub_F1C004_ret_t_0_t *unk0;
    s32 resId;
    u8 pad_c[4];
};
SIZE_ASSERT(itfKeyIconRef_tag, 16);
OFFSET_ASSERT(itfKeyIconRef_tag, unk0, 0);
OFFSET_ASSERT(itfKeyIconRef_tag, resId, 8);

struct itfKeyIconTable_tag
{
    u8 unk0[22024];
    s32 state;
    u8 unk560c[4];
};
SIZE_ASSERT(itfKeyIconTable_tag, 22032);
OFFSET_ASSERT(itfKeyIconTable_tag, unk0, 0);
OFFSET_ASSERT(itfKeyIconTable_tag, state, 22024);
OFFSET_ASSERT(itfKeyIconTable_tag, unk560c, 22028);

#ifdef __cplusplus
struct itfRainTexture
{
    virtual ~itfRainTexture();
};
#else
struct itfRainTexture
{
    itfRainTexture_vtbl *__vftable;
};
#endif
SIZE_ASSERT(itfRainTexture, 8);

struct itfRainTexture_vtbl
{
    void(*dtor)(void);
    s64(*dtor_del)(void);
};
SIZE_ASSERT(itfRainTexture_vtbl, 16);
OFFSET_ASSERT(itfRainTexture_vtbl, dtor, 0);
OFFSET_ASSERT(itfRainTexture_vtbl, dtor_del, 8);

#ifdef __cplusplus
struct sprButtonResource_tag
{
    virtual ~sprButtonResource_tag();
};
#else
struct sprButtonResource_tag
{
    sprButtonResource_tag_vtbl *__vftable;
};
#endif
SIZE_ASSERT(sprButtonResource_tag, 8);

struct sprButtonResource_tag_vtbl
{
    void *vf0;
    s64(*vf1)(sprButtonResource_tag *);
};
SIZE_ASSERT(sprButtonResource_tag_vtbl, 16);
OFFSET_ASSERT(sprButtonResource_tag_vtbl, vf0, 0);
OFFSET_ASSERT(sprButtonResource_tag_vtbl, vf1, 8);

struct sub_F1C004_ret_t_0_t
{
    u8 unk0[8];
    s64 unk8;
};
SIZE_ASSERT(sub_F1C004_ret_t_0_t, 16);
OFFSET_ASSERT(sub_F1C004_ret_t_0_t, unk0, 0);
OFFSET_ASSERT(sub_F1C004_ret_t_0_t, unk8, 8);

struct utlButtonPakCursorData_tag
{
    u8 unk0[24];
    s64 unk18;
};
SIZE_ASSERT(utlButtonPakCursorData_tag, 32);
OFFSET_ASSERT(utlButtonPakCursorData_tag, unk0, 0);
OFFSET_ASSERT(utlButtonPakCursorData_tag, unk18, 24);

struct utlButtonPakCursorEntry_tag
{
    utlButtonPakCursorData_tag *unk0;
};
SIZE_ASSERT(utlButtonPakCursorEntry_tag, 8);
OFFSET_ASSERT(utlButtonPakCursorEntry_tag, unk0, 0);

struct utlButtonPakHelpData_tag
{
    u8 unk0[24];
    s64 unk18;
};
SIZE_ASSERT(utlButtonPakHelpData_tag, 32);
OFFSET_ASSERT(utlButtonPakHelpData_tag, unk0, 0);
OFFSET_ASSERT(utlButtonPakHelpData_tag, unk18, 24);

struct utlButtonPakHelpEntry_tag
{
    utlButtonPakHelpData_tag *unk0;
};
SIZE_ASSERT(utlButtonPakHelpEntry_tag, 8);
OFFSET_ASSERT(utlButtonPakHelpEntry_tag, unk0, 0);

struct utlButtonPakIconData_tag
{
    u8 unk0[24];
    s64 unk18;
};
SIZE_ASSERT(utlButtonPakIconData_tag, 32);
OFFSET_ASSERT(utlButtonPakIconData_tag, unk0, 0);
OFFSET_ASSERT(utlButtonPakIconData_tag, unk18, 24);

struct utlButtonPakIconEntry_tag
{
    utlButtonPakIconData_tag *unk0;
};
SIZE_ASSERT(utlButtonPakIconEntry_tag, 8);
OFFSET_ASSERT(utlButtonPakIconEntry_tag, unk0, 0);

struct utlButtonPakPadData_tag
{
    u8 unk0[24];
    s64 unk18;
};
SIZE_ASSERT(utlButtonPakPadData_tag, 32);
OFFSET_ASSERT(utlButtonPakPadData_tag, unk0, 0);
OFFSET_ASSERT(utlButtonPakPadData_tag, unk18, 24);

struct utlButtonPakPadEntry_tag
{
    utlButtonPakPadData_tag *unk0;
};
SIZE_ASSERT(utlButtonPakPadEntry_tag, 8);
OFFSET_ASSERT(utlButtonPakPadEntry_tag, unk0, 0);

struct utlButtonPakTextData_tag
{
    u8 unk0[24];
    s64 unk18;
};
SIZE_ASSERT(utlButtonPakTextData_tag, 32);
OFFSET_ASSERT(utlButtonPakTextData_tag, unk0, 0);
OFFSET_ASSERT(utlButtonPakTextData_tag, unk18, 24);

struct utlButtonPakTextEntry_tag
{
    utlButtonPakTextData_tag *unk0;
};
SIZE_ASSERT(utlButtonPakTextEntry_tag, 8);
OFFSET_ASSERT(utlButtonPakTextEntry_tag, unk0, 0);

struct utlButtonResource_tag
{
    u8 unk0[21800];
    s64 pPakData;
    u8 unk5530[32];
    s64 pTexInfo;
    u8 unk5558[176];
    s32 loadCounter;
    s32 loadState;
};
SIZE_ASSERT(utlButtonResource_tag, 22032);
OFFSET_ASSERT(utlButtonResource_tag, unk0, 0);
OFFSET_ASSERT(utlButtonResource_tag, pPakData, 21800);
OFFSET_ASSERT(utlButtonResource_tag, unk5530, 21808);
OFFSET_ASSERT(utlButtonResource_tag, pTexInfo, 21840);
OFFSET_ASSERT(utlButtonResource_tag, unk5558, 21848);
OFFSET_ASSERT(utlButtonResource_tag, loadCounter, 22024);
OFFSET_ASSERT(utlButtonResource_tag, loadState, 22028);

#ifdef __cplusplus
extern "C" {
#endif
bool itfButtonIsSetAvailable(u32 a0);
s64 sprMainGetCameraTableValue(s64 a1);
s64 sprMainNormalizeKind(s64 a1);
s64 subButtonResourceGet(sprButtonResource_tag *a0);
s64 subButtonResourceDestroy(void);
s64 utlButtonResourceCheckLoaded(void);
void itfButtonFreePakFiles(appButtonResources_tag *a0);
s64 utlButtonResourceReleaseTextures(s64 a1);
s64 utlButtonResourceClearArrays(appButtonPakTable_tag *a0);
itfKeyIconRef_tag *itfGetKeyIconResource(itfKeyIconTable_tag *a0, s32 a1, s32 a2);
s64 itfGetKeyIconSlot(itfKeyIconTable_tag *a0, s32 a1);
void itfButtonLoadUpdate(utlButtonResource_tag *a0);
void itfButtonReadTexInfo(void *a0);
void itfButtonCreateTextures(itfButtonWork_tag *a0);
bool itfButtonCheckTexturesPrepared(itfButtonWork_tag *a0);
void itfButtonSetTextureSizes(itfButtonWork_tag *a0);
s64 subButtonResourceTaskGet(s64 a1);
s64 utlButtonMakeDdsNameFull(s64 a1, s64 a1_, s64 a3);
s64 utlButtonMakeNamePair(s64 a1, s64 a1_, s64 a3);
s64 utlButtonMakeDdsName(s64 a1, s64 a1_);
s64 utlButtonMakeName(s64 a1, s64 a1_);
const char *itfButtonGetPakName(u32 a0);
s64 utlButtonGetGroupIndex22(s64 a1);
s64 utlButtonGetGroupIndex10(s64 a1);
const char *itfButtonGetTexInfoName(u32 a0);
s64 btnReplaceMakeTexPath(s64 a1, s64 a1_, s64 a3);
s64 utlButtonMakeReplaceName(s64 a1);
s64 sprMainFieldIconTableDestroy(void);
s64 itfFieldIconUpdate(void);
fldIconEntry_tag *fldIconTableGetEntry(fldIconTable_tag *a0, s32 a1, s32 a2);
s64 fldIconTableFindEntryByName(fldIconTable_tag *a0, s64 a1);
s64 fldModelSlotBindAllTextures(s64 a1);
#ifdef __cplusplus
}
#endif
