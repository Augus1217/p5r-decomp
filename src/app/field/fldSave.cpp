#include "include_asm.h"
#include "app/field/fldSave.h"

INCLUDE_ASM(appResrcBgEnvLineDataCreate);
INCLUDE_ASM(fldSndEnvListGetCount);
INCLUDE_ASM(fldSndEnvListGetItem);
#ifdef NON_MATCHING
// 12/14 words differ
u32 *gameTableFindByKey(u32 *table, s32 key)
{
    u64 count;
    u64 index;
    u32 *pKey;

    if (table)
    {
        count = *table;
        if (count != 0)
        {
            index = 0;
            pKey = table + 16;
            do
            {
                if (*pKey == key)
                {
                    return pKey - 12;
                }
                index++;
                pKey += 20;
            } while (index < count);
        }
        return NULL;
    }
    return table;
}
#else
INCLUDE_ASM(gameTableFindByKey);
#endif

#ifdef NON_MATCHING
// 12/14 words differ
u32 *gameTableFindRecord(u32 *table, s32 key)
{
    u64 count;
    u64 index;
    u32 *pKey;

    if (table)
    {
        count = *table;
        if (count != 0)
        {
            index = 0;
            pKey = table + 11;
            do
            {
                if (*pKey == key)
                {
                    return pKey - 7;
                }
                index++;
                pKey += 12;
            } while (index < count);
        }
        return NULL;
    }
    return table;
}
#else
INCLUDE_ASM(gameTableFindRecord);
#endif

INCLUDE_ASM(gameRefGetTarget);
INCLUDE_ASM(gameArrayGetElement);
#ifdef NON_MATCHING
// 12/14 words differ
u32 *gameTableFindEntry(u32 *table, s32 key)
{
    u64 count;
    u64 index;
    u32 *pKey;

    if (table)
    {
        count = *table;
        if (count != 0)
        {
            index = 0;
            pKey = table + 13;
            do
            {
                if (*pKey == key)
                {
                    return pKey - 9;
                }
                index++;
                pKey += 16;
            } while (index < count);
        }
        return NULL;
    }
    return table;
}
#else
INCLUDE_ASM(gameTableFindEntry);
#endif

INCLUDE_ASM(fldLocalCheckEnvSoundMask);
INCLUDE_ASM(resrcSoundBgEnvCheckFlag);
INCLUDE_ASM(gameCondCheckMask);
INCLUDE_ASM(gameCondCheckMaskAlt);
INCLUDE_ASM(fldClearDataCheckStart);
INCLUDE_ASM(fldSaveMessageTaskUpdate);
INCLUDE_ASM(fldSaveMessageTaskDestroy);
INCLUDE_ASM(fldClearDataCheckFinish);
INCLUDE_ASM(fldClearDataCheckIsReady);
INCLUDE_ASM(fldSwitchKeysSetup);
INCLUDE_ASM(fldFictionSelectCreate);
INCLUDE_ASM(fldTitleFictionTaskUpdate);
INCLUDE_ASM(fldEventSpriteTaskDestroy);
INCLUDE_ASM(fclScript_CALL_FICTION_DRAW);
INCLUDE_ASM(fldHudDraw);
INCLUDE_ASM(fldSparkInit);
INCLUDE_ASM(fldBurstInit);
INCLUDE_ASM(fldEffectUpdate_2);
INCLUDE_ASM(fldRotSpriteDraw);
INCLUDE_ASM(fldIconDraw);
INCLUDE_ASM(_ZN11fldGameModeD1Ev);
INCLUDE_ASM(_ZN11fldGameModeD0Ev);
INCLUDE_ASM(fldSaveDataCheckNone);
INCLUDE_ASM(fldSaveMessageReset);

s32 fldSaveMessageIsReady()
{
    return 1;
}

s32 campAlwaysTrue()
{
    return 1;
}

s32 campMenuAlwaysTrue()
{
    return 1;
}

INCLUDE_ASM(campNop);
INCLUDE_ASM(gameNewGameSetup);
INCLUDE_ASM(cmpCampStateCommit);
INCLUDE_ASM(cmpNewGamePreserveState);
INCLUDE_ASM(datClearInheritData);
INCLUDE_ASM(campGetLoadStatus);
INCLUDE_ASM(cldGetGameLoadFlag);
INCLUDE_ASM(cldSetGameLoadFlag);
INCLUDE_ASM(gameDataLoadSetup);
