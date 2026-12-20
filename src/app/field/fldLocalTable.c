#include "include_asm.h"
#include "app/field/fldLocalTable.h"

INCLUDE_ASM(fldLocalGetATDngPackCount);
s64 fldDngResGetBlockA(void)
{
    u32 *words = (u32 *)fldDngResBlockA;
    return (s64)((u8 *)words + words[4]);
}

INCLUDE_ASM(fldDngResGetBlockB);
INCLUDE_ASM(fldLocalGetATDngTable);
INCLUDE_ASM(fldLocalGetATDngBuf);
INCLUDE_ASM(fldLocalGetDataEnd);
INCLUDE_ASM(fldLocalGetDataEntry);
s64 fldLocalGetMenuDataEnd(void)
{
    u32 *words = (u32 *)fldLocalMenuData;
    return (s64)((u8 *)words + words[4]);
}

INCLUDE_ASM(fldLocalGetAstFacilTable);
sub_A98EB0_ret_t * fldLocalGetSubTable(void)
{
    u32 *words = (u32 *)fldLocalSubData;
    void *table = (u8 *)words + words[4];
    return (sub_A98EB0_ret_t *)table;
}

INCLUDE_ASM(fldCmnGetBFldPack);
INCLUDE_ASM(fldLocalGetEnemyFevNo);
INCLUDE_ASM(fldLocalGetScaleTable);
INCLUDE_ASM(fldCmnGetSymModelNo);
INCLUDE_ASM(fldEnemyFindRecord);
INCLUDE_ASM(fldSchObjFlagGetGroupCount);
INCLUDE_ASM(fldSchObjFlagGetGroup);
fldLocalKeyList * fldLocalGetPosFlagTable(void)
{
    u32 *words = (u32 *)fldLocalPosData;
    void *table = (u8 *)words + words[4];
    return (fldLocalKeyList *)table;
}

sub_A991A0_ret_t * fldLocalGetCrouchTable(void)
{
    u32 *words = (u32 *)fldLocalPosData;
    void *table = (u8 *)words + words[5];
    return (sub_A991A0_ret_t *)table;
}

fldLocalAllowList * fldLocalGetOutdoorTable(void)
{
    u32 *words = (u32 *)fldLocalPosData;
    void *table = (u8 *)words + words[6];
    return (fldLocalAllowList *)table;
}

s64 fldMainGetFieldTable(void)
{
    u32 *words = (u32 *)fldLocalPosData;
    return (s64)((u8 *)words + words[19]);
}

fldLocalDenyList * fldLocalGetAreaTable(void)
{
    u32 *words = (u32 *)fldLocalPosData;
    void *table = (u8 *)words + words[7];
    return (fldLocalDenyList *)table;
}

sub_A99220_ret_t * fldLocalGetAtDngPosTable(void)
{
    u32 *words = (u32 *)fldLocalPosData;
    void *table = (u8 *)words + words[8];
    return (sub_A99220_ret_t *)table;
}

sub_A99240_ret_t * fldLocalGetFieldTable(void)
{
    u32 *words = (u32 *)fldLocalPosData;
    void *table = (u8 *)words + words[9];
    return (sub_A99240_ret_t *)table;
}

sub_A99260_ret_t * fldLocalGetSpawnTable(void)
{
    u32 *words = (u32 *)fldLocalPosData;
    void *table = (u8 *)words + words[10];
    return (sub_A99260_ret_t *)table;
}

sub_A99280_ret_t * fldLocalGetEnemyTable(void)
{
    u32 *words = (u32 *)fldLocalPosData;
    void *table = (u8 *)words + words[11];
    return (sub_A99280_ret_t *)table;
}

INCLUDE_ASM(fldDngRouteTableGet);
INCLUDE_ASM(fldLocalGetSubTable20);
INCLUDE_ASM(fldLocalGetSubTable13);
INCLUDE_ASM(fldLocalGetSubTable14);
INCLUDE_ASM(fldLocalGetSubTable15);
INCLUDE_ASM(fldLocalGetSubTable16);
INCLUDE_ASM(fldLocalGetSubTable17);
INCLUDE_ASM(fldLocalGetSubTable18Base);
INCLUDE_ASM(fldLocalGetCrouchTable_0);
