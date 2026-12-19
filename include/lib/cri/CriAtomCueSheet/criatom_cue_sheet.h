#pragma once

#include "types.h"
#include "forward.h"

#ifdef __cplusplus
extern "C" {
#endif
s32 criAtomCueSheet_CalculateWorkSize(CriAtomCueSheetConfigTag *a0);
CriAtomCueSheetObjTag *criAtomCueSheet_Create(CriAtomCueSheetConfigTag *a0, void *a1, s32 a2);
void criAtomExAcb_ReleaseAwbs(void *pAcb);
_CriCbnRtv *criatomcuesheet_CreateTables(s64 a0, u8 *a1, u32 a2);
s32 criAtomCueSheet_GetVersion(s64 a0);
void criAtomCueSheet_SetCueSheetBinaryFile(CriAtomCueSheetObjTag *a0, u8 *a1, u32 a2);
u32 *criAtomCueSheet_Reset(CriAtomCueSheetObjTag *a0);
char *criAtomCueSheet_GetCueNameByIndex(CriAtomCueSheetObjTag *a0, u16 a1);
char *criAtomCueSheet_GetCueNameById(CriAtomCueSheetObjTag *a0, u32 a1);
s32 criAtomCueSheet_GetCueItemIndexById(CriAtomCueSheetObjTag *a0, u32 a1, u16 *a2);
s32 criAtomCueSheet_GetCueItemIndexByName(CriAtomCueSheetObjTag *a0, char *a1, u16 *a2);
s32 criAtomCueSheet_FindCueItemIndexById(void *cueSheet, s64 cueId);
s32 criAtomCueSheet_GetCueIndexByName(CriAtomCueSheetObjTag *a0, char *name);
u32 criAtomCueSheet_GetLengthById(CriAtomCueSheetObjTag *a0, u32 a1);
void criAtomCueSheet_GetWaveformItem(CriAtomCueSheetObjTag *a0, u16 a1, CriAtomTblWvfmItemTag *a2);
s64 criAtomCueSheet_GetSndGenItem(s64 a0, u16 a1, u8 *a2);
long double criAtomCueSheet_InterpolateCurve(u32 *a0, u16 *a1, s64 a2, u16 a3, f32 a4, f32 a5);
s32 criAtomCueSheet_GetAisacControlValue(s64 a0, u16 a1, s16 a2, s32 a3, u32 *a4, f32 a5);
f32 criAtomCueSheet_GetAisacRandomRangeValue(CriAtomCueSheetObjTag *a0, u16 a1);
u16 criAtomCueSheet_GetAisacNumGraphs(CriAtomCueSheetObjTag *a0, u16 a1);
u16 criAtomCueSheet_GetAisacControlId(CriAtomCueSheetObjTag *a0, u16 a1);
s32 criAtomCueSheet_GetAisacControlValue_0(CriAtomCueSheetObjTag *a0, u32 id, u16 index);
s64 criAtomCueSheet_GetAisacEntry(CriAtomCueSheetObjTag *a0, u16 id, u16 index, u16 *value);
bool criAtomCueSheet_ClampCueIndex(CriAtomCueSheetObjTag *a0, u16 index, s16 *out);
s32 criAtomCueSheet_CheckAcfReferences(CriAtomCueSheetObjTag *a0);
s32 criAtomCueSheet_LoadStreamAwbToc(s64 a0, CriFsBinderHnObjTag *a1, char *a2, u16 a3, s64 a4);
bool criAtomCueSheet_IsAwbAttached(s64 a0, u16 a1);
s32 criAtomCueSheet_IsHavingStreamSound(CriAtomCueSheetObjTag *a0);
s64 criAtomCueSheet_GetAwbHn(s64 a0, s32 a1, u16 a2);
s64 criAtomCueSheet_GetStreamAwbHn(s64 a0, u16 a1);
s64 criAtomCueSheet_GetMemoryAwbHn(void *a0);
s32 criAtomCueSheet_SearchCueSheetById(CriAtomCueSheetObjTag *a0, u32 a1);
s64 criAtomCueSheet_HasCueItemByName(CriAtomCueSheetObjTag *a0, char *name);
s64 criAtomCueSheet_GetCueInfo(s64 a0, u16 a1, s64 a2);
s64 criAtomCueSheet_HasCueById(s64 a0, u16 a1);
s32 criAtomCueSheet_SearchNextBlock(CriAtomCueSheetObjTag *a0, CriAtomTblBlockSequenceItemTag *a1, u16 a2, CriAtomTblBlockItemTag *a3, u16 *a4, u16 *a5);
s32 criAtomCueSheet_GetBlockIndexFromCue(CriAtomCueSheetObjTag *a0, u16 a1, char *a2);
s64 criAtomCueSheet_GetStringItem(CriAtomCueSheetObjTag *a0, u16 id);
s32 criAtomCueSheet_GetAisacAutomodulation(CriAtomCueSheetObjTag *a0, u16 a1, CriAtomAisacAutoModulationInfoTag *a2);
void criAtomCueSheet_GetGraphItem(s64 a0, u16 a1, s64 a2);
s64 criAtomCueSheet_GetBeatSyncInfo(CriAtomCueSheetObjTag *a0, u16 id, u32 *out);
s64 criAtomCueSheet_GetSlotNameForStreamAwb(s64 a0, u16 a1);
s32 criAtomCueSheet_GetNumAwbFileSlots(void *a0);
void criAtomAwb_WaitReady(CriAtomAwbTag *awb);
extern s32 criAtomCueSheet_nextId HIDDEN;
#ifdef __cplusplus
}
#endif
