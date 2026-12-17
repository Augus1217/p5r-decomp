#include "include_asm.h"
#include "app/camp/data/datPC.h"

INCLUDE_ASM(datPCGet_PlayerHP); // __int64 datPCGet_PlayerHP(__int64 a1)
INCLUDE_ASM(datPCGet_PlayerSP); // __int64 datPCGet_PlayerSP(__int64 a1)
INCLUDE_ASM(datPCGet_PlayerMaxHP); // __int64 datPCGet_PlayerMaxHP(__int64 a1)
INCLUDE_ASM(datPCGet_PlayerMaxSP); // __int64 datPCGet_PlayerMaxSP(__int64 a1)
INCLUDE_ASM(datPCSet_PlayerHP); // __int64 datPCSet_PlayerHP(__int64 a1, __int64 a2)
INCLUDE_ASM(datPCSet_PlayerSP); // __int64 datPCSet_PlayerSP(__int64 a1, __int64 a2)
INCLUDE_ASM(datPCAdjust_PlayerHPSP); // void datPCAdjust_PlayerHPSP(__int64 a1)
INCLUDE_ASM(datPCGet_SmnLV); // __int64 datPCGet_SmnLV(__int64 a1)
INCLUDE_ASM(datPCSet_SmnLV); // __int64 datPCSet_SmnLV(__int64 a1)
INCLUDE_ASM(datPCCheckDead); // char datPCCheckDead(__int16 Idx)
INCLUDE_ASM(j_datPersonaGetWork); // __int64 j_datPersonaGetWork(__int64 a1)
INCLUDE_ASM(datPCCheckEquipItem); // char datPCCheckEquipItem(__int16 ItemID, __int16 PcIdx)
INCLUDE_ASM(datPCGetEquipItem); // __int64 datPCGetEquipItem(__int64 a1, __int64 a2)
INCLUDE_ASM(datPCSetEquipItem); // __int64 datPCSetEquipItem(__int64 a1, __int64 a2, __int64 a3)
INCLUDE_ASM(datPCChegeItemTypeToEquipType); // unsigned __int16 datPCChegeItemTypeToEquipType(unsigned __int16 ofs)
