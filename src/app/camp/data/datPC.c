#include "include_asm.h"
#include "app/camp/data/datPC.h"
#include "app/data/datGlobal.h"
#include "app/data/datUnit.h"
#include "app/data/datPersona.h"
#include "app/data/datPersonaPlayer.h"

#ifdef NON_MATCHING
// 2/5 words differ
u16 datPCGet_PlayerHP(u16 a1)
{
    datUnit *pUnit = datGetPlayerUnit(a1);
    return datGetHP(pUnit);
}

#else
INCLUDE_ASM(datPCGet_PlayerHP);
#endif

#ifdef NON_MATCHING
// 3/7 words differ
u16 datPCGet_PlayerSP(u16 a1)
{
    datUnit *pUnit = datGetPlayerUnit(a1);
    return datGetSP(pUnit);
}

#else
INCLUDE_ASM(datPCGet_PlayerSP);
#endif

#ifdef NON_MATCHING
// 2/5 words differ
u16 datPCGet_PlayerMaxHP(u16 a1)
{
    datUnit *pUnit = datGetPlayerUnit(a1);
    return datGetMaxHP(pUnit);
}

#else
INCLUDE_ASM(datPCGet_PlayerMaxHP);
#endif

#ifdef NON_MATCHING
// 3/7 words differ
u16 datPCGet_PlayerMaxSP(u16 a1)
{
    datUnit *pUnit = datGetPlayerUnit(a1);
    return datGetMaxSP(pUnit);
}

#else
INCLUDE_ASM(datPCGet_PlayerMaxSP);
#endif

#ifdef NON_MATCHING
// 6/11 words differ
s32 datPCSet_PlayerHP(u16 a1, s32 a2)
{
    datUnit *pUnit = datGetPlayerUnit(a1);
    return datSetHP(pUnit, (s16)a2);
}

#else
INCLUDE_ASM(datPCSet_PlayerHP);
#endif

#ifdef NON_MATCHING
// 6/11 words differ
s32 datPCSet_PlayerSP(u16 a1, s32 a2)
{
    datUnit *pUnit = datGetPlayerUnit(a1);
    return datSetSP(pUnit, (s16)a2);
}

#else
INCLUDE_ASM(datPCSet_PlayerSP);
#endif

#ifdef NON_MATCHING
// 6/39 words differ
void datPCAdjust_PlayerHPSP(u32 a1)
{
    u16 maxHP;
    u16 maxSP;

    if ((u16)datGetHP(datGetPlayerUnit(a1)) > (maxHP = datGetMaxHP(datGetPlayerUnit(a1))))
    {
        datSetHP(datGetPlayerUnit(a1), (s16)maxHP);
    }
    if ((u16)datGetSP(datGetPlayerUnit(a1)) > (maxSP = datGetMaxSP(datGetPlayerUnit(a1))))
    {
        datSetSP(datGetPlayerUnit(a1), (s16)maxSP);
    }
}

#else
INCLUDE_ASM(datPCAdjust_PlayerHPSP);
#endif

#ifdef NON_MATCHING
// 2/5 words differ
u16 datPCGet_SmnLV(u16 a1)
{
    datUnit *pUnit = datGetPlayerUnit(a1);
    return (s64)datGetLevel(pUnit);
}

#else
INCLUDE_ASM(datPCGet_SmnLV);
#endif

#ifdef NON_MATCHING
// 2/10 words differ
s64 datPCSet_SmnLV(u32 a1)
{
    if ((u16)a1 == 1)
    {
        return datPersonaGetPlayerExp(1);
    }
    datPersonaWork *pWork = datPersonaGetWork(a1);
    return datPersonaWorkGetExp(pWork);
}

#else
INCLUDE_ASM(datPCSet_SmnLV);
#endif

INCLUDE_ASM(datPCCheckDead);
INCLUDE_ASM(j_datPersonaGetWork);
char datPCCheckEquipItem(s16 ItemID, s16 PcIdx)
{
    datUnit *pUnit = datGetPlayerUnit(PcIdx);
    return datIsPossibleEquipItem(pUnit, ItemID);
}

#ifdef NON_MATCHING
// 6/14 words differ
extern u16 datPCEquipTypeToDatItemType[5] __attribute__((visibility("hidden")));

u16 datPCGetEquipItem(u32 a1, u32 a2)
{
    u32 equipType = a2;
    datUnit *unit = datGetPlayerUnit(a1);

    return datGetEquipItem(unit, datPCEquipTypeToDatItemType[equipType]);
}

#else
INCLUDE_ASM(datPCGetEquipItem);
#endif

#ifdef NON_MATCHING
// 10/15 words differ
void datPCSetEquipItem(u32 a1, u32 a2, s32 a3)
{
    s16 itemId = a3;
    u16 equipType = a2;
    datUnit *unit = datGetPlayerUnit(a1);

    datSetEquipItem(unit, datPCEquipTypeToDatItemType[equipType], itemId);
}

#else
INCLUDE_ASM(datPCSetEquipItem);
#endif

u16 datPCChegeItemTypeToEquipType(u16 ofs)
{
    switch (ofs)
    {
    case 1:
        return 2;
    case 2:
        return 3;
    case 3:
        return 4;
    case 4:
        return 1;
    default:
        return 0;
    }
}
