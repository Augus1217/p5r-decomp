#pragma once

#include "types.h"
#include "forward.h"
#include "app/battle/btlAction_types.h"

/// Size 0x8.
typedef struct fldLocalEnvSlot_tag
{
    s64 pLightRes; ///< 0x0
} fldLocalEnvSlot;
SIZE_ASSERT(fldLocalEnvSlot, 8);
OFFSET_ASSERT(fldLocalEnvSlot, pLightRes, 0);

/// Size 0x1E8.
typedef struct fldEnvSlot_tag
{
    u8 unk0[168]; ///< 0x0
    fldLocalEnvSlot localEnvA; ///< 0xA8
    fldLocalEnvSlot localEnvB; ///< 0xB0
    u8 unkb8[64]; ///< 0xB8
    s64 pTask; ///< 0xF8
    u8 unk100[88]; ///< 0x100
    s64 taskRunKey; ///< 0x158
    gfdTask *pRunTask; ///< 0x160
    u8 unk168[120]; ///< 0x168
    s64 flags; ///< 0x1E0
} fldEnvSlot;
SIZE_ASSERT(fldEnvSlot, 488);
OFFSET_ASSERT(fldEnvSlot, unk0, 0);
OFFSET_ASSERT(fldEnvSlot, localEnvA, 168);
OFFSET_ASSERT(fldEnvSlot, localEnvB, 176);
OFFSET_ASSERT(fldEnvSlot, unkb8, 184);
OFFSET_ASSERT(fldEnvSlot, pTask, 248);
OFFSET_ASSERT(fldEnvSlot, unk100, 256);
OFFSET_ASSERT(fldEnvSlot, taskRunKey, 344);
OFFSET_ASSERT(fldEnvSlot, pRunTask, 352);
OFFSET_ASSERT(fldEnvSlot, unk168, 360);
OFFSET_ASSERT(fldEnvSlot, flags, 480);

/// Size 0x1E8.
typedef struct fldFlagObj_tag
{
    u8 unk0[480]; ///< 0x0
    s64 flags; ///< 0x1E0
} fldFlagObj;
SIZE_ASSERT(fldFlagObj, 488);
OFFSET_ASSERT(fldFlagObj, unk0, 0);
OFFSET_ASSERT(fldFlagObj, flags, 480);

/// Size 0x6.
typedef struct fldLocalBGRef_tag
{
    u8 unk0[4]; ///< 0x0
    u8 cellX; ///< 0x4
    u8 cellY; ///< 0x5
} fldLocalBGRef;
SIZE_ASSERT(fldLocalBGRef, 6);
OFFSET_ASSERT(fldLocalBGRef, unk0, 0);
OFFSET_ASSERT(fldLocalBGRef, cellX, 4);
OFFSET_ASSERT(fldLocalBGRef, cellY, 5);

/// Size 0x4C8.
typedef struct fldLocalEntry_tag
{
    s64 pOwner; ///< 0x0
    u8 unk8[8]; ///< 0x8
    s8 flags; ///< 0x10
    u8 unk11[729]; ///< 0x11
    s8 extFlags; ///< 0x2EA
    u8 unk2eb[75]; ///< 0x2EB
    s16 boxNo; ///< 0x336
    u8 unk338[104]; ///< 0x338
    s32 alpha; ///< 0x3A0
    u8 unk3a4[12]; ///< 0x3A4
    s64 pState; ///< 0x3B0
    u8 unk3b8[264]; ///< 0x3B8
    sub_B79200_ret_t_4C0_t *unk4c0; ///< 0x4C0
} fldLocalEntry;
SIZE_ASSERT(fldLocalEntry, 1224);
OFFSET_ASSERT(fldLocalEntry, pOwner, 0);
OFFSET_ASSERT(fldLocalEntry, unk8, 8);
OFFSET_ASSERT(fldLocalEntry, flags, 16);
OFFSET_ASSERT(fldLocalEntry, unk11, 17);
OFFSET_ASSERT(fldLocalEntry, extFlags, 746);
OFFSET_ASSERT(fldLocalEntry, unk2eb, 747);
OFFSET_ASSERT(fldLocalEntry, boxNo, 822);
OFFSET_ASSERT(fldLocalEntry, unk338, 824);
OFFSET_ASSERT(fldLocalEntry, alpha, 928);
OFFSET_ASSERT(fldLocalEntry, unk3a4, 932);
OFFSET_ASSERT(fldLocalEntry, pState, 944);
OFFSET_ASSERT(fldLocalEntry, unk3b8, 952);
OFFSET_ASSERT(fldLocalEntry, unk4c0, 1216);

/// Size 0x10.
typedef struct fldLocalIter_tag
{
    s64 pWork; ///< 0x0
    s16 state; ///< 0x8
    s16 slotIdx; ///< 0xA
    s16 entryIdx; ///< 0xC
    s16 groupIdx; ///< 0xE
} fldLocalIter;
SIZE_ASSERT(fldLocalIter, 16);
OFFSET_ASSERT(fldLocalIter, pWork, 0);
OFFSET_ASSERT(fldLocalIter, state, 8);
OFFSET_ASSERT(fldLocalIter, slotIdx, 10);
OFFSET_ASSERT(fldLocalIter, entryIdx, 12);
OFFSET_ASSERT(fldLocalIter, groupIdx, 14);

/// Size 0x2A0.
typedef struct fldLocalLightWork_tag
{
    u8 unk0[248]; ///< 0x0
    s64 pTask; ///< 0xF8
    u8 unk100[224]; ///< 0x100
    _A100CA3BDB1E4B3DA18370AC920F8D8E flags; ///< 0x1E0
    u8 unk1e8[176]; ///< 0x1E8
    s64 darkZoneEnable; ///< 0x298
} fldLocalLightWork;
SIZE_ASSERT(fldLocalLightWork, 672);
OFFSET_ASSERT(fldLocalLightWork, unk0, 0);
OFFSET_ASSERT(fldLocalLightWork, pTask, 248);
OFFSET_ASSERT(fldLocalLightWork, unk100, 256);
OFFSET_ASSERT(fldLocalLightWork, flags, 480);
OFFSET_ASSERT(fldLocalLightWork, unk1e8, 488);
OFFSET_ASSERT(fldLocalLightWork, darkZoneEnable, 664);

/// Size 0x2A8.
typedef struct fldLocalObj_tag
{
    u8 unk0[672]; ///< 0x0
    ResrcFieldMng_t *pWork; ///< 0x2A0
} fldLocalObj;
SIZE_ASSERT(fldLocalObj, 680);
OFFSET_ASSERT(fldLocalObj, unk0, 0);
OFFSET_ASSERT(fldLocalObj, pWork, 672);

/// Size 0x2A8.
typedef struct fldLocalWork_tag
{
    u8 unk0[25]; ///< 0x0
    s8 mode; ///< 0x19
    u8 unk1a[26]; ///< 0x1A
    s32 pendingNum; ///< 0x34
    u8 unk38[616]; ///< 0x38
    s64 pBGMap; ///< 0x2A0
} fldLocalWork_t;
SIZE_ASSERT(fldLocalWork_t, 680);
OFFSET_ASSERT(fldLocalWork_t, unk0, 0);
OFFSET_ASSERT(fldLocalWork_t, mode, 25);
OFFSET_ASSERT(fldLocalWork_t, unk1a, 26);
OFFSET_ASSERT(fldLocalWork_t, pendingNum, 52);
OFFSET_ASSERT(fldLocalWork_t, unk38, 56);
OFFSET_ASSERT(fldLocalWork_t, pBGMap, 672);

/// Size 0x1E8.
typedef struct fldMainWorkView1E8A_tag
{
    u8 unk0[481]; ///< 0x0
    u8 flags; ///< 0x1E1
    u8 unk1e2[6]; ///< 0x1E2
} fldMainWorkView1E8A;
SIZE_ASSERT(fldMainWorkView1E8A, 488);
OFFSET_ASSERT(fldMainWorkView1E8A, unk0, 0);
OFFSET_ASSERT(fldMainWorkView1E8A, flags, 481);
OFFSET_ASSERT(fldMainWorkView1E8A, unk1e2, 482);

/// Size 0xA.
typedef struct fldObjIterCursor_tag
{
    u8 unk0[8]; ///< 0x0
    s16 state; ///< 0x8
} fldObjIterCursor;
SIZE_ASSERT(fldObjIterCursor, 10);
OFFSET_ASSERT(fldObjIterCursor, unk0, 0);
OFFSET_ASSERT(fldObjIterCursor, state, 8);

/// Size 0x1E8.
typedef struct fldStateObj_tag
{
    u8 unk0[484]; ///< 0x0
    u8 stateBits; ///< 0x1E4
    u8 unk1e5[3]; ///< 0x1E5
} fldStateObj;
SIZE_ASSERT(fldStateObj, 488);
OFFSET_ASSERT(fldStateObj, unk0, 0);
OFFSET_ASSERT(fldStateObj, stateBits, 484);
OFFSET_ASSERT(fldStateObj, unk1e5, 485);

/// Size 0x16F68.
typedef struct fldTaskHolder_tag
{
    u8 unk0[94040]; ///< 0x0
    s64 taskUid; ///< 0x16F58
    gfdTask *pTask; ///< 0x16F60
} fldTaskHolder;
SIZE_ASSERT(fldTaskHolder, 94056);
OFFSET_ASSERT(fldTaskHolder, unk0, 0);
OFFSET_ASSERT(fldTaskHolder, taskUid, 94040);
OFFSET_ASSERT(fldTaskHolder, pTask, 94048);

/// Size 0x18.
struct sub_B79200_ret_t_4C0_t
{
    u8 unk0[4]; ///< 0x0
    s32 unk4; ///< 0x4
    u8 unk8[8]; ///< 0x8
    s64 unk10; ///< 0x10
};
SIZE_ASSERT(sub_B79200_ret_t_4C0_t, 24);
OFFSET_ASSERT(sub_B79200_ret_t_4C0_t, unk0, 0);
OFFSET_ASSERT(sub_B79200_ret_t_4C0_t, unk4, 4);
OFFSET_ASSERT(sub_B79200_ret_t_4C0_t, unk8, 8);
OFFSET_ASSERT(sub_B79200_ret_t_4C0_t, unk10, 16);

#ifdef __cplusplus
extern "C" {
#endif
void fldLocalApplyEnvironment(fldMainWork_t *pWork);
appResrcUnit *fldLocalGetSlotData(fldLocalCtx *pCtx, u32 slot);
appResrcUnit *fldLocalGetBGResrc(fldMainWork_t *pWork, s16 x, s16 z);
s64 fldLocalFindBGResrc(fldMainWork_t *a0, s16 a1, s16 a2);
appResrcUnit *fldLocalGetIdxBGResrc(fldMainWork_t *pWork, fldLocalBGRef *pRef);
appResrcUnit *fldLocalGetPosBGResrc(fldMainWork_t *pWork, _VmathVector3 *pPos);
s64 fldLocalSearchNearBGResrc(fldLocalWork_t *a0, _VmathVector3 *a1);
void fldLocalNop(void);
void fldLocalReleaseTextureList(fldMainWork_t *pWork);
void fldLocalStartBGSetup(fldMainWork_t *pWork);
s64 fldLocalBGSetupUpdate(gfdTask *id, f32 deltaTime) HIDDEN;
void fldLocalBGSetupShutdown(gfdTask *id) HIDDEN;
s32 fldLocalCheckDungeonFlag_1(fldMainWorkView1E8A *pWork);
void fldLocalAttachCulled(appResrcUnit *pRes, char visible);
s64 fldLocalSwapResrc(appResrcUnit *a0, appResrcUnit *a1, u64 a2);
appResrcUnit *fldLocalLoadResrc(appResrcUnit *result, u64 *a1, s16 a3);
s64 fldLocalSetEnvIndex(fldEnvSlot *a0);
void fldLocalUpdateDarkZoneLight(fldLocalLightWork *pWork, char bForceOff);
char fldLocalSyncBGSetup(fldMainWork_t *pWork);
void fldLocalSetFlag(fldFlagObj *pObj, bool bEnable);
s32 fldLocalCheckStateFlag_0(fldStateObj *a0);
bool fldLocalGetTaskState(fldTaskHolder *holder);
bool fldTestPointInCellObb(fldLocalObj *pObj, _VmathVector3 *pPos);
void fldLocalIterInit(fldLocalIter *iter, appResrcUnit *pRoot);
fldLocalEntry *fldLocalIterGetEntry(fldLocalIter *iter);
bool fldLocalIterIsEnd(fldObjIterCursor *pCursor);
void fldLocalIterNext(fldLocalIter *a0);
extern char FLD_LOCAL_SEARCH_OFFSET[14] HIDDEN;
#ifdef __cplusplus
}
#endif
