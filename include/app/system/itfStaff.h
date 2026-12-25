#pragma once

#include "types.h"
#include "forward.h"

/// Size 0x8.
typedef struct itfFlagSnapshot_tag
{
    u8 state; ///< 0x0
    u8 unk1[3]; ///< 0x1
    s32 flagBits; ///< 0x4
} itfFlagSnapshot;
SIZE_ASSERT(itfFlagSnapshot, 8);
OFFSET_ASSERT(itfFlagSnapshot, state, 0);
OFFSET_ASSERT(itfFlagSnapshot, unk1, 1);
OFFSET_ASSERT(itfFlagSnapshot, flagBits, 4);

/// Size 0x28.
typedef struct itfStaffRollCodeTable_tag
{
    s32 unk0; ///< 0x0
    s32 num; ///< 0x4
    u8 unk8[24]; ///< 0x8
    s64 pCode; ///< 0x20
} itfStaffRollCodeTable;
SIZE_ASSERT(itfStaffRollCodeTable, 40);
OFFSET_ASSERT(itfStaffRollCodeTable, unk0, 0);
OFFSET_ASSERT(itfStaffRollCodeTable, num, 4);
OFFSET_ASSERT(itfStaffRollCodeTable, unk8, 8);
OFFSET_ASSERT(itfStaffRollCodeTable, pCode, 32);

/// Size 0x10.
typedef struct itfStaffRollCountTable_tag
{
    u8 unk0[12]; ///< 0x0
    s32 num; ///< 0xC
} itfStaffRollCountTable;
SIZE_ASSERT(itfStaffRollCountTable, 16);
OFFSET_ASSERT(itfStaffRollCountTable, unk0, 0);
OFFSET_ASSERT(itfStaffRollCountTable, num, 12);

/// Size 0x6.
typedef struct itfStaffRollEffect_tag
{
    s16 flags; ///< 0x0
    s16 mode; ///< 0x2
    s16 index; ///< 0x4
} itfStaffRollEffect;
SIZE_ASSERT(itfStaffRollEffect, 6);
OFFSET_ASSERT(itfStaffRollEffect, flags, 0);
OFFSET_ASSERT(itfStaffRollEffect, mode, 2);
OFFSET_ASSERT(itfStaffRollEffect, index, 4);

/// Size 0x70.
typedef struct itfStaffRollResources_tag
{
    s32 flags; ///< 0x0
    s16 state; ///< 0x4
    s16 mode; ///< 0x6
    s64 unk8; ///< 0x8
    u8 unk10[48]; ///< 0x10
    sub_CBBD80_ret_t *unk40; ///< 0x40
    s64 unk48; ///< 0x48
    s64 unk50; ///< 0x50
    s64 unk58; ///< 0x58
    s64 unk60; ///< 0x60
    s64 unk68; ///< 0x68
} itfStaffRollResources_t;
SIZE_ASSERT(itfStaffRollResources_t, 112);
OFFSET_ASSERT(itfStaffRollResources_t, flags, 0);
OFFSET_ASSERT(itfStaffRollResources_t, state, 4);
OFFSET_ASSERT(itfStaffRollResources_t, mode, 6);
OFFSET_ASSERT(itfStaffRollResources_t, unk8, 8);
OFFSET_ASSERT(itfStaffRollResources_t, unk10, 16);
OFFSET_ASSERT(itfStaffRollResources_t, unk40, 64);
OFFSET_ASSERT(itfStaffRollResources_t, unk48, 72);
OFFSET_ASSERT(itfStaffRollResources_t, unk50, 80);
OFFSET_ASSERT(itfStaffRollResources_t, unk58, 88);
OFFSET_ASSERT(itfStaffRollResources_t, unk60, 96);
OFFSET_ASSERT(itfStaffRollResources_t, unk68, 104);

/// Size 0x18.
typedef struct itfStaffRollStringTable_tag
{
    u8 unk0[16]; ///< 0x0
    s64 *pStrings; ///< 0x10
} itfStaffRollStringTable;
SIZE_ASSERT(itfStaffRollStringTable, 24);
OFFSET_ASSERT(itfStaffRollStringTable, unk0, 0);
OFFSET_ASSERT(itfStaffRollStringTable, pStrings, 16);

/// Size 0x10.
struct sub_CBBD80_ret_t
{
    u8 unk0[8]; ///< 0x0
    s64 pTexture; ///< 0x8
};
SIZE_ASSERT(sub_CBBD80_ret_t, 16);
OFFSET_ASSERT(sub_CBBD80_ret_t, unk0, 0);
OFFSET_ASSERT(sub_CBBD80_ret_t, pTexture, 8);

#ifdef __cplusplus
extern "C" {
#endif
s64 itfStaffRollTableGetString(itfStaffRollStringTable *a0, s32 a1);
s32 itfStaffRollTableGetEntryCount(itfStaffRollCountTable *a0);
s32 itfStaffRollTableGetCode(itfStaffRollCodeTable *a0, s32 a1);
s32 itfStaffRollTableGetLineCount(u32 *a1);
s32 itfStaffRollTableGetSplitLine(itfStaffRollCodeTable *a0);
void itfStaffRollResourcesInit(itfStaffRollResources_t *a0, s16 a1);
s32 itfStaffRollResourcesIsDone(void);
void itfStaffRollResourcesFree(void);
s64 itfStaffRollLoadUpdate(void);
s64 itfStaffRollGetTable(void);
sub_CBBD80_ret_t *itfStaffRollResourcesGetTexture(void);
s64 itfStaffRollResourcesGetSubTexture(void);
s64 itfStaffRollResourcesGetExtraTexture(void);
s64 itfStaffRollGetRectColor(void);
s64 itfStaffRollEffectInit(itfStaffRollEffect *a0, s16 a1);
void itfFreeStaffRollBuffers(void);
void itfStaffRollInitScroll(f32 a1, f32 a2);
void itfStaffRollEffectDisable(void);
s32 itfStaffRollEffectIsDone(void);
s64 itfStaffRollUpdate(void);
void itfStaffRollDraw(void);
void itfStaffRollEffectSetFlag(s64 a0);
s64 itfFontDrawString(s64 a1, s64 a2, s64 a3, s64 a4, f32 a5, f32 a6);
s64 itfFontDrawStringEx(s64 a1, s64 a2, s64 a3, s64 a4, s64 a5, f32 a6, f32 a7);
void itfStaffRollDrawTexturePoly(s64 a1, char a2, u32 a3, u8 a4, s32 a5, f32 a6, f32 a7);
s64 itfStaffRollTaskStart(gfdTask *a0, char a1, char a2);
s32 itfStaffRollTaskIsRunning(void);
s64 cmmCommand_CALL_STAFF_ROLL(void);
s64 itfStaffRollTaskStartDefault(gfdTask *a0);
s32 itfStaffRollProcGetFlag(void);
s64 itfStaffRollTaskStartSnapshotA(gfdTask *a0);
s64 itfStaffRollTaskStartSnapshotB(gfdTask *a0);
s64 subFlagsSave(gfdTask *task);
s32 subFlagsRestore(void);
extern u32 itfStaffRollCodeStepTable[4] HIDDEN;
extern u32 itfStaffRollEffectColors[6] HIDDEN;
extern const char *itfStaffRollEndcutPaths[4] HIDDEN;
extern void *itfStaffRollResources HIDDEN;
extern void *itfStaffRollEffectWork HIDDEN;
extern itfFlagSnapshot subFlagSnapshot HIDDEN;
#ifdef __cplusplus
}
#endif
