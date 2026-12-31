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

u16 datPCGet_PlayerHP(u16 pcID)
{
    datUnit *pUnit = datGetPlayerUnit(pcID);
    return datGetHP(pUnit);
}


u16 datPCGet_PlayerSP(u16 pcID)
{
    datUnit *pUnit = datGetPlayerUnit(pcID);
    return datGetSP(pUnit);
}


u16 datPCGet_PlayerMaxHP(u16 pcID)
{
    datUnit *pUnit = datGetPlayerUnit(pcID);
    return datGetMaxHP(pUnit);
}


u16 datPCGet_PlayerMaxSP(u16 pcID)
{
    datUnit *pUnit = datGetPlayerUnit(pcID);
    return datGetMaxSP(pUnit);
}


s32 datPCSet_PlayerHP(u16 pcID, s32 hp)
{
    datUnit *pUnit = datGetPlayerUnit(pcID);
    return datSetHP(pUnit, (s16)hp);
}


s32 datPCSet_PlayerSP(u16 pcID, s32 sp)
{
    datUnit *pUnit = datGetPlayerUnit(pcID);
    return datSetSP(pUnit, (s16)sp);
}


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
// 3/8 words differ
u16 datPCGet_SmnLV(u16 pcID)
{
    datUnit *pUnit = datGetPlayerUnit(pcID);
    s64 level = datGetLevel(pUnit);
    return level;
}

#else
INCLUDE_ASM(datPCGet_SmnLV);
#endif

s64 datPCSet_SmnLV(u32 pcID)
{
    if ((u16)pcID == 1) {
        return datPersonaGetPlayerExp(1);
    }
    datPersonaWork *pWork = datPersonaGetWork(pcID);
    return datPersonaWorkGetExp(pWork);
}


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

extern u16 datPCEquipTypeToDatItemType[5] HIDDEN;

u16 datPCGetEquipItem(u32 pcId, u16 equipType)
{
    datUnit *unit = datGetPlayerUnit(pcId);

    return datGetEquipItem(unit, datPCEquipTypeToDatItemType[equipType]);
}


void datPCSetEquipItem(u32 pcId, u16 equipType, s16 itemId)
{
    datUnit *unit = datGetPlayerUnit(pcId);

    datSetEquipItem(unit, datPCEquipTypeToDatItemType[equipType], itemId);
}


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
