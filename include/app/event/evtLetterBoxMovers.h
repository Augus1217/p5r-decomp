#pragma once

#include "types.h"
#include "forward.h"

/// Size 0x40.
typedef struct evtLetterBoxInitTarget_tag
{
    u8 unk0[56]; ///< 0x0
    s64 pState; ///< 0x38
} evtLetterBoxInitTarget;
SIZE_ASSERT(evtLetterBoxInitTarget, 64);
OFFSET_ASSERT(evtLetterBoxInitTarget, unk0, 0);
OFFSET_ASSERT(evtLetterBoxInitTarget, pState, 56);

/// Size 0x40.
typedef struct evtLetterBoxParseFloatState_tag
{
    u8 unk0[56]; ///< 0x0
    s64 pParams; ///< 0x38
} evtLetterBoxParseFloatState;
SIZE_ASSERT(evtLetterBoxParseFloatState, 64);
OFFSET_ASSERT(evtLetterBoxParseFloatState, unk0, 0);
OFFSET_ASSERT(evtLetterBoxParseFloatState, pParams, 56);

/// Size 0x40.
typedef struct evtMiscMoverRecord_tag
{
    s32 moverId; ///< 0x0
    s16 moverType; ///< 0x4
    s16 moverFlags; ///< 0x6
    s32 moverTime; ///< 0x8
    s32 moverCount; ///< 0xC
    f32 posX; ///< 0x10
    f32 posY; ///< 0x14
    f32 posZ; ///< 0x18
    f32 rotX; ///< 0x1C
    f32 rotY; ///< 0x20
    f32 rotZ; ///< 0x24
    f32 scaleX; ///< 0x28
    f32 scaleY; ///< 0x2C
    f32 scaleZ; ///< 0x30
    f32 speed; ///< 0x34
    s32 moverMode; ///< 0x38
    u8 unk3c[4]; ///< 0x3C
} evtMiscMoverRecord;
SIZE_ASSERT(evtMiscMoverRecord, 64);
OFFSET_ASSERT(evtMiscMoverRecord, moverId, 0);
OFFSET_ASSERT(evtMiscMoverRecord, moverType, 4);
OFFSET_ASSERT(evtMiscMoverRecord, moverFlags, 6);
OFFSET_ASSERT(evtMiscMoverRecord, moverTime, 8);
OFFSET_ASSERT(evtMiscMoverRecord, moverCount, 12);
OFFSET_ASSERT(evtMiscMoverRecord, posX, 16);
OFFSET_ASSERT(evtMiscMoverRecord, posY, 20);
OFFSET_ASSERT(evtMiscMoverRecord, posZ, 24);
OFFSET_ASSERT(evtMiscMoverRecord, rotX, 28);
OFFSET_ASSERT(evtMiscMoverRecord, rotY, 32);
OFFSET_ASSERT(evtMiscMoverRecord, rotZ, 36);
OFFSET_ASSERT(evtMiscMoverRecord, scaleX, 40);
OFFSET_ASSERT(evtMiscMoverRecord, scaleY, 44);
OFFSET_ASSERT(evtMiscMoverRecord, scaleZ, 48);
OFFSET_ASSERT(evtMiscMoverRecord, speed, 52);
OFFSET_ASSERT(evtMiscMoverRecord, moverMode, 56);
OFFSET_ASSERT(evtMiscMoverRecord, unk3c, 60);

/// Size 0x40.
typedef struct evtMiscMoverWriteSrc_tag
{
    u8 unk0[56]; ///< 0x0
    evtMiscMoverRecord *pMoverRecord; ///< 0x38
} evtMiscMoverWriteSrc;
SIZE_ASSERT(evtMiscMoverWriteSrc, 64);
OFFSET_ASSERT(evtMiscMoverWriteSrc, unk0, 0);
OFFSET_ASSERT(evtMiscMoverWriteSrc, pMoverRecord, 56);

/// Size 0x48.
typedef struct evtMiscObjectRecord_tag
{
    s32 objectId; ///< 0x0
    s16 objectType; ///< 0x4
    s16 objectFlags; ///< 0x6
    s32 objectTime; ///< 0x8
    s32 objectCount; ///< 0xC
    f32 posX; ///< 0x10
    f32 posY; ///< 0x14
    f32 posZ; ///< 0x18
    s32 objectMode; ///< 0x1C
    f32 rotX; ///< 0x20
    f32 rotY; ///< 0x24
    f32 rotZ; ///< 0x28
    s32 objectLayer; ///< 0x2C
    s32 objectGroup; ///< 0x30
    s32 objectSort; ///< 0x34
    s32 objectAttr; ///< 0x38
    s32 objectEvent; ///< 0x3C
    s32 objectSub; ///< 0x40
    u8 unk44[4]; ///< 0x44
} evtMiscObjectRecord;
SIZE_ASSERT(evtMiscObjectRecord, 72);
OFFSET_ASSERT(evtMiscObjectRecord, objectId, 0);
OFFSET_ASSERT(evtMiscObjectRecord, objectType, 4);
OFFSET_ASSERT(evtMiscObjectRecord, objectFlags, 6);
OFFSET_ASSERT(evtMiscObjectRecord, objectTime, 8);
OFFSET_ASSERT(evtMiscObjectRecord, objectCount, 12);
OFFSET_ASSERT(evtMiscObjectRecord, posX, 16);
OFFSET_ASSERT(evtMiscObjectRecord, posY, 20);
OFFSET_ASSERT(evtMiscObjectRecord, posZ, 24);
OFFSET_ASSERT(evtMiscObjectRecord, objectMode, 28);
OFFSET_ASSERT(evtMiscObjectRecord, rotX, 32);
OFFSET_ASSERT(evtMiscObjectRecord, rotY, 36);
OFFSET_ASSERT(evtMiscObjectRecord, rotZ, 40);
OFFSET_ASSERT(evtMiscObjectRecord, objectLayer, 44);
OFFSET_ASSERT(evtMiscObjectRecord, objectGroup, 48);
OFFSET_ASSERT(evtMiscObjectRecord, objectSort, 52);
OFFSET_ASSERT(evtMiscObjectRecord, objectAttr, 56);
OFFSET_ASSERT(evtMiscObjectRecord, objectEvent, 60);
OFFSET_ASSERT(evtMiscObjectRecord, objectSub, 64);
OFFSET_ASSERT(evtMiscObjectRecord, unk44, 68);

/// Size 0x40.
typedef struct evtMiscObjectWriteSrc_tag
{
    u8 unk0[56]; ///< 0x0
    evtMiscObjectRecord *pObjectRecord; ///< 0x38
} evtMiscObjectWriteSrc;
SIZE_ASSERT(evtMiscObjectWriteSrc, 64);
OFFSET_ASSERT(evtMiscObjectWriteSrc, unk0, 0);
OFFSET_ASSERT(evtMiscObjectWriteSrc, pObjectRecord, 56);

#ifdef __cplusplus
extern "C" {
#endif
void evtLetterBoxDestroyMovers(evtMoverPfx *a0);
void evtLetterBoxInitParams(s64 a0, evtLetterBoxInitTarget *a1);
s64 evtLetterBoxParseFloatParams(evtLetterBoxParseFloatState *a0, void *a1, s64 a2);
void evtMiscWriteObjectRecord(void *pBuffer, evtMiscObjectWriteSrc *pSrc, char endian);
s64 evtCommandRequestPfxWater(evtCommandArgPfx *a0);
bool evtLetterBoxUpdateMovers(evtMoverPfx *a0);
void evtLetterBoxFinishMovers(evtMoverPfx *a0);
void evtLetterBoxResetState(s64 a0, evtCmdWork *a1);
s64 evtLetterBoxParseFloatArgs(evtCmdWork *a0, void *a1, s64 a2);
void evtMiscWriteMoverRecord(void *a0, evtMiscMoverWriteSrc *a1, char a2);
#ifdef __cplusplus
}
#endif
