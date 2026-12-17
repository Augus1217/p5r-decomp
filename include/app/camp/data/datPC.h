#pragma once

#include "types.h"
#include "forward.h"

#ifdef __cplusplus
extern "C" {
#endif
s64 datPCGet_PlayerHP(s64 a1);
s64 datPCGet_PlayerSP(s64 a1);
s64 datPCGet_PlayerMaxHP(s64 a1);
s64 datPCGet_PlayerMaxSP(s64 a1);
s64 datPCSet_PlayerHP(s64 a1, s64 a1_);
s64 datPCSet_PlayerSP(s64 a1, s64 a1_);
void datPCAdjust_PlayerHPSP(s64 a1);
s64 datPCGet_SmnLV(s64 a1);
s64 datPCSet_SmnLV(s64 a1);
char datPCCheckDead(s16 Idx);
s64 j_datPersonaGetWork(s64 a1);
char datPCCheckEquipItem(s16 ItemID, s16 PcIdx);
s64 datPCGetEquipItem(s64 a1, s64 a1_);
s64 datPCSetEquipItem(s64 a1, s64 a1_, s64 a3);
u16 datPCChegeItemTypeToEquipType(u16 ofs);
#ifdef __cplusplus
}
#endif
