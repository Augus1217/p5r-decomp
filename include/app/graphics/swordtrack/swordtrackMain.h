#pragma once

#include "types.h"
#include "forward.h"

/// Size 0x50.
typedef struct sprState_tag
{
    u8 unk0[72]; ///< 0x0
    s32 *pState; ///< 0x48
} sprState;
SIZE_ASSERT(sprState, 80);
OFFSET_ASSERT(sprState, unk0, 0);
OFFSET_ASSERT(sprState, pState, 72);

/// Size 0x18.
typedef struct swordtrackDataSource_tag
{
    u8 unk0[8]; ///< 0x0
    s64 pSrc; ///< 0x8
    s32 size; ///< 0x10
    u8 unk14[4]; ///< 0x14
} swordtrackDataSource;
SIZE_ASSERT(swordtrackDataSource, 24);
OFFSET_ASSERT(swordtrackDataSource, unk0, 0);
OFFSET_ASSERT(swordtrackDataSource, pSrc, 8);
OFFSET_ASSERT(swordtrackDataSource, size, 16);
OFFSET_ASSERT(swordtrackDataSource, unk14, 20);

/// Size 0x39.
typedef struct swordtrackHandleEntry_tag
{
    u8 unk0[56]; ///< 0x0
    u8 kind; ///< 0x38
} swordtrackHandleEntry;
SIZE_ASSERT(swordtrackHandleEntry, 57);
OFFSET_ASSERT(swordtrackHandleEntry, unk0, 0);
OFFSET_ASSERT(swordtrackHandleEntry, kind, 56);

/// Size 0x3A.
typedef struct swordtrackIndexEntry_tag
{
    u8 unk0[57]; ///< 0x0
    u8 valueIdx; ///< 0x39
} swordtrackIndexEntry;
SIZE_ASSERT(swordtrackIndexEntry, 58);
OFFSET_ASSERT(swordtrackIndexEntry, unk0, 0);
OFFSET_ASSERT(swordtrackIndexEntry, valueIdx, 57);

/// Size 0x50.
typedef struct swordtrackMainHandle_tag
{
    u8 unk0[72]; ///< 0x0
    swordtrackHandleEntry *pEntry; ///< 0x48
} swordtrackMainHandle;
SIZE_ASSERT(swordtrackMainHandle, 80);
OFFSET_ASSERT(swordtrackMainHandle, unk0, 0);
OFFSET_ASSERT(swordtrackMainHandle, pEntry, 72);

/// Size 0x50.
typedef struct swordtrackMainIndex_tag
{
    u8 unk0[72]; ///< 0x0
    swordtrackIndexEntry *pEntry; ///< 0x48
} swordtrackMainIndex;
SIZE_ASSERT(swordtrackMainIndex, 80);
OFFSET_ASSERT(swordtrackMainIndex, unk0, 0);
OFFSET_ASSERT(swordtrackMainIndex, pEntry, 72);

/// Size 0x50.
typedef struct swordtrackMainSnapshot_tag
{
    u8 unk0[72]; ///< 0x0
    s64 pSource; ///< 0x48
} swordtrackMainSnapshot;
SIZE_ASSERT(swordtrackMainSnapshot, 80);
OFFSET_ASSERT(swordtrackMainSnapshot, unk0, 0);
OFFSET_ASSERT(swordtrackMainSnapshot, pSource, 72);

/// Size 0x50.
typedef struct swordtrackMainWork2_tag
{
    u8 unk0[72]; ///< 0x0
    swordtrackDataSource *pSource; ///< 0x48
} swordtrackMainWork2;
SIZE_ASSERT(swordtrackMainWork2, 80);
OFFSET_ASSERT(swordtrackMainWork2, unk0, 0);
OFFSET_ASSERT(swordtrackMainWork2, pSource, 72);

/// Size 0x50.
typedef struct swordtrackMainWork_tag
{
    u8 unk0[72]; ///< 0x0
    swordtrackWorkEntry *pTrack; ///< 0x48
} swordtrackMainWork;
SIZE_ASSERT(swordtrackMainWork, 80);
OFFSET_ASSERT(swordtrackMainWork, unk0, 0);
OFFSET_ASSERT(swordtrackMainWork, pTrack, 72);

/// Size 0x39.
typedef struct swordtrackWorkEntry_tag
{
    u8 unk0[56]; ///< 0x0
    u8 isVisible; ///< 0x38
} swordtrackWorkEntry;
SIZE_ASSERT(swordtrackWorkEntry, 57);
OFFSET_ASSERT(swordtrackWorkEntry, unk0, 0);
OFFSET_ASSERT(swordtrackWorkEntry, isVisible, 56);

#ifdef __cplusplus
extern "C" {
#endif
gfdTask *swordtrackMainCreate(appResrcUnit *pRes, void *pData, u32 size);
s32 LocalSwordtrackCreate(gfdTask *pTask, f32 deltaTime) HIDDEN;
void MainSwordtrackShutdownTask(gfdTask *pTask) HIDDEN;
s64 SwordtrackUpdateTask_0(gfdTask *id, f32 deltaTime) HIDDEN;
s64 SwordtrackShutdownTask_0(gfdTask *a0) HIDDEN;
void *swordtrackMainGetDataClone(swordtrackMainWork2 *pWork, s32 *pSize);
void swordtrackMainExit(gfdTask *task);
void swordtrackMainSetFlag(swordtrackMainWork *pWork, bool bVisible);
s32 swordtrackMainGetFlag(swordtrackMainHandle *pHandle);
void swordtrackMainGetSnapshot(swordtrackMainSnapshot *pSnapshot, u8 *pOut);
void swordtrackMainGetTableValue(swordtrackMainIndex *a0, void *pOut);
s64 ListDestructor(s64 a1);
sprState *sprStateInit(sprState *pState);
extern s64(*swordtrackMainStateInit)(void *) HIDDEN;
extern void(*swordtrackMainListFree)(void *) HIDDEN;
#ifdef __cplusplus
}
#endif
