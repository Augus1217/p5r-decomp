#include "include_asm.h"
#include "app/field/fldProcOption_2.h"
#include "app/field/fldProcOption.h"
#include "app/data/datTable.h"

INCLUDE_ASM(fldProcOptionSetSlotBitFlag);
INCLUDE_ASM(fldProcOptionCheckSlotBitFlag);
INCLUDE_ASM(fldProcOptionAddSlotListEntry);
INCLUDE_ASM(awardFindEmptyProgressSlot);
INCLUDE_ASM(fldOptionGetAwardUnlockFlag);
INCLUDE_ASM(awardSetProgressFlag);
INCLUDE_ASM(fldOptionGetAwardSeenFlag);
INCLUDE_ASM(fldOptionSetAwardSeenFlag);
INCLUDE_ASM(fldAwardFlagCheck);
INCLUDE_ASM(fldAwardFlagSet);
INCLUDE_ASM(itfFldProcOptionSetFlag);
s32 fldProcOptionGetFlagValue(u16 index)
{
    return fldProcOptionFlags[index + 2682];
}

INCLUDE_ASM(itfResultFlagUpdate);
INCLUDE_ASM(itfResultValueUpdate);
INCLUDE_ASM(fldProcOptionIsFlagSet);
INCLUDE_ASM(fldProcOptionFlagGet);
INCLUDE_ASM(fldProcOptionPointGet);
void fldProcOptionPointSet(u32 point) {
    s32 v = (s32)point;
    if (v >= 1) {
        fldProcOptionFlags[0] |= 0x100;
        fldProcOptionDirty = 1;
    }
    if (v >= 9999) {
        v = 9999;
    }
    fldProcOptionPoint = v & ~(v >> 31);
    fldProcOptionDirty = 1;
}

s32 appOptionCheckFlag(void) {
    return ((u8 *)fldProcOptionFlags)[1] & 1;
}

s32 appDataGetSaveSlotNum(void)
{
    return gameSaveAppData[0];
}

INCLUDE_ASM(fldProcOptionCursorSet);
s32 appDataGetSaveId(void)
{
    return gameSaveAppData[1];
}

INCLUDE_ASM(fldProcOptionPageSet);
s32 fldProcOptionKeyTypeGet(void)
{
    return fldProcOptionKeyType;
}

INCLUDE_ASM(fldProcOptionKeyTypeSet);
s32 appOptionGetScaleIndexLow(void) {
    return fldOptionWordA[0];
}

s32 appOptionGetScaleIndexHigh(void) {
    return fldOptionWordA[1];
}

s32 fldProcOptionSoundBgmGet(void) {
    return cmpAutoSaveValues[0];
}

INCLUDE_ASM(cmpAutoSaveSetValue0);
s32 fldProcOptionSoundSeGet(void) {
    return cmpAutoSaveValues[1];
}

INCLUDE_ASM(cmpAutoSaveSetValue1);
