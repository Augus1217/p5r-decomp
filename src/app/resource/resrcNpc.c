#include "include_asm.h"
#include "app/resource/resrcNpc.h"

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
INCLUDE_ASM(resrcCrowdUnitTableGet);
INCLUDE_ASM(resrcCrowdUnitTableRead);
INCLUDE_ASM(resrcCrowdUnitTableSync);
INCLUDE_ASM(resrcMobObjItemTableRead);
INCLUDE_ASM(resrcMobObjItemTableSync);
INCLUDE_ASM(resrcAutoNpcTextureRead);
INCLUDE_ASM(resrcAutoNpcTextureCheckPrepared);
INCLUDE_ASM(fldAutoNpcTextureGet);
INCLUDE_ASM(fldAutoNpcKoudouTextureGet);
INCLUDE_ASM(fldMobObjItemGet);
