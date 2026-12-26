#pragma once

#include "types.h"
#include "forward.h"

/// Size 0x4.
typedef struct fldMapPos_tag
{
    s16 major; ///< 0x0
    s16 minor; ///< 0x2
} fldMapPos_t;
SIZE_ASSERT(fldMapPos_t, 4);
OFFSET_ASSERT(fldMapPos_t, major, 0);
OFFSET_ASSERT(fldMapPos_t, minor, 2);

/// Size 0x18.
typedef struct itfMesManagerLoadWork_tag
{
    s16 loadState; ///< 0x0
    s16 fileIndex; ///< 0x2
    s16 loadIndex; ///< 0x4
    u8 unk6[2]; ///< 0x6
    SHDFILE *pFile; ///< 0x8
    s64 pTask; ///< 0x10
} itfMesManagerLoadWork;
SIZE_ASSERT(itfMesManagerLoadWork, 24);
OFFSET_ASSERT(itfMesManagerLoadWork, loadState, 0);
OFFSET_ASSERT(itfMesManagerLoadWork, fileIndex, 2);
OFFSET_ASSERT(itfMesManagerLoadWork, loadIndex, 4);
OFFSET_ASSERT(itfMesManagerLoadWork, unk6, 6);
OFFSET_ASSERT(itfMesManagerLoadWork, pFile, 8);
OFFSET_ASSERT(itfMesManagerLoadWork, pTask, 16);

#ifdef __cplusplus
extern "C" {
#endif
s32 fldMapTableValueGet(s64 a1);
s32 fldMapGetLocalTableValue(s64 a1);
s32 fldMapGetNpcRefId(s64 a1, s64 a2);
s64 fldMapGetEntryRecord(s64 a1, s64 a2);
s32 fldMapGetNpcRefFlag(s16 mapId, s16 npcIndex);
s32 fldMapGetNpcRefValue(s64 a1, s64 a2);
s64 itfStartTutorialMain(gfdTask *a0, s16 a1, s16 a2);
s64 itfMesManagerLoadTask(gfdTask *a0) HIDDEN;
void itfFreeTutorialMain(gfdTask *pTask) HIDDEN;
s64 itfIsTutorialMainEnded(void);
s32 itfMesManagerGetTutorialRight(void);
s32 itfMesManagerGetTutorialLeft(void);
void itfNextIdSet(s64 id);
s64 itfNextIdAlloc(void);
s64 fclScript_CALL_TUTORIAL(void);
s64 itfTutorialStart(gfdTask *a0, u32 a1);
u32 *fldSwapWordPairA(u32 *result);
fldMapPos_t *fldMapPosSwapA(fldMapPos_t *pPos);
u32 *fldSwapWordPairB(u32 *result);
fldMapPos_t *fldMapPosSwapB(fldMapPos_t *pPos);
u32 *fldSwapWordPairC(u32 *result);
fldMapPos_t *fldMapPosSwapC(fldMapPos_t *pPos);
u32 *fldSwapWordPairD(u32 *result);
fldMapPos_t *fldMapPosSwapD(fldMapPos_t *pPos);
u32 *fldSwapWordPairE(u32 *result);
fldMapPos_t *fldMapPosSwapE(fldMapPos_t *pPos);
u32 *fldSwapWordPairF(u32 *result);
fldMapPos_t *fldMapPosSwapF(fldMapPos_t *pPos);
u32 *fldSwapWordPairG(u32 *result);
fldMapPos_t *fldMapPosByteSwapInPlace(fldMapPos_t *pPos);
s64 subButtonTaskStub(void);
s64 subApplyButtonsTaskStart(gfdTask *a1);
extern s32 fldMapIndexTable[7] HIDDEN;
extern u32 fldMapNpcIndexTable[7] HIDDEN;
extern u32 fldMapRecordIndexTable[7] HIDDEN;
extern const char *itfMesManagerFileFormats[7] HIDDEN;
extern s64(*subApplyButtonsTaskFunc)(void) HIDDEN;
extern s16 fldMapEntries[0] HIDDEN;
extern s16 itfNextId HIDDEN;
#ifdef __cplusplus
}
#endif
