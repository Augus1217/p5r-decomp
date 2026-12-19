#include "include_asm.h"
#include "app/field/fldLocalTable_2.h"
#include "app/field/fldCommon.h"

void *fldLocalGetGameDataTable(void)
{
    u32 *words = (u32 *)fldLocalGameDataBase;
    return (u8 *)words + words[4];
}

void * fldLocalGetFlagTable(void)
{
    u32 *words = (u32 *)fldLocalFlagDataBase;
    return (void *)((u8 *)words + words[4]);
}

sub_A99650_ret_t *fldLocalGetSoundTable(void)
{
    void *base = fldLocalSoundTable;
    u32 *words = (u32 *)base;
    void *table = (u8 *)words + words[4];
    return (sub_A99650_ret_t *)table;
}

sub_A99670_ret_t * fldLocalGetFootStepTable(void)
{
    void *base = fldLocalFootStepTable;
    u32 *words = (u32 *)base;
    void *table = (u8 *)words + words[4];
    return (sub_A99670_ret_t *)table;
}

sub_A99690_ret_t * fldLocalGetCPosTable(void)
{
    void *base = fldLocalCPosTable;
    u32 *words = (u32 *)base;
    void *table = (u8 *)words + words[4];
    return (sub_A99690_ret_t *)table;
}

sub_A996B0_ret_t * fldLocalGetDoorTable(void)
{
    void *base = fldLocalDoorTable;
    u32 *words = (u32 *)base;
    void *table = (u8 *)words + words[4];
    return (sub_A996B0_ret_t *)table;
}

sub_A996D0_ret_t * fldLocalGetPCSubTypeTable(void)
{
    void *base = fldLocalPCSubTypeTable;
    u32 *words = (u32 *)base;
    void *table = (u8 *)words + words[4];
    return (sub_A996D0_ret_t *)table;
}

sub_A996F0_ret_t * fldLocalGetEmySpawnTable(void)
{
    void *base = fldLocalEmySpawnTable;
    u32 *words = (u32 *)base;
    void *table = (u8 *)words + words[4];
    return (sub_A996F0_ret_t *)table;
}

sub_A99710_ret_t * fldLocalGetFCIDTable(void)
{
    void *base = fldLocalFCIDTable;
    u32 *words = (u32 *)base;
    void *table = (u8 *)words + words[4];
    return (sub_A99710_ret_t *)table;
}

s64 fldTBoxSelectTableGet(void)
{
    void *base = fldTBoxSelectTable;
    u32 *words = (u32 *)base;
    void *table = (u8 *)words + words[4];
    return (s64)table;
}
