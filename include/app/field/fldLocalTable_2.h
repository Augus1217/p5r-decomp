#pragma once

#include "types.h"
#include "forward.h"

struct sub_A99650_ret_t
{
    u8 unk0[8];
    s32 num;
};
SIZE_ASSERT(sub_A99650_ret_t, 12);
OFFSET_ASSERT(sub_A99650_ret_t, unk0, 0);
OFFSET_ASSERT(sub_A99650_ret_t, num, 8);

struct sub_A99670_ret_t
{
    u8 unk0[8];
    s32 stepId;
    u8 unkc[12];
    s16 unk18;
    s16 unk1a;
    s16 unk1c;
    u8 pad_1e[2];
};
SIZE_ASSERT(sub_A99670_ret_t, 32);
OFFSET_ASSERT(sub_A99670_ret_t, unk0, 0);
OFFSET_ASSERT(sub_A99670_ret_t, stepId, 8);
OFFSET_ASSERT(sub_A99670_ret_t, unkc, 12);
OFFSET_ASSERT(sub_A99670_ret_t, unk18, 24);
OFFSET_ASSERT(sub_A99670_ret_t, unk1a, 26);
OFFSET_ASSERT(sub_A99670_ret_t, unk1c, 28);

struct sub_A99690_ret_t
{
    u8 unk0[8];
    s32 lastIdx;
};
SIZE_ASSERT(sub_A99690_ret_t, 12);
OFFSET_ASSERT(sub_A99690_ret_t, unk0, 0);
OFFSET_ASSERT(sub_A99690_ret_t, lastIdx, 8);

struct sub_A996B0_ret_t
{
    u8 unk0[8];
    s32 lastIdx;
};
SIZE_ASSERT(sub_A996B0_ret_t, 12);
OFFSET_ASSERT(sub_A996B0_ret_t, unk0, 0);
OFFSET_ASSERT(sub_A996B0_ret_t, lastIdx, 8);

struct sub_A996D0_ret_t
{
    u8 unk0[8];
    s32 subType;
    u8 unkc[12];
    s16 unk18;
    s16 unk1a;
    s16 unk1c;
    u8 pad_1e[2];
};
SIZE_ASSERT(sub_A996D0_ret_t, 32);
OFFSET_ASSERT(sub_A996D0_ret_t, unk0, 0);
OFFSET_ASSERT(sub_A996D0_ret_t, subType, 8);
OFFSET_ASSERT(sub_A996D0_ret_t, unkc, 12);
OFFSET_ASSERT(sub_A996D0_ret_t, unk18, 24);
OFFSET_ASSERT(sub_A996D0_ret_t, unk1a, 26);
OFFSET_ASSERT(sub_A996D0_ret_t, unk1c, 28);

struct sub_A996F0_ret_t
{
    u8 unk0[8];
    s32 unk8;
    u8 unkc[24];
    s16 unk24;
    s16 unk26;
    s16 unk28;
    s16 unk2a;
    s32 unk2c;
    s32 unk30;
};
SIZE_ASSERT(sub_A996F0_ret_t, 52);
OFFSET_ASSERT(sub_A996F0_ret_t, unk0, 0);
OFFSET_ASSERT(sub_A996F0_ret_t, unk8, 8);
OFFSET_ASSERT(sub_A996F0_ret_t, unkc, 12);
OFFSET_ASSERT(sub_A996F0_ret_t, unk24, 36);
OFFSET_ASSERT(sub_A996F0_ret_t, unk26, 38);
OFFSET_ASSERT(sub_A996F0_ret_t, unk28, 40);
OFFSET_ASSERT(sub_A996F0_ret_t, unk2a, 42);
OFFSET_ASSERT(sub_A996F0_ret_t, unk2c, 44);
OFFSET_ASSERT(sub_A996F0_ret_t, unk30, 48);

struct sub_A99710_ret_t
{
    u8 unk0[8];
    s32 fcId;
    u8 unkc[20];
    s16 unk20;
    u8 unk22[2];
    s16 unk24;
    u8 unk26[2];
    s32 unk28;
};
SIZE_ASSERT(sub_A99710_ret_t, 44);
OFFSET_ASSERT(sub_A99710_ret_t, unk0, 0);
OFFSET_ASSERT(sub_A99710_ret_t, fcId, 8);
OFFSET_ASSERT(sub_A99710_ret_t, unkc, 12);
OFFSET_ASSERT(sub_A99710_ret_t, unk20, 32);
OFFSET_ASSERT(sub_A99710_ret_t, unk22, 34);
OFFSET_ASSERT(sub_A99710_ret_t, unk24, 36);
OFFSET_ASSERT(sub_A99710_ret_t, unk26, 38);
OFFSET_ASSERT(sub_A99710_ret_t, unk28, 40);

#ifdef __cplusplus
extern "C" {
#endif
void *fldLocalGetGameDataTable(void);
void *fldLocalGetFlagTable(void);
sub_A99650_ret_t *fldLocalGetSoundTable(void);
sub_A99670_ret_t *fldLocalGetFootStepTable(void);
sub_A99690_ret_t *fldLocalGetCPosTable(void);
sub_A996B0_ret_t *fldLocalGetDoorTable(void);
sub_A996D0_ret_t *fldLocalGetPCSubTypeTable(void);
sub_A996F0_ret_t *fldLocalGetEmySpawnTable(void);
sub_A99710_ret_t *fldLocalGetFCIDTable(void);
s64 fldTBoxSelectTableGet(void);
#ifdef __cplusplus
}
#endif
