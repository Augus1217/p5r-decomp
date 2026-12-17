#pragma once

#include "types.h"
#include "forward.h"

struct sprState_tag
{
    u8 unk0[72];
    s64 pState;
};
SIZE_ASSERT(sprState_tag, 80);
OFFSET_ASSERT(sprState_tag, unk0, 0);
OFFSET_ASSERT(sprState_tag, pState, 72);

struct swordtrackHandleEntry_tag
{
    u8 unk0[56];
    u8 kind;
};
SIZE_ASSERT(swordtrackHandleEntry_tag, 57);
OFFSET_ASSERT(swordtrackHandleEntry_tag, unk0, 0);
OFFSET_ASSERT(swordtrackHandleEntry_tag, kind, 56);

struct swordtrackIndexEntry_tag
{
    u8 unk0[57];
    u8 valueIdx;
};
SIZE_ASSERT(swordtrackIndexEntry_tag, 58);
OFFSET_ASSERT(swordtrackIndexEntry_tag, unk0, 0);
OFFSET_ASSERT(swordtrackIndexEntry_tag, valueIdx, 57);

struct swordtrackMainHandle_tag
{
    u8 unk0[72];
    swordtrackHandleEntry_tag *pEntry;
};
SIZE_ASSERT(swordtrackMainHandle_tag, 80);
OFFSET_ASSERT(swordtrackMainHandle_tag, unk0, 0);
OFFSET_ASSERT(swordtrackMainHandle_tag, pEntry, 72);

struct swordtrackMainIndex_tag
{
    u8 unk0[72];
    swordtrackIndexEntry_tag *pEntry;
};
SIZE_ASSERT(swordtrackMainIndex_tag, 80);
OFFSET_ASSERT(swordtrackMainIndex_tag, unk0, 0);
OFFSET_ASSERT(swordtrackMainIndex_tag, pEntry, 72);

struct swordtrackMainSnapshot_tag
{
    u8 unk0[72];
    s64 pSource;
};
SIZE_ASSERT(swordtrackMainSnapshot_tag, 80);
OFFSET_ASSERT(swordtrackMainSnapshot_tag, unk0, 0);
OFFSET_ASSERT(swordtrackMainSnapshot_tag, pSource, 72);

struct swordtrackMainWork2_tag
{
    u8 unk0[72];
    s64 pSource;
};
SIZE_ASSERT(swordtrackMainWork2_tag, 80);
OFFSET_ASSERT(swordtrackMainWork2_tag, unk0, 0);
OFFSET_ASSERT(swordtrackMainWork2_tag, pSource, 72);

struct swordtrackMainWork_tag
{
    u8 unk0[72];
    swordtrackWorkEntry_tag *pTrack;
};
SIZE_ASSERT(swordtrackMainWork_tag, 80);
OFFSET_ASSERT(swordtrackMainWork_tag, unk0, 0);
OFFSET_ASSERT(swordtrackMainWork_tag, pTrack, 72);

struct swordtrackWorkEntry_tag
{
    u8 unk0[56];
    u8 isVisible;
};
SIZE_ASSERT(swordtrackWorkEntry_tag, 57);
OFFSET_ASSERT(swordtrackWorkEntry_tag, unk0, 0);
OFFSET_ASSERT(swordtrackWorkEntry_tag, isVisible, 56);

#ifdef __cplusplus
extern "C" {
#endif
gfdTask_tag *swordtrackMainCreate(appResrcUnit_tag *pRes, void *pData, u32 size);
s64 LocalSwordtrackCreate(appResrcUnit_tag *a1);
void MainSwordtrackShutdownTask(gfdTask_tag *id);
s64 SwordtrackUpdateTask_0(gfdTask_tag *id, f32 deltaTime);
s64 SwordtrackShutdownTask_0(gfdTask_tag *a0);
s64 *swordtrackMainGetDataClone(swordtrackMainWork2_tag *a0, s32 *a1);
void swordtrackMainExit(gfdTask_tag *task);
void swordtrackMainSetFlag(swordtrackMainWork_tag *a0, char a1);
s64 swordtrackMainGetFlag(swordtrackMainHandle_tag *a0);
__n128 swordtrackMainGetSnapshot(swordtrackMainSnapshot_tag *a0, u8 *a1);
__n128 swordtrackMainGetTableValue(swordtrackMainIndex_tag *a0, s64 a1);
s64 ListDestructor(s64 a1);
sprState_tag *sprStateInit(sprState_tag *a0);
#ifdef __cplusplus
}
#endif
