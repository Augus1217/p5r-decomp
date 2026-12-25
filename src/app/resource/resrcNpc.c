#include "include_asm.h"
#include "app/resource/resrcNpc.h"
#include "app/field/fldCrowdUnit.h"
#include "target/core/src/graphics/gfdTexture.h"
#include "app/device/pakFile.h"
#include "target/core/src/kernel/gfdMemory.h"
#include "target/ps3/src/device/gfdDeviceMemory.h"

INCLUDE_ASM(resrcNpcDayTableSync);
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
INCLUDE_ASM(resrcMobObjItemTableSync);
#endif

INCLUDE_ASM(resrcAutoNpcTextureRead);
#ifdef NON_MATCHING
// 10/15 words differ
s32 resrcAutoNpcTextureCheckPrepared(void)
{
    if (!(gfdTextureCheckPrepared(resrcAutoNpcTexture) & 1))
        return 0;
    return gfdTextureCheckPrepared(resrcAutoNpcKoudouTexture);
}
#else
INCLUDE_ASM(resrcAutoNpcTextureCheckPrepared);
#endif

INCLUDE_ASM(fldAutoNpcTextureGet);
INCLUDE_ASM(fldAutoNpcKoudouTextureGet);
u16 fldMobObjItemGet(s32 group, s32 kind, s32 index)
{
    u16 (*table)[4][13] = (u16 (*)[4][13])resrcMobObjItemTable;
    return table[group][kind][index];
}
