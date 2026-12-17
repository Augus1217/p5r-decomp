#pragma once

#include "types.h"
#include "forward.h"

struct fldMapPos_tag
{
    s16 major;
    s16 minor;
};
SIZE_ASSERT(fldMapPos_tag, 4);
OFFSET_ASSERT(fldMapPos_tag, major, 0);
OFFSET_ASSERT(fldMapPos_tag, minor, 2);

#ifdef __cplusplus
extern "C" {
#endif
s64 fldMapTableValueGet(s64 a1);
s64 fldMapGetLocalTableValue(s64 a1);
s64 fldMapGetNpcRefId(s64 a1, s64 a1_);
s64 fldMapGetEntryRecord(s64 a1, s64 a1_);
s64 fldMapGetNpcRefFlag(s16 a0, s16 a1);
s64 fldMapGetNpcRefValue(s64 a1, s64 a1_);
s64 itfStartTutorialMain(gfdTask_tag *a0, s16 a1, s16 a2);
s64 itfMesManagerLoadTask(gfdTask_tag *a0);
s64 itfFreeTutorialMain(gfdTask_tag *a0);
s64 itfIsTutorialMainEnded(void);
s64 itfMesManagerGetTutorialRight(void);
s64 itfMesManagerGetTutorialLeft(void);
void itfNextIdSet(s64 a0);
s64 itfNextIdAlloc(void);
s64 fclScript_CALL_TUTORIAL(void);
s64 itfTutorialStart(gfdTask_tag *a0, u32 a1);
u32 *fldSwapWordPairA(u32 *result);
u16 *fldMapPosSwapA(fldMapPos_tag *a0);
u32 *fldSwapWordPairB(u32 *result);
u16 *fldMapPosSwapB(fldMapPos_tag *a0);
u32 *fldSwapWordPairC(u32 *result);
u16 *fldMapPosSwapC(fldMapPos_tag *a0);
u32 *fldSwapWordPairD(u32 *result);
u16 *fldMapPosSwapD(fldMapPos_tag *a0);
u32 *fldSwapWordPairE(u32 *result);
u16 *fldMapPosSwapE(fldMapPos_tag *a0);
u32 *fldSwapWordPairF(u32 *result);
u16 *fldMapPosSwapF(fldMapPos_tag *a0);
u32 *fldSwapWordPairG(u32 *result);
u16 *fldMapPosByteSwapInPlace(fldMapPos_tag *a0);
s64 subButtonTaskStub(void);
s64 subApplyButtonsTaskStart(gfdTask_tag *a1);
#ifdef __cplusplus
}
#endif
