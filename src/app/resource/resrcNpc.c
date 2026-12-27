#include "include_asm.h"
#include "app/resource/resrcNpc.h"
#include "app/field/fldCrowdUnit.h"
#include "target/core/src/graphics/gfdTexture.h"
#include "app/device/pakFile.h"
#include "target/core/src/kernel/gfdMemory.h"
#include "target/ps3/src/device/gfdDeviceMemory.h"
#include "app/resource/appResrc_11.h"
#include "app/resource/resrcNpcModel.h"

#ifdef NON_MATCHING
// 65/72 words differ
s32 resrcNpcDayTableSync(void)
{
    s32 size = 0;
    if (appResrcTbl365Pak)
    {
        s32 ready = readCheckPakFile((soundWidgetPakFile *)appResrcTbl365Pak);
        if (!ready)
        {
            return ready;
        }
        u8 *pDays = (u8 *)cnvFileNameToPtrPakFile((const char *)&appResrcTbl365FileName, &size);
        gfdDevMemSetZero(&resrcNpcModelTableCount[20], 2740);
        u64 yearCount = (u64)size / 365;
        if ((s32)yearCount >= 1)
        {
            s32 bit = 0;
            s64 year = 0;
            do
            {
                for (s64 day = 0; day != 365; day++)
                {
                    u32 index = bit + day;
                    u32 mask = 1 << index;
                    u32 *pWord = (u32 *)&resrcNpcModelTableCount[index >> 5];
                    if (pDays[day])
                    {
                        pWord[20] |= mask;
                    }
                    else
                    {
                        pWord[20] &= ~mask;
                    }
                }
                year++;
                pDays += 365;
                bit += 365;
            } while (year != (u32)yearCount);
        }
        if (appResrcTbl365Pak)
        {
            freePakFile((PAK_FILE *)appResrcTbl365Pak);
            appResrcTbl365Pak = 0;
        }
    }
    return 1;
}

#else
#ifdef NON_MATCHING
// 66/72 words differ
s32 resrcNpcDayTableSync(void)
{
    s32 size = 0;
    if (appResrcTbl365Pak)
    {
        s32 ready = readCheckPakFile((soundWidgetPakFile *)appResrcTbl365Pak);
        if (!ready)
        {
            return ready;
        }
        u8 *pDays = (u8 *)cnvFileNameToPtrPakFile((const char *)&appResrcTbl365FileName, &size);
        gfdDevMemSetZero(resrcNpcDayFlags, sizeof(resrcNpcDayFlags));
        u64 yearCount = (u64)size / 365;
        if ((s32)yearCount >= 1)
        {
            s64 bit = 0;
            u64 year = 0;
            do
            {
                for (s64 day = 0; day != 365; day++)
                {
                    u32 index = bit + day;
                    if (pDays[day])
                    {
                        resrcNpcDayFlags[index >> 5] |= 1 << index;
                    }
                    else
                    {
                        resrcNpcDayFlags[index >> 5] &= ~(1 << index);
                    }
                }
                year++;
                pDays += 365;
                bit += 365;
            } while (year != (u32)yearCount);
        }
        if (appResrcTbl365Pak)
        {
            freePakFile((PAK_FILE *)appResrcTbl365Pak);
            appResrcTbl365Pak = NULL;
        }
    }
    return 1;
}
#else
INCLUDE_ASM(resrcNpcDayTableSync);
#endif

#endif

#ifdef NON_MATCHING
// 3/14 words differ
s64 resrcNpcQuestGetNum(void)
{
    s32 idCount;
    u32 keyCount;
    u8 keys[512];
    u32 ids[6];

    resrcNpcQuestCollect(ids, &idCount, keys, &keyCount);
    return (u32)idCount;
}

#else
INCLUDE_ASM(resrcNpcQuestGetNum);
#endif

INCLUDE_ASM(resrcNpcQuestCollect);
s64 resrcNpcQuestGetId(s32 index)
{
    u32 keyCount;
    s32 idCount;
    u8 keys[512];
    u32 ids[6];

    resrcNpcQuestCollect(ids, &idCount, keys, &keyCount);
    return ids[index];
}

INCLUDE_ASM(resrcNpcQuestTableRead);
INCLUDE_ASM(resrcNpcQuestTableSync);
appResrcItemB *resrcCrowdUnitTableGet(s32 index)
{
    return resrcCrowdUnitTableGetEntry(pCrowdUnitTbl, index);
}

INCLUDE_ASM(resrcCrowdUnitTableRead);
INCLUDE_ASM(resrcCrowdUnitTableSync);
INCLUDE_ASM(resrcMobObjItemTableRead);
#ifdef NON_MATCHING
// 24/31 words differ
s32 resrcMobObjItemTableSync(void)
{
    s32 size = 0;
    if (resrcMobObjItemPakFile)
    {
        s32 ready = readCheckPakFile((soundWidgetPakFile *)resrcMobObjItemPakFile);
        if (!ready)
            return ready;
        appResrcPakData *data = cnvFileNameToPtrPakFile("resource/mobObjItemTable.bin", &size);
        resrcMobObjItemTable = gfdMemAllocCore(size);
        gfdDevMemCopy(resrcMobObjItemTable, data, size);
        if (resrcMobObjItemPakFile)
        {
            freePakFile((PAK_FILE *)resrcMobObjItemPakFile);
            resrcMobObjItemPakFile = 0;
        }
    }
    return 1;
}

#else
#ifdef NON_MATCHING
// 23/32 words differ
s32 resrcMobObjItemTableSync(void)
{
    s32 size = 0;
    if (resrcMobObjItemPakFile)
    {
        s32 ready = readCheckPakFile((soundWidgetPakFile *)resrcMobObjItemPakFile);
        if (!ready)
        {
            return ready;
        }
        appResrcPakData *pData = cnvFileNameToPtrPakFile("resource/mobObjItemTable.bin", &size);
        resrcMobObjItemTable = gfdMemAllocCore(size);
        gfdDevMemCopy(resrcMobObjItemTable, pData, size);
        if (resrcMobObjItemPakFile)
        {
            freePakFile((PAK_FILE *)resrcMobObjItemPakFile);
            resrcMobObjItemPakFile = NULL;
        }
    }
    return 1;
}
#else
INCLUDE_ASM(resrcMobObjItemTableSync);
#endif

#endif

INCLUDE_ASM(resrcAutoNpcTextureRead);
bool resrcAutoNpcTextureCheckPrepared(void)
{
    if (!gfdTextureCheckPrepared(resrcAutoNpcTexture))
        return false;
    return gfdTextureCheckPrepared(resrcAutoNpcKoudouTexture);
}


gfdTexture *fldAutoNpcTextureGet(void)
{
    return resrcAutoNpcTexture;
}

gfdTexture *fldAutoNpcKoudouTextureGet(void)
{
    return resrcAutoNpcKoudouTexture;
}

u16 fldMobObjItemGet(s32 group, s32 kind, s32 index)
{
    u16 (*table)[4][13] = (u16 (*)[4][13])resrcMobObjItemTable;
    return table[group][kind][index];
}
