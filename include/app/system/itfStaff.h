#pragma once

#include "types.h"
#include "forward.h"

struct itfStaffRollCodeTable_tag
{
    s32 unk0;
    s32 num;
    u8 unk8[24];
    s64 pCode;
};
SIZE_ASSERT(itfStaffRollCodeTable_tag, 40);
OFFSET_ASSERT(itfStaffRollCodeTable_tag, unk0, 0);
OFFSET_ASSERT(itfStaffRollCodeTable_tag, num, 4);
OFFSET_ASSERT(itfStaffRollCodeTable_tag, unk8, 8);
OFFSET_ASSERT(itfStaffRollCodeTable_tag, pCode, 32);

struct itfStaffRollCountTable_tag
{
    u8 unk0[12];
    s32 num;
};
SIZE_ASSERT(itfStaffRollCountTable_tag, 16);
OFFSET_ASSERT(itfStaffRollCountTable_tag, unk0, 0);
OFFSET_ASSERT(itfStaffRollCountTable_tag, num, 12);

struct itfStaffRollEffect_tag
{
    s16 flags;
    s16 mode;
    s16 index;
};
SIZE_ASSERT(itfStaffRollEffect_tag, 6);
OFFSET_ASSERT(itfStaffRollEffect_tag, flags, 0);
OFFSET_ASSERT(itfStaffRollEffect_tag, mode, 2);
OFFSET_ASSERT(itfStaffRollEffect_tag, index, 4);

struct itfStaffRollResources_tag
{
    s32 flags;
    s16 state;
    s16 mode;
    s64 unk8;
    u8 unk10[48];
    s64 unk40;
    s64 unk48;
    s64 unk50;
    s64 unk58;
    s64 unk60;
    s64 unk68;
};
SIZE_ASSERT(itfStaffRollResources_tag, 112);
OFFSET_ASSERT(itfStaffRollResources_tag, flags, 0);
OFFSET_ASSERT(itfStaffRollResources_tag, state, 4);
OFFSET_ASSERT(itfStaffRollResources_tag, mode, 6);
OFFSET_ASSERT(itfStaffRollResources_tag, unk8, 8);
OFFSET_ASSERT(itfStaffRollResources_tag, unk10, 16);
OFFSET_ASSERT(itfStaffRollResources_tag, unk40, 64);
OFFSET_ASSERT(itfStaffRollResources_tag, unk48, 72);
OFFSET_ASSERT(itfStaffRollResources_tag, unk50, 80);
OFFSET_ASSERT(itfStaffRollResources_tag, unk58, 88);
OFFSET_ASSERT(itfStaffRollResources_tag, unk60, 96);
OFFSET_ASSERT(itfStaffRollResources_tag, unk68, 104);

struct itfStaffRollStringTable_tag
{
    u8 unk0[16];
    s64 pStrings;
};
SIZE_ASSERT(itfStaffRollStringTable_tag, 24);
OFFSET_ASSERT(itfStaffRollStringTable_tag, unk0, 0);
OFFSET_ASSERT(itfStaffRollStringTable_tag, pStrings, 16);

struct sub_CBBD80_ret_t
{
    u8 unk0[8];
    s64 pTexture;
};
SIZE_ASSERT(sub_CBBD80_ret_t, 16);
OFFSET_ASSERT(sub_CBBD80_ret_t, unk0, 0);
OFFSET_ASSERT(sub_CBBD80_ret_t, pTexture, 8);

#ifdef __cplusplus
extern "C" {
#endif
s64 itfStaffRollTableGetString(itfStaffRollStringTable_tag *a0, s32 a1);
s64 itfStaffRollTableGetEntryCount(itfStaffRollCountTable_tag *a0);
s64 itfStaffRollTableGetCode(itfStaffRollCodeTable_tag *a0, s32 a1);
s64 itfStaffRollTableGetLineCount(u32 *a1);
s64 itfStaffRollTableGetSplitLine(itfStaffRollCodeTable_tag *a0);
void itfStaffRollResourcesInit(itfStaffRollResources_tag *a0, s16 a1);
s64 itfStaffRollResourcesIsDone(void);
void itfStaffRollResourcesFree(void);
s64 itfStaffRollLoadUpdate(void);
s64 itfStaffRollGetTable(void);
sub_CBBD80_ret_t *itfStaffRollResourcesGetTexture(void);
s64 itfStaffRollResourcesGetSubTexture(void);
s64 itfStaffRollResourcesGetExtraTexture(void);
s64 itfStaffRollGetRectColor(void);
s64 itfStaffRollEffectInit(itfStaffRollEffect_tag *a0, s16 a1);
void itfFreeStaffRollBuffers(void);
void itfStaffRollInitScroll(f32 a1, f32 a1_);
void itfStaffRollEffectDisable(void);
s64 itfStaffRollEffectIsDone(void);
s64 itfStaffRollUpdate(void);
void itfStaffRollDraw(void);
void itfStaffRollEffectSetFlag(s64 a0);
s64 itfFontDrawString(s64 a1, s64 a1_, s64 a3, s64 a4, f32 a5, f32 a6);
s64 itfFontDrawStringEx(s64 a1, s64 a1_, s64 a3, s64 a4, s64 a5, f32 a6, f32 a7);
void itfStaffRollDrawTexturePoly(s64 a1, char a1_, u32 a3, u8 a4, s32 a5, f32 a6, f32 a7);
s64 itfStaffRollTaskStart(gfdTask_tag *a0, char a1, char a2);
s64 itfStaffRollTaskIsRunning(void);
s64 cmmCommand_CALL_STAFF_ROLL(void);
s64 itfStaffRollTaskStartDefault(gfdTask_tag *a0);
s64 itfStaffRollProcGetFlag(void);
s64 itfStaffRollTaskStartSnapshotA(gfdTask_tag *a0);
s64 itfStaffRollTaskStartSnapshotB(gfdTask_tag *a0);
s64 subFlagsSave(gfdTask_tag *task);
s64 subFlagsRestore(void);
#ifdef __cplusplus
}
#endif
