#include "include_asm.h"
#include "app/camp/data/datPC.h"
#include "app/data/datGlobal.h"
#include "app/data/datUnit.h"
#include "app/data/datPersona.h"
#include "app/data/datPersonaPlayer.h"
#include "app/data/datGlobal.h"
#include "app/data/datUnit.h"
#include "app/data/datPersona.h"
#include "app/data/datPersonaPlayer.h"

#ifdef NON_MATCHING
// 2/5 words differ
u16 datPCGet_PlayerHP(u16 pcID)
{
    datUnit *pUnit = datGetPlayerUnit(pcID);
    return datGetHP(pUnit);
}

#else
u16 datPCGet_PlayerHP(u16 pcID)
{
    datUnit *pUnit = datGetPlayerUnit(pcID);
    return datGetHP(pUnit);
}

#endif

#ifdef NON_MATCHING
// 3/7 words differ
u16 datPCGet_PlayerSP(u16 pcID)
{
    datUnit *pUnit = datGetPlayerUnit(pcID);
    return datGetSP(pUnit);
}

#else
u16 datPCGet_PlayerSP(u16 pcID)
{
    datUnit *pUnit = datGetPlayerUnit(pcID);
    return datGetSP(pUnit);
}

#endif

#ifdef NON_MATCHING
// 2/5 words differ
u16 datPCGet_PlayerMaxHP(u16 pcID)
{
    datUnit *pUnit = datGetPlayerUnit(pcID);
    return datGetMaxHP(pUnit);
}

#else
u16 datPCGet_PlayerMaxHP(u16 pcID)
{
    datUnit *pUnit = datGetPlayerUnit(pcID);
    return datGetMaxHP(pUnit);
}

#endif

#ifdef NON_MATCHING
// 3/7 words differ
u16 datPCGet_PlayerMaxSP(u16 pcID)
{
    datUnit *pUnit = datGetPlayerUnit(pcID);
    return datGetMaxSP(pUnit);
}

#else
u16 datPCGet_PlayerMaxSP(u16 pcID)
{
    datUnit *pUnit = datGetPlayerUnit(pcID);
    return datGetMaxSP(pUnit);
}

#endif

#ifdef NON_MATCHING
// 6/11 words differ
s32 datPCSet_PlayerHP(u16 pcID, s32 hp)
{
    datUnit *pUnit = datGetPlayerUnit(pcID);
    return datSetHP(pUnit, (s16)hp);
}

#else
s32 datPCSet_PlayerHP(u16 pcID, s32 hp)
{
    datUnit *pUnit = datGetPlayerUnit(pcID);
    return datSetHP(pUnit, (s16)hp);
}

#endif

#ifdef NON_MATCHING
// 6/11 words differ
s32 datPCSet_PlayerSP(u16 pcID, s32 sp)
{
    datUnit *pUnit = datGetPlayerUnit(pcID);
    return datSetSP(pUnit, (s16)sp);
}

#else
s32 datPCSet_PlayerSP(u16 pcID, s32 sp)
{
    datUnit *pUnit = datGetPlayerUnit(pcID);
    return datSetSP(pUnit, (s16)sp);
}

#endif

void datPCAdjust_PlayerHPSP(u32 pcId)
{
    u16 maxHP;
    u16 maxSP;

    if ((u16)datGetHP(datGetPlayerUnit(pcId)) > (maxHP = datGetMaxHP(datGetPlayerUnit(pcId))))
    {
        datSetHP(datGetPlayerUnit(pcId), (s16)maxHP);
    }
    if ((u16)datGetSP(datGetPlayerUnit(pcId)) > (maxSP = datGetMaxSP(datGetPlayerUnit(pcId))))
    {
        datSetSP(datGetPlayerUnit(pcId), (s16)maxSP);
    }
}


#ifdef NON_MATCHING
// 2/5 words differ
u16 datPCGet_SmnLV(u16 pcID)
{
    datUnit *pUnit = datGetPlayerUnit(pcID);
    return (s64)datGetLevel(pUnit);
}

#else
#ifdef NON_MATCHING
// 2/5 words differ
u16 datPCGet_SmnLV(u16 pcID)
{
    datUnit *pUnit = datGetPlayerUnit(pcID);
    return datGetLevel(pUnit);
}

#else
#ifdef NON_MATCHING
// 3/8 words differ
u16 datPCGet_SmnLV(u16 pcID)
{
    datUnit *pUnit = datGetPlayerUnit(pcID);
    s64 level = datGetLevel(pUnit);
    return level;
}

#else
#ifdef NON_MATCHING
// 3/8 words differ
u16 datPCGet_SmnLV(u16 pcID)
{
    datUnit *pUnit = datGetPlayerUnit(pcID);
    return datGetLevel(pUnit);
}
#else
INCLUDE_ASM(datPCGet_SmnLV);
#endif

#endif

#endif

#endif

#ifdef NON_MATCHING
// 2/10 words differ
s64 datPCSet_SmnLV(u32 pcID)
{
    if ((u16)pcID == 1)
    {
        return datPersonaGetPlayerExp(1);
    }
    datPersonaWork *pWork = datPersonaGetWork(pcID);
    return datPersonaWorkGetExp(pWork);
}

#else
s64 datPCSet_SmnLV(u32 pcID)
{
    if ((u16)pcID == 1) {
        return datPersonaGetPlayerExp(1);
    }
    datPersonaWork *pWork = datPersonaGetWork(pcID);
    return datPersonaWorkGetExp(pWork);
}

#endif

char datPCCheckDead(s16)
{
    return 0;
}

s64 j_datPersonaGetWork(s64 playerID)
{
    return (s64)datPersonaGetWork(playerID);
}

char datPCCheckEquipItem(s16 ItemID, s16 PcIdx)
{
    datUnit *pUnit = datGetPlayerUnit(PcIdx);
    return datIsPossibleEquipItem(pUnit, ItemID);
}

#ifdef NON_MATCHING
// 6/14 words differ
extern u16 datPCEquipTypeToDatItemType[5] __attribute__((visibility("hidden")));

u16 datPCGetEquipItem(u32 pcId, u32 a2)
{
    u32 equipType = a2;
    datUnit *unit = datGetPlayerUnit(pcId);

    return datGetEquipItem(unit, datPCEquipTypeToDatItemType[equipType]);
}

#else
#ifdef NON_MATCHING
// 2/12 words differ
u16 datPCGetEquipItem(u32 pcId, u32 equipType)
{
    datUnit *pUnit = datGetPlayerUnit(pcId);
    return datGetEquipItem(pUnit, datPCEquipTypeToDatItemType[(u16)equipType]);
}

#else
#ifdef NON_MATCHING
// 2/12 words differ
u16 datPCGetEquipItem(u32 pcId, u32 equipType)
{
    datUnit *pUnit = datGetPlayerUnit(pcId);
    return datGetEquipItem(pUnit, datPCEquipTypeToDatItemType[(u16)equipType]);
}

#else
#ifdef NON_MATCHING
// 2/12 words differ
u16 datPCGetEquipItem(u32 pcId, u32 equipType)
{
    datUnit *pUnit = datGetPlayerUnit(pcId);
    return datGetEquipItem(pUnit, datPCEquipTypeToDatItemType[(u16)equipType]);
}
#else
INCLUDE_ASM(datPCGetEquipItem);
#endif

#endif

#endif

#endif

#ifdef NON_MATCHING
// 10/15 words differ
void datPCSetEquipItem(u32 pcId, u32 a2, s32 a3)
{
    s16 itemId = a3;
    u16 equipType = a2;
    datUnit *unit = datGetPlayerUnit(pcId);

    datSetEquipItem(unit, datPCEquipTypeToDatItemType[equipType], itemId);
}

#else
#ifdef NON_MATCHING
// 2/14 words differ
void datPCSetEquipItem(u32 pcId, u32 equipType, s32 itemId)
{
    datUnit *pUnit = datGetPlayerUnit(pcId);
    datSetEquipItem(pUnit, datPCEquipTypeToDatItemType[(u16)equipType], itemId);
}

#else
#ifdef NON_MATCHING
// 2/16 words differ
void datPCSetEquipItem(u32 pcId, u32 equipType, s32 itemId)
{
    datUnit *pUnit = datGetPlayerUnit(pcId);
    datSetEquipItem(pUnit, datPCEquipTypeToDatItemType[(u16)equipType], itemId);
}

#else
#ifdef NON_MATCHING
// 2/16 words differ
void datPCSetEquipItem(u32 pcId, u32 equipType, s32 itemId)
{
    datUnit *pUnit = datGetPlayerUnit(pcId);
    datSetEquipItem(pUnit, datPCEquipTypeToDatItemType[(u16)equipType], itemId);
}
#else
INCLUDE_ASM(datPCSetEquipItem);
#endif

#endif

#endif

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
