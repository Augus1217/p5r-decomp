#pragma once

#include "types.h"
#include "forward.h"

#ifdef __cplusplus
extern "C" {
#endif
void fldProcOptionSetSlotBitFlag(s64 a0, u16 a1, char a2);
s32 fldProcOptionCheckSlotBitFlag(s64 a1, s64 a2);
s32 fldProcOptionAddSlotListEntry(s64 a1, s64 a2);
s32 awardFindEmptyProgressSlot(s64 a1);
s32 fldOptionGetAwardUnlockFlag(s64 a1);
void awardSetProgressFlag(s64 a0, char a1);
s32 fldOptionGetAwardSeenFlag(s64 a1);
void fldOptionSetAwardSeenFlag(s64 a0, char a1);
s32 fldAwardFlagCheck(s64 a1);
void fldAwardFlagSet(s64 a0, char a1);
void itfFldProcOptionSetFlag(s64 a0, s32 a1);
s32 zz_gv_old(void);
void itfResultFlagUpdate(s64 a0, char a1);
s64 itfResultValueUpdate(s64 a1, s64 a2);
s32 fldProcOptionIsFlagSet(s64 a1);
s32 fldProcOptionFlagGet(s64 a1);
s64 fldProcOptionPointGet(void);
void fldProcOptionPointSet(u32 point);
s32 appOptionCheckFlag(void);
s32 appDataGetSaveSlotNum(void);
void fldProcOptionCursorSet(s64 a0);
s32 appDataGetSaveId(void);
void fldProcOptionPageSet(s64 a0);
s32 fldProcOptionKeyTypeGet(void);
s64 fldProcOptionKeyTypeSet(s64 a1);
s32 appOptionGetScaleIndexLow(void);
s32 appOptionGetScaleIndexHigh(void);
s32 fldProcOptionSoundBgmGet(void);
void cmpAutoSaveSetValue0(s64 a0);
s32 fldProcOptionSoundSeGet(void);
void cmpAutoSaveSetValue1(s64 a0);
s32 fldProcOptionGetValue(void);
extern s32 fldProcOptionPoint HIDDEN;
extern s32 gameSaveAppData[2] HIDDEN;
extern s32 fldProcOptionKeyType HIDDEN;
extern s8 cmpAutoSaveValues[4] HIDDEN;
#ifdef __cplusplus
}
#endif
