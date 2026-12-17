#pragma once

#include "types.h"
#include "forward.h"

struct evtFileLoadTask_tag
{
    u8 unk0[72];
    s64 pLoadData;
};
SIZE_ASSERT(evtFileLoadTask_tag, 80);
OFFSET_ASSERT(evtFileLoadTask_tag, unk0, 0);
OFFSET_ASSERT(evtFileLoadTask_tag, pLoadData, 72);

struct evtTaskCombineList_tag
{
    u8 unk0[8];
    s32 readyCount;
    u8 entries[60];
    s32 entryCount;
};
SIZE_ASSERT(evtTaskCombineList_tag, 76);
OFFSET_ASSERT(evtTaskCombineList_tag, unk0, 0);
OFFSET_ASSERT(evtTaskCombineList_tag, readyCount, 8);
OFFSET_ASSERT(evtTaskCombineList_tag, entries, 12);
OFFSET_ASSERT(evtTaskCombineList_tag, entryCount, 72);

struct evtTaskCombine_tag
{
    u8 unk0[72];
    evtTaskCombineList_tag *pList;
};
SIZE_ASSERT(evtTaskCombine_tag, 80);
OFFSET_ASSERT(evtTaskCombine_tag, unk0, 0);
OFFSET_ASSERT(evtTaskCombine_tag, pList, 72);

struct fclCmbTaskRef_tag
{
    u8 unk0[72];
    u32 *pIndex;
};
SIZE_ASSERT(fclCmbTaskRef_tag, 80);
OFFSET_ASSERT(fclCmbTaskRef_tag, unk0, 0);
OFFSET_ASSERT(fclCmbTaskRef_tag, pIndex, 72);

#ifdef __cplusplus
struct gameDataSet
{
    virtual ~gameDataSet();
};
#else
struct gameDataSet
{
    gameDataSet_vtbl *__vftable;
};
#endif
SIZE_ASSERT(gameDataSet, 8);

struct gameDataSet_vtbl
{
    u32 *(*dtor)(void);
    s64(*dtor_del)(void);
    s64(*GetName)(void);
};
SIZE_ASSERT(gameDataSet_vtbl, 24);
OFFSET_ASSERT(gameDataSet_vtbl, dtor, 0);
OFFSET_ASSERT(gameDataSet_vtbl, dtor_del, 8);
OFFSET_ASSERT(gameDataSet_vtbl, GetName, 16);

#ifdef __cplusplus
extern "C" {
#endif
s64 evtTaskPushEntry(evtTaskCombine_tag *a0, s32 a1, u16 a2);
bool evtTaskIsEntryFull(evtTaskCombine_tag *a0);
bool evtTaskIsDone(gfdTask_tag *task);
s64 evtTaskStartCombineAct(gfdTask_tag *a1, s32 a1_, s32 a3);
s64(*evtTaskUpdateCombine(gfdTask_tag *a1))(void);
s64 fclCmbTaskFree(gfdTask_tag *a0);
s64 fclCmbPrepareStart(s64 id);
s64 fclCmbPrepareUpdate(gfdTask_tag *a1);
s64 fclCmbPrepareFree(gfdTask_tag *a0);
s64 fclCmbTaskGetIndex(fclCmbTaskRef_tag *a0);
gfdTask_tag *fclCmbTaskGetState(gfdTask_tag *task);
gfdTask_tag *fclCombineTaskSetReadyFlag(gfdTask_tag *result);
s64 fclCmbPrepareTaskFind(void);
gfdTask_tag *fclCmbTaskSetDone(gfdTask_tag *task);
s64 evtFileCmbActUpdate(evtFileLoadTask_tag *a0);
void evtViewerShutdownTask(gfdTask_tag *a_TaskID);
u32 *fclCmbItemMenuCreate(fclCmbMenuInput_tag *a0);
#ifdef __cplusplus
}
#endif
