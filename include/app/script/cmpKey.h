#pragma once

#include "types.h"
#include "forward.h"

struct fldBeIntRecord_tag
{
    u8 unk0[4];
    s32 value;
};
SIZE_ASSERT(fldBeIntRecord_tag, 8);
OFFSET_ASSERT(fldBeIntRecord_tag, unk0, 0);
OFFSET_ASSERT(fldBeIntRecord_tag, value, 4);

struct fldBeShortIntRecord_tag
{
    s16 posX;
    s16 posY;
    s32 posZ;
    s16 speed;
    u8 unka[2];
    s16 minRange;
    s16 maxRange;
    s32 timer;
};
SIZE_ASSERT(fldBeShortIntRecord_tag, 20);
OFFSET_ASSERT(fldBeShortIntRecord_tag, posX, 0);
OFFSET_ASSERT(fldBeShortIntRecord_tag, posY, 2);
OFFSET_ASSERT(fldBeShortIntRecord_tag, posZ, 4);
OFFSET_ASSERT(fldBeShortIntRecord_tag, speed, 8);
OFFSET_ASSERT(fldBeShortIntRecord_tag, unka, 10);
OFFSET_ASSERT(fldBeShortIntRecord_tag, minRange, 12);
OFFSET_ASSERT(fldBeShortIntRecord_tag, maxRange, 14);
OFFSET_ASSERT(fldBeShortIntRecord_tag, timer, 16);

#ifdef __cplusplus
extern "C" {
#endif
s64 fclPersonaLvUpTaskUpdate(gfdTask_tag *a1);
s64 fclMenuTaskDestroyAndSetFlag(gfdTask_tag *a0);
s64 scrCommand_START_PC_LEVEL_UP(void);
s64 cmpKeyHelpGetText(s64 a1);
s64 cmpKeyHelpGetButtonMask(s64 a1);
s64 cmpKeyHelpIsIdInSet(s64 a1);
bool cmpConfigIsPcMenu(void);
s64 fldMessageSetTaskUpdate(gfdTask_tag *a1);
s64 fldMessageSetTaskDestroy(gfdTask_tag *a0);
s64 cmpMenuDrawBlackFill(void);
s64 cmpMenuDrawResetNoColor(void);
u16 *fldBeShortIntRecordSwap(fldBeShortIntRecord_tag *a0);
s64 fldBeIntRecordSwap(fldBeIntRecord_tag *a0);
u16 *fldBeShortSwap(u16 *result);
u16 *fldBe16TenSwap(fldBe16Ten_tag *a0);
u16 *fldBe16QuadSwap(fldBe16Quad_tag *a0);
#ifdef __cplusplus
}
#endif
