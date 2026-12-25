#include "include_asm.h"
#include "app/field/fldLocalTable.h"
#include "app/field/fldLocal_3.h"

s32 fldLocalGetATDngPackCount(void)
{
    u16 *words = (u16 *)fldATDngData;
    return words[7];
}

void *fldDngResGetBlockA(void)
{
    u32 *words = (u32 *)fldDngResBlockA;
    return (u8 *)words + words[4];
}

INCLUDE_ASM(fldDngResGetBlockB);
INCLUDE_ASM(fldLocalGetATDngTable);
sub_A98E10_ret_t *fldLocalGetATDngBuf(void)
{
    u32 *words = (u32 *)fldLocalATDngData;
    void *table = (u8 *)words + words[4] + 16;
    return (sub_A98E10_ret_t *)table;
}

INCLUDE_ASM(fldLocalGetDataEnd);
sub_A98E50_ret_t *fldLocalGetDataEntry(void)
{
    u32 *words = (u32 *)fldLocalEntryData;
    void *table = (u8 *)words + words[4];
    return (sub_A98E50_ret_t *)table;
}

void *fldLocalGetMenuDataEnd(void)
{
    u32 *words = (u32 *)fldLocalMenuData;
    return (u8 *)words + words[4];
}

fldLocalAstFacilTable *fldLocalGetAstFacilTable(void)
{
    u32 *words = (u32 *)fldLocalAstFacilData;
    void *table = (u8 *)words + words[4];
    return (fldLocalAstFacilTable *)table;
}

sub_A98EB0_ret_t * fldLocalGetSubTable(void)
{
    u32 *words = (u32 *)fldLocalSubData;
    void *table = (u8 *)words + words[4];
    return (sub_A98EB0_ret_t *)table;
}

INCLUDE_ASM(fldCmnGetBFldPack);
INCLUDE_ASM(fldLocalGetEnemyFevNo);
sub_A98FF0_ret_t *fldLocalGetScaleTable(void)
{
    u32 *words = (u32 *)fldLocalScaleData;
    void *table = (u8 *)words + words[4];
    return (sub_A98FF0_ret_t *)table;
}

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

void *fldMainGetFieldTable(void)
{
    u32 *words = (u32 *)fldLocalPosData;
    return (u8 *)words + words[19];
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

sub_A992A0_ret_t *fldDngRouteTableGet(void)
{
    u32 *words = (u32 *)fldLocalPosData;
    void *table = (u8 *)words + words[12];
    return (sub_A992A0_ret_t *)table;
}

fldLocalSubTable20 *fldLocalGetSubTable20(void)
{
    u32 *words = (u32 *)fldLocalPosData;
    void *table = (u8 *)words + words[20];
    return (fldLocalSubTable20 *)table;
}

sub_A992E0_ret_t *fldLocalGetSubTable13(void)
{
    u32 *words = (u32 *)fldLocalPosData;
    void *table = (u8 *)words + words[13];
    return (sub_A992E0_ret_t *)table;
}

sub_A99300_ret_t *fldLocalGetSubTable14(void)
{
    u32 *words = (u32 *)fldLocalPosData;
    void *table = (u8 *)words + words[14];
    return (sub_A99300_ret_t *)table;
}

sub_A99320_ret_t *fldLocalGetSubTable15(void)
{
    u32 *words = (u32 *)fldLocalPosData;
    void *table = (u8 *)words + words[15];
    return (sub_A99320_ret_t *)table;
}

sub_A99340_ret_t *fldLocalGetSubTable16(void)
{
    u32 *words = (u32 *)fldLocalPosData;
    void *table = (u8 *)words + words[16];
    return (sub_A99340_ret_t *)table;
}

sub_A99360_ret_t *fldLocalGetSubTable17(void)
{
    u32 *words = (u32 *)fldLocalPosData;
    void *table = (u8 *)words + words[17];
    return (sub_A99360_ret_t *)table;
}

INCLUDE_ASM(fldLocalGetSubTable18Base);
sub_A993A0_ret_t *fldLocalGetCrouchTable_0(void)
{
    u32 *words = (u32 *)fldLocalCrouchTable;
    void *table = (u8 *)words + words[4];
    return (sub_A993A0_ret_t *)table;
}
