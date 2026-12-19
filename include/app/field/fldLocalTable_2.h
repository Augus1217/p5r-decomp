#pragma once

#include "types.h"
#include "forward.h"

/// Size 0xC.
struct sub_A99650_ret_t
{
    u8 unk0[8]; ///< 0x0
    s32 num; ///< 0x8
};
SIZE_ASSERT(sub_A99650_ret_t, 12);
OFFSET_ASSERT(sub_A99650_ret_t, unk0, 0);
OFFSET_ASSERT(sub_A99650_ret_t, num, 8);

/// Size 0x20.
struct sub_A99670_ret_t
{
    u8 unk0[8]; ///< 0x0
    s32 stepId; ///< 0x8
    u8 unkc[12]; ///< 0xC
    s16 unk18; ///< 0x18
    s16 unk1a; ///< 0x1A
    s16 unk1c; ///< 0x1C
    u8 pad_1e[2]; ///< 0x1E
};
SIZE_ASSERT(sub_A99670_ret_t, 32);
OFFSET_ASSERT(sub_A99670_ret_t, unk0, 0);
OFFSET_ASSERT(sub_A99670_ret_t, stepId, 8);
OFFSET_ASSERT(sub_A99670_ret_t, unkc, 12);
OFFSET_ASSERT(sub_A99670_ret_t, unk18, 24);
OFFSET_ASSERT(sub_A99670_ret_t, unk1a, 26);
OFFSET_ASSERT(sub_A99670_ret_t, unk1c, 28);

/// Size 0xC.
struct sub_A99690_ret_t
{
    u8 unk0[8]; ///< 0x0
    s32 lastIdx; ///< 0x8
};
SIZE_ASSERT(sub_A99690_ret_t, 12);
OFFSET_ASSERT(sub_A99690_ret_t, unk0, 0);
OFFSET_ASSERT(sub_A99690_ret_t, lastIdx, 8);

/// Size 0xC.
struct sub_A996B0_ret_t
{
    u8 unk0[8]; ///< 0x0
    s32 lastIdx; ///< 0x8
};
SIZE_ASSERT(sub_A996B0_ret_t, 12);
OFFSET_ASSERT(sub_A996B0_ret_t, unk0, 0);
OFFSET_ASSERT(sub_A996B0_ret_t, lastIdx, 8);

/// Size 0x20.
struct sub_A996D0_ret_t
{
    u8 unk0[8]; ///< 0x0
    s32 subType; ///< 0x8
    u8 unkc[10]; ///< 0xC
    u16 subTypeList; ///< 0x16
    s16 unk18; ///< 0x18
    s16 unk1a; ///< 0x1A
    s16 unk1c; ///< 0x1C
    u8 pad_1e[2]; ///< 0x1E
};
SIZE_ASSERT(sub_A996D0_ret_t, 32);
OFFSET_ASSERT(sub_A996D0_ret_t, unk0, 0);
OFFSET_ASSERT(sub_A996D0_ret_t, subType, 8);
OFFSET_ASSERT(sub_A996D0_ret_t, unkc, 12);
OFFSET_ASSERT(sub_A996D0_ret_t, subTypeList, 22);
OFFSET_ASSERT(sub_A996D0_ret_t, unk18, 24);
OFFSET_ASSERT(sub_A996D0_ret_t, unk1a, 26);
OFFSET_ASSERT(sub_A996D0_ret_t, unk1c, 28);

/// Size 0x34.
struct sub_A996F0_ret_t
{
    u8 unk0[8]; ///< 0x0
    s32 unk8; ///< 0x8
    u8 unkc[24]; ///< 0xC
    s16 unk24; ///< 0x24
    s16 unk26; ///< 0x26
    s16 unk28; ///< 0x28
    s16 unk2a; ///< 0x2A
    s32 unk2c; ///< 0x2C
    s32 unk30; ///< 0x30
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

/// Size 0x2C.
struct sub_A99710_ret_t
{
    u8 unk0[8]; ///< 0x0
    s32 fcId; ///< 0x8
    u8 unkc[16]; ///< 0xC
    s32 fcidList; ///< 0x1C
    s16 unk20; ///< 0x20
    u8 unk22[2]; ///< 0x22
    s16 unk24; ///< 0x24
    u8 unk26[2]; ///< 0x26
    s32 unk28; ///< 0x28
};
SIZE_ASSERT(sub_A99710_ret_t, 44);
OFFSET_ASSERT(sub_A99710_ret_t, unk0, 0);
OFFSET_ASSERT(sub_A99710_ret_t, fcId, 8);
OFFSET_ASSERT(sub_A99710_ret_t, unkc, 12);
OFFSET_ASSERT(sub_A99710_ret_t, fcidList, 28);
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
void *fldTBoxSelectTableGet(void);
extern sub_A99650_ret_t *fldLocalSoundTable HIDDEN;
extern sub_A99670_ret_t *fldLocalFootStepTable HIDDEN;
extern sub_A99690_ret_t *fldLocalCPosTable HIDDEN;
extern sub_A996D0_ret_t *fldLocalPCSubTypeTable HIDDEN;
extern sub_A996F0_ret_t *fldLocalEmySpawnTable HIDDEN;
extern void *fldTBoxSelectTable HIDDEN;
extern sub_A996B0_ret_t *fldLocalDoorTable HIDDEN;
extern sub_A99710_ret_t *fldLocalFCIDTable HIDDEN;
extern void *fldLocalFlagDataBase HIDDEN;
#ifdef __cplusplus
}
#endif
