#pragma once

#include "types.h"
#include "forward.h"

/// Size 0x8.
typedef struct fldBeIntRecord_tag
{
    u8 unk0[4]; ///< 0x0
    s32 value; ///< 0x4
} fldBeIntRecord;
SIZE_ASSERT(fldBeIntRecord, 8);
OFFSET_ASSERT(fldBeIntRecord, unk0, 0);
OFFSET_ASSERT(fldBeIntRecord, value, 4);

/// Size 0x14.
typedef struct fldBeShortIntRecord_tag
{
    s16 posX; ///< 0x0
    s16 posY; ///< 0x2
    s32 posZ; ///< 0x4
    s16 speed; ///< 0x8
    u8 unka[2]; ///< 0xA
    s16 minRange; ///< 0xC
    s16 maxRange; ///< 0xE
    s32 timer; ///< 0x10
} fldBeShortIntRecord;
SIZE_ASSERT(fldBeShortIntRecord, 20);
OFFSET_ASSERT(fldBeShortIntRecord, posX, 0);
OFFSET_ASSERT(fldBeShortIntRecord, posY, 2);
OFFSET_ASSERT(fldBeShortIntRecord, posZ, 4);
OFFSET_ASSERT(fldBeShortIntRecord, speed, 8);
OFFSET_ASSERT(fldBeShortIntRecord, unka, 10);
OFFSET_ASSERT(fldBeShortIntRecord, minRange, 12);
OFFSET_ASSERT(fldBeShortIntRecord, maxRange, 14);
OFFSET_ASSERT(fldBeShortIntRecord, timer, 16);

#ifdef __cplusplus
extern "C" {
#endif
s64 fclPersonaLvUpTaskUpdate(gfdTask *a1) HIDDEN;
void fclMenuTaskDestroyAndSetFlag(gfdTask *pTask) HIDDEN;
s64 scrCommand_START_PC_LEVEL_UP(void);
const char *cmpKeyHelpGetText(s16 id);
s32 cmpKeyHelpGetButtonMask(s64 a1);
s32 cmpKeyHelpIsIdInSet(u32 id);
bool cmpConfigIsPcMenu(void);
s64 fldMessageSetTaskUpdate(gfdTask *a1) HIDDEN;
s64 fldMessageSetTaskDestroy(gfdTask *a0) HIDDEN;
void cmpMenuDrawBlackFill(void) HIDDEN;
s64 cmpMenuDrawResetNoColor(void) HIDDEN;
u16 *fldBeShortIntRecordSwap(fldBeShortIntRecord *pRecord);
s64 fldBeIntRecordSwap(fldBeIntRecord *pRecord);
u16 *fldBeShortSwap(u16 *result);
u16 *fldBe16TenSwap(fldBe16Ten *pRecord);
u16 *fldBe16QuadSwap(fldBe16Quad *pRecord);
extern const char *cmpKeyHelpTexts[34] HIDDEN;
extern void *royalCmdCommonData HIDDEN;
#ifdef __cplusplus
}
#endif
