#pragma once

#include "types.h"
#include "forward.h"

/// Size 0x50.
typedef struct evtFileLoadTask_tag
{
    u8 unk0[72]; ///< 0x0
    s64 pLoadData; ///< 0x48
} evtFileLoadTask;
SIZE_ASSERT(evtFileLoadTask, 80);
OFFSET_ASSERT(evtFileLoadTask, unk0, 0);
OFFSET_ASSERT(evtFileLoadTask, pLoadData, 72);

/// Size 0x4C.
typedef struct evtTaskCombineList_tag
{
    u8 unk0[8]; ///< 0x0
    s32 readyCount; ///< 0x8
    u8 entries[60]; ///< 0xC
    s32 entryCount; ///< 0x48
} evtTaskCombineList;
SIZE_ASSERT(evtTaskCombineList, 76);
OFFSET_ASSERT(evtTaskCombineList, unk0, 0);
OFFSET_ASSERT(evtTaskCombineList, readyCount, 8);
OFFSET_ASSERT(evtTaskCombineList, entries, 12);
OFFSET_ASSERT(evtTaskCombineList, entryCount, 72);

/// Size 0x50.
typedef struct evtTaskCombine_tag
{
    u8 unk0[72]; ///< 0x0
    evtTaskCombineList *pList; ///< 0x48
} evtTaskCombine;
SIZE_ASSERT(evtTaskCombine, 80);
OFFSET_ASSERT(evtTaskCombine, unk0, 0);
OFFSET_ASSERT(evtTaskCombine, pList, 72);

/// Size 0x50.
typedef struct fclCmbTaskRef_tag
{
    u8 unk0[72]; ///< 0x0
    u32 *pIndex; ///< 0x48
} fclCmbTaskRef;
SIZE_ASSERT(fclCmbTaskRef, 80);
OFFSET_ASSERT(fclCmbTaskRef, unk0, 0);
OFFSET_ASSERT(fclCmbTaskRef, pIndex, 72);

#ifdef __cplusplus
/// Size 0x8.
class gameDataSet
{
public:
    virtual ~gameDataSet();
    virtual s64 GetName();
};
SIZE_ASSERT(gameDataSet, 8);
#endif

#ifdef __cplusplus
extern "C" {
#endif
s64 evtTaskPushEntry(evtTaskCombine *a0, s32 a1, u16 a2);
bool evtTaskIsEntryFull(evtTaskCombine *pTaskCombine);
bool evtTaskIsDone(gfdTask *task);
s64 evtTaskStartCombineAct(gfdTask *a1, s32 a2, s32 a3);
s64(*evtTaskUpdateCombine(gfdTask *a1))(void) HIDDEN;
s64 fclCmbTaskFree(gfdTask *a0) HIDDEN;
gfdTask *fclCmbPrepareStart(u32 id);
s64 fclCmbPrepareUpdate(gfdTask *a1) HIDDEN;
s64 fclCmbPrepareFree(gfdTask *a0) HIDDEN;
s32 fclCmbTaskGetIndex(fclCmbTaskRef *pCmbTaskRef);
s32 fclCmbTaskGetState(gfdTask *task);
gfdTask *fclCombineTaskSetReadyFlag(gfdTask *result);
gfdTask *fclCmbPrepareTaskFind(void);
gfdTask *fclCmbTaskSetDone(gfdTask *task);
s64 evtFileCmbActUpdate(evtFileLoadTask *a0) HIDDEN;
void evtViewerShutdownTask(gfdTask *a_TaskID) HIDDEN;
u32 *fclCmbItemMenuCreate(fclCmbMenuInput *a0);
extern fclMsPanelAnimTarget fclCmbItemSwitchSelect HIDDEN;
extern u64 evtFileModeIndexTable[4] HIDDEN;
extern fclMsPanelAnimTarget fclCmbItemSwitchItem HIDDEN;
extern fclMsPanelAnimTarget fclCmbItemSwitchHelp HIDDEN;
extern fclMsPanelAnimTarget fclCmbItemSwitchCancel HIDDEN;
extern u32 evtFileLoadFlagIds[5] HIDDEN;
extern s32 evtFileLoadSpecs[140] HIDDEN;
extern const char *evtFilePakPathTable[68] HIDDEN;
extern const char *evtFileTablePaths[25] HIDDEN;
#ifdef __cplusplus
}
#endif
