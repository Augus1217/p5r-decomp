#pragma once

#include "types.h"
#include "forward.h"

#ifdef __cplusplus
extern "C" {
#endif
void fldProcOptionSetSlotBitFlag(s64 a0, u16 a1, char a2);
s64 fldProcOptionCheckSlotBitFlag(s64 a1, s64 a1_);
s64 fldProcOptionAddSlotListEntry(s64 a1, s64 a1_);
s64 awardFindEmptyProgressSlot(s64 a1);
s64 fldOptionGetAwardUnlockFlag(s64 a1);
void awardSetProgressFlag(s64 a0, char a1);
s64 fldOptionGetAwardSeenFlag(s64 a1);
void fldOptionSetAwardSeenFlag(s64 a0, char a1);
s64 fldAwardFlagCheck(s64 a1);
void fldAwardFlagSet(s64 a0, char a1);
void itfFldProcOptionSetFlag(s64 a0, s32 a1);
s64 fldProcOptionGetValue(s64 a1);
void itfResultFlagUpdate(s64 a0, char a1);
s64 itfResultValueUpdate(s64 a1, s64 a1_);
s64 fldProcOptionIsFlagSet(s64 a1);
s64 fldProcOptionFlagGet(s64 a1);
s64 fldProcOptionPointGet(void);
void fldProcOptionPointSet(u32 a0);
s64 appOptionCheckFlag(void);
s64 appDataGetSaveSlotNum(void);
void fldProcOptionCursorSet(s64 a0);
s64 appDataGetSaveId(void);
void fldProcOptionPageSet(s64 a0);
s64 fldProcOptionKeyTypeGet(void);
s64 fldProcOptionKeyTypeSet(s64 a1);
s64 appOptionGetScaleIndexLow(void);
s64 appOptionGetScaleIndexHigh(void);
s64 fldProcOptionSoundBgmGet(void);
void cmpAutoSaveSetValue0(s64 a0);
s64 fldProcOptionSoundSeGet(void);
void cmpAutoSaveSetValue1(s64 a0);
#ifdef __cplusplus
}
#endif
