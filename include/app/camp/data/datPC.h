#pragma once

#include "types.h"
#include "forward.h"

#ifdef __cplusplus
extern "C" {
#endif
u16 datPCGet_PlayerHP(u16 pcID);
u16 datPCGet_PlayerSP(u16 pcID);
u16 datPCGet_PlayerMaxHP(u16 pcID);
u16 datPCGet_PlayerMaxSP(u16 pcID);
s32 datPCSet_PlayerHP(u16 pcID, s32 hp);
s32 datPCSet_PlayerSP(u16 pcID, s32 sp);
void datPCAdjust_PlayerHPSP(u32 pcId);
u16 datPCGet_SmnLV(u16 pcID);
s64 datPCSet_SmnLV(u32 pcID);
char datPCCheckDead(s16 Idx);
s64 j_datPersonaGetWork(s64 playerID);
char datPCCheckEquipItem(s16 ItemID, s16 PcIdx);
u16 datPCGetEquipItem(u32 pcId, u32 equipType);
void datPCSetEquipItem(u32 pcId, u32 equipType, s32 itemId);
u16 datPCChegeItemTypeToEquipType(u16 ofs);
extern u16 datPCEquipTypeToDatItemType[5] HIDDEN;
#ifdef __cplusplus
}
#endif
