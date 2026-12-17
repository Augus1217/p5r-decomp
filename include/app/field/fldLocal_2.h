#pragma once

#include "types.h"
#include "forward.h"
#include "app/field/fldUnitEnemy.h"

struct fldEnvSlot_tag
{
    u8 unk0[248];
    s64 pTask;
    u8 unk100[224];
    s64 flags;
};
SIZE_ASSERT(fldEnvSlot_tag, 488);
OFFSET_ASSERT(fldEnvSlot_tag, unk0, 0);
OFFSET_ASSERT(fldEnvSlot_tag, pTask, 248);
OFFSET_ASSERT(fldEnvSlot_tag, unk100, 256);
OFFSET_ASSERT(fldEnvSlot_tag, flags, 480);

struct fldFlagObj_tag
{
    u8 unk0[480];
    s64 flags;
};
SIZE_ASSERT(fldFlagObj_tag, 488);
OFFSET_ASSERT(fldFlagObj_tag, unk0, 0);
OFFSET_ASSERT(fldFlagObj_tag, flags, 480);

struct fldLocalBGRef_tag
{
    u8 unk0[4];
    u8 cellX;
    u8 cellY;
};
SIZE_ASSERT(fldLocalBGRef_tag, 6);
OFFSET_ASSERT(fldLocalBGRef_tag, unk0, 0);
OFFSET_ASSERT(fldLocalBGRef_tag, cellX, 4);
OFFSET_ASSERT(fldLocalBGRef_tag, cellY, 5);

struct fldLocalEntry_tag
{
    s64 pOwner;
    u8 unk8[936];
    s64 pState;
    u8 unk3b8[264];
    sub_B79200_ret_t_4C0_t *unk4c0;
};
SIZE_ASSERT(fldLocalEntry_tag, 1224);
OFFSET_ASSERT(fldLocalEntry_tag, pOwner, 0);
OFFSET_ASSERT(fldLocalEntry_tag, unk8, 8);
OFFSET_ASSERT(fldLocalEntry_tag, pState, 944);
OFFSET_ASSERT(fldLocalEntry_tag, unk3b8, 952);
OFFSET_ASSERT(fldLocalEntry_tag, unk4c0, 1216);

struct fldLocalIter_tag
{
    s64 pWork;
    s16 state;
    s16 slotIdx;
    s16 entryIdx;
    s16 groupIdx;
};
SIZE_ASSERT(fldLocalIter_tag, 16);
OFFSET_ASSERT(fldLocalIter_tag, pWork, 0);
OFFSET_ASSERT(fldLocalIter_tag, state, 8);
OFFSET_ASSERT(fldLocalIter_tag, slotIdx, 10);
OFFSET_ASSERT(fldLocalIter_tag, entryIdx, 12);
OFFSET_ASSERT(fldLocalIter_tag, groupIdx, 14);

struct fldLocalLightWork_tag
{
    u8 unk0[248];
    s64 pTask;
    u8 unk100[224];
    _A100CA3BDB1E4B3DA18370AC920F8D8E flags;
    u8 unk1e8[176];
    s64 darkZoneEnable;
};
SIZE_ASSERT(fldLocalLightWork_tag, 672);
OFFSET_ASSERT(fldLocalLightWork_tag, unk0, 0);
OFFSET_ASSERT(fldLocalLightWork_tag, pTask, 248);
OFFSET_ASSERT(fldLocalLightWork_tag, unk100, 256);
OFFSET_ASSERT(fldLocalLightWork_tag, flags, 480);
OFFSET_ASSERT(fldLocalLightWork_tag, unk1e8, 488);
OFFSET_ASSERT(fldLocalLightWork_tag, darkZoneEnable, 664);

struct fldLocalObj_tag
{
    u8 unk0[672];
    s64 pWork;
};
SIZE_ASSERT(fldLocalObj_tag, 680);
OFFSET_ASSERT(fldLocalObj_tag, unk0, 0);
OFFSET_ASSERT(fldLocalObj_tag, pWork, 672);

struct fldMainWorkView1E8A_tag
{
    u8 unk0[481];
    u8 flags;
    u8 unk1e2[6];
};
SIZE_ASSERT(fldMainWorkView1E8A_tag, 488);
OFFSET_ASSERT(fldMainWorkView1E8A_tag, unk0, 0);
OFFSET_ASSERT(fldMainWorkView1E8A_tag, flags, 481);
OFFSET_ASSERT(fldMainWorkView1E8A_tag, unk1e2, 482);

struct fldObjIterCursor_tag
{
    u8 unk0[8];
    s16 state;
};
SIZE_ASSERT(fldObjIterCursor_tag, 10);
OFFSET_ASSERT(fldObjIterCursor_tag, unk0, 0);
OFFSET_ASSERT(fldObjIterCursor_tag, state, 8);

struct fldStateObj_tag
{
    u8 unk0[484];
    u8 stateBits;
    u8 unk1e5[3];
};
SIZE_ASSERT(fldStateObj_tag, 488);
OFFSET_ASSERT(fldStateObj_tag, unk0, 0);
OFFSET_ASSERT(fldStateObj_tag, stateBits, 484);
OFFSET_ASSERT(fldStateObj_tag, unk1e5, 485);

struct fldTaskHolder_tag
{
    u8 unk0[94040];
    s64 taskUid;
    s64 pTask;
};
SIZE_ASSERT(fldTaskHolder_tag, 94056);
OFFSET_ASSERT(fldTaskHolder_tag, unk0, 0);
OFFSET_ASSERT(fldTaskHolder_tag, taskUid, 94040);
OFFSET_ASSERT(fldTaskHolder_tag, pTask, 94048);

struct sub_B79200_ret_t_4C0_t
{
    u8 unk0[4];
    s32 unk4;
    u8 unk8[8];
    s64 unk10;
};
SIZE_ASSERT(sub_B79200_ret_t_4C0_t, 24);
OFFSET_ASSERT(sub_B79200_ret_t_4C0_t, unk0, 0);
OFFSET_ASSERT(sub_B79200_ret_t_4C0_t, unk4, 4);
OFFSET_ASSERT(sub_B79200_ret_t_4C0_t, unk8, 8);
OFFSET_ASSERT(sub_B79200_ret_t_4C0_t, unk10, 16);

#ifdef __cplusplus
extern "C" {
#endif
void fldLocalApplyEnvironment(fldMainWork_tag *pWork);
s64 fldLocalGetSlotData(fldLocalCtx_tag *a0, u32 a1);
appResrcUnit_tag *fldLocalGetBGResrc(fldMainWork_tag *pWork, s16 x, s16 z);
s64 fldLocalFindBGResrc(fldMainWork_tag *a0, s16 a1, s16 a2);
appResrcUnit_tag *fldLocalGetIdxBGResrc(fldMainWork_tag *a0, fldLocalBGRef_tag *a1);
appResrcUnit_tag *fldLocalGetPosBGResrc(fldMainWork_tag *pWork, _VmathVector3 *pPos);
s64 fldLocalSearchNearBGResrc(fldLocalWork_tag *a0, _VmathVector3 *a1);
void fldLocalNop(void);
void fldLocalReleaseTextureList(fldMainWork_tag *pWork);
void fldLocalStartBGSetup(fldMainWork_tag *pWork);
s64 fldLocalBGSetupUpdate(gfdTask_tag *id, f32 deltaTime);
void fldLocalBGSetupShutdown(gfdTask_tag *id);
s64 fldLocalCheckDungeonFlag_1(fldMainWorkView1E8A_tag *a0);
void fldLocalAttachCulled(appResrcUnit_tag *pRes, char visible);
s64 fldLocalSwapResrc(appResrcUnit_tag *a0, appResrcUnit_tag *a1, u64 a2);
appResrcUnit_tag *fldLocalLoadResrc(appResrcUnit_tag *result, u64 *a1, s16 a3);
s64 fldLocalSetEnvIndex(fldEnvSlot_tag *a0);
void fldLocalUpdateDarkZoneLight(fldLocalLightWork_tag *a0, char a1);
char fldLocalSyncBGSetup(fldMainWork_tag *pWork);
void fldLocalSetFlag(fldFlagObj_tag *a0, char a1);
s64 fldLocalCheckStateFlag_0(fldStateObj_tag *a0);
s64 fldLocalGetTaskState(fldTaskHolder_tag *holder);
s64 fldTestPointInCellObb(fldLocalObj_tag *a0, _VmathVector3 *a1);
void fldLocalIterInit(fldLocalIter_tag *iter, s64 root);
fldLocalEntry_tag *fldLocalIterGetEntry(fldLocalIter_tag *iter);
bool fldLocalIterIsEnd(fldObjIterCursor_tag *a0);
void fldLocalIterNext(fldLocalIter_tag *a0);
#ifdef __cplusplus
}
#endif
