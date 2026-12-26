#include "include_asm.h"
#include "app/data/datGet.h"
#include "app/camp/cmpConfigGraphics.h"
#include "app/kernel/appResrc.h"
#include "app/mission/fldOption.h"
#include "app/field/fldProcOption.h"

void datSetLevelCap(u32 maxLevel)
{
    s32 level = (s32)maxLevel > 30 ? (s32)maxLevel : 30;
    if (level >= 120)
    {
        level = 120;
    }
    cmpConfigLightValue[1] = level;
}

INCLUDE_ASM(datSetGameFlagBit);
INCLUDE_ASM(datGetGameFlagBit);
INCLUDE_ASM(datGlobalFlagGet);
INCLUDE_ASM(datGlobalFlagSet);
s32 datGetRecordRef(s32 id, u32 *pValue)
{
    if (pValue == NULL)
    {
        return 0;
    }
    s32 slot = id == 14 ? 1 : -1;
    if (id == 15)
    {
        slot = 0;
    }
    if (slot < 0)
    {
        return 0;
    }
    s32 (*pTable)[2] = (s32 (*)[2])DAT_COUNTER_OPTION_INDEX;
    *pValue = fldProcOptionFlags[pTable[slot][1] + 2769];
    return 1;
}

s32 datSetProcOptionFlag(s32 id, u32 value)
{
    s32 slot = id == 14 ? 1 : -1;
    if (id == 15)
    {
        slot = 0;
    }
    if (slot < 0)
    {
        return 0;
    }
    s32 (*pTable)[2] = (s32 (*)[2])DAT_COUNTER_OPTION_INDEX;
    fldProcOptionFlags[pTable[slot][1] + 2769] = value;
    return 1;
}

s32 datCounterInc(s32 id)
{
    s32 slot = id == 14 ? 1 : -1;
    if (id == 15)
    {
        slot = 0;
    }
    if (slot < 0)
    {
        return 0;
    }
    s32 (*pTable)[2] = (s32 (*)[2])DAT_COUNTER_OPTION_INDEX;
    fldProcOptionFlags[pTable[slot][1] + 2769]++;
    return 1;
}

s32 datCounterDec(s32 id)
{
    s32 slot = id == 14 ? 1 : -1;
    if (id == 15)
    {
        slot = 0;
    }
    if (slot < 0)
    {
        return 0;
    }
    s32 (*pTable)[2] = (s32 (*)[2])DAT_COUNTER_OPTION_INDEX;
    fldProcOptionFlags[pTable[slot][1] + 2769]--;
    return 1;
}

INCLUDE_ASM(datSaveProcOptionFlags);
INCLUDE_ASM(datLoadProcOptionFlags);
s32 datGetVoiceLanguage(void)
{
    u32 mask;
    if (appResrcSysGetVoiceLanguage() == 1)
    {
        mask = 0x80000000;
    }
    else
    {
        mask = 0x40000000;
    }
    if ((mask & datProcOptionGameWord) != 0)
    {
        return 2;
    }
    return 1;
}
