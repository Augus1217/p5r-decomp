#pragma once

#include "types.h"
#include "forward.h"

struct fldCrowdUnitCtrl_tag
{
    u8 unk0[72];
    s64 pWork;
};
SIZE_ASSERT(fldCrowdUnitCtrl_tag, 80);
OFFSET_ASSERT(fldCrowdUnitCtrl_tag, unk0, 0);
OFFSET_ASSERT(fldCrowdUnitCtrl_tag, pWork, 72);

struct fldCrowdUnitDestCtrl_tag
{
    u8 unk0[72];
    s64 pWork;
};
SIZE_ASSERT(fldCrowdUnitDestCtrl_tag, 80);
OFFSET_ASSERT(fldCrowdUnitDestCtrl_tag, unk0, 0);
OFFSET_ASSERT(fldCrowdUnitDestCtrl_tag, pWork, 72);

struct fldCrowdUnitElemSetArg_tag
{
    u8 unk0[72];
    fldCrowdUnitGroupState_tag *pGroupState;
};
SIZE_ASSERT(fldCrowdUnitElemSetArg_tag, 80);
OFFSET_ASSERT(fldCrowdUnitElemSetArg_tag, unk0, 0);
OFFSET_ASSERT(fldCrowdUnitElemSetArg_tag, pGroupState, 72);

struct fldCrowdUnitGroupIndexList_tag
{
    u8 unk0[9];
    u8 groupNum;
};
SIZE_ASSERT(fldCrowdUnitGroupIndexList_tag, 10);
OFFSET_ASSERT(fldCrowdUnitGroupIndexList_tag, unk0, 0);
OFFSET_ASSERT(fldCrowdUnitGroupIndexList_tag, groupNum, 9);

struct fldCrowdUnitGroupState_tag
{
    u8 unk0[104];
    fldCrowdUnitGroupIndexList_tag *pIndexList;
};
SIZE_ASSERT(fldCrowdUnitGroupState_tag, 112);
OFFSET_ASSERT(fldCrowdUnitGroupState_tag, unk0, 0);
OFFSET_ASSERT(fldCrowdUnitGroupState_tag, pIndexList, 104);

struct fldCrowdUnitNpcExtra_tag
{
    u8 unk0[1184];
    f32 npcScale;
};
SIZE_ASSERT(fldCrowdUnitNpcExtra_tag, 1188);
OFFSET_ASSERT(fldCrowdUnitNpcExtra_tag, unk0, 0);
OFFSET_ASSERT(fldCrowdUnitNpcExtra_tag, npcScale, 1184);

struct fldCrowdUnitNpc_tag
{
    u8 unk0[72];
    fldCrowdUnitNpcExtra_tag *pExtra;
};
SIZE_ASSERT(fldCrowdUnitNpc_tag, 80);
OFFSET_ASSERT(fldCrowdUnitNpc_tag, unk0, 0);
OFFSET_ASSERT(fldCrowdUnitNpc_tag, pExtra, 72);

struct fldCrowdUnitVisible_tag
{
    u8 flags;
    u8 unk1[95];
    s64 pUnits;
};
SIZE_ASSERT(fldCrowdUnitVisible_tag, 104);
OFFSET_ASSERT(fldCrowdUnitVisible_tag, flags, 0);
OFFSET_ASSERT(fldCrowdUnitVisible_tag, unk1, 1);
OFFSET_ASSERT(fldCrowdUnitVisible_tag, pUnits, 96);

struct fldDivNoRecordExtra_tag
{
    u8 unk0[56];
    s32 value;
};
SIZE_ASSERT(fldDivNoRecordExtra_tag, 60);
OFFSET_ASSERT(fldDivNoRecordExtra_tag, unk0, 0);
OFFSET_ASSERT(fldDivNoRecordExtra_tag, value, 56);

struct fldDivNoRecord_tag
{
    u8 unk0[72];
    fldDivNoRecordExtra_tag *pExtra;
};
SIZE_ASSERT(fldDivNoRecord_tag, 80);
OFFSET_ASSERT(fldDivNoRecord_tag, unk0, 0);
OFFSET_ASSERT(fldDivNoRecord_tag, pExtra, 72);

struct fldDngFilterEntry_tag
{
    u8 unk0[16];
    s32 flags;
};
SIZE_ASSERT(fldDngFilterEntry_tag, 20);
OFFSET_ASSERT(fldDngFilterEntry_tag, unk0, 0);
OFFSET_ASSERT(fldDngFilterEntry_tag, flags, 16);

struct fldDngFilter_tag
{
    u8 unk0[72];
    fldDngFilterEntry_tag *pEntry;
};
SIZE_ASSERT(fldDngFilter_tag, 80);
OFFSET_ASSERT(fldDngFilter_tag, unk0, 0);
OFFSET_ASSERT(fldDngFilter_tag, pEntry, 72);

struct fldHitFrame_tag
{
    u8 unk0[72];
    s64 pParent;
};
SIZE_ASSERT(fldHitFrame_tag, 80);
OFFSET_ASSERT(fldHitFrame_tag, unk0, 0);
OFFSET_ASSERT(fldHitFrame_tag, pParent, 72);

struct fldHitObjectExtra_tag
{
    u8 unk0[1176];
    s32 savedVal;
    s32 curVal;
};
SIZE_ASSERT(fldHitObjectExtra_tag, 1184);
OFFSET_ASSERT(fldHitObjectExtra_tag, unk0, 0);
OFFSET_ASSERT(fldHitObjectExtra_tag, savedVal, 1176);
OFFSET_ASSERT(fldHitObjectExtra_tag, curVal, 1180);

struct fldHitObjectWork_tag
{
    u8 unk0[72];
    fldHitObjectExtra_tag *pParam;
};
SIZE_ASSERT(fldHitObjectWork_tag, 80);
OFFSET_ASSERT(fldHitObjectWork_tag, unk0, 0);
OFFSET_ASSERT(fldHitObjectWork_tag, pParam, 72);

struct fldResrcEntryDetail_tag
{
    u8 unk0[4];
    s16 unk4;
    u8 unk6[158];
    s32 unka4;
};
SIZE_ASSERT(fldResrcEntryDetail_tag, 168);
OFFSET_ASSERT(fldResrcEntryDetail_tag, unk0, 0);
OFFSET_ASSERT(fldResrcEntryDetail_tag, unk4, 4);
OFFSET_ASSERT(fldResrcEntryDetail_tag, unk6, 6);
OFFSET_ASSERT(fldResrcEntryDetail_tag, unka4, 164);

struct fldResrcEntry_tag
{
    u8 unk0[12];
    s32 partNum;
    s32 flags;
    u8 unk14[76];
    fldResrcEntryDetail_tag *unk60;
};
SIZE_ASSERT(fldResrcEntry_tag, 104);
OFFSET_ASSERT(fldResrcEntry_tag, unk0, 0);
OFFSET_ASSERT(fldResrcEntry_tag, partNum, 12);
OFFSET_ASSERT(fldResrcEntry_tag, flags, 16);
OFFSET_ASSERT(fldResrcEntry_tag, unk14, 20);
OFFSET_ASSERT(fldResrcEntry_tag, unk60, 96);

struct fldResrcRecordExtra_tag
{
    u8 unk0[56];
    s32 value;
};
SIZE_ASSERT(fldResrcRecordExtra_tag, 60);
OFFSET_ASSERT(fldResrcRecordExtra_tag, unk0, 0);
OFFSET_ASSERT(fldResrcRecordExtra_tag, value, 56);

struct fldResrcRecord_t
{
    u8 unk0[72];
    fldResrcEntry_tag *pEntry;
};
SIZE_ASSERT(fldResrcRecord_t, 80);
OFFSET_ASSERT(fldResrcRecord_t, unk0, 0);
OFFSET_ASSERT(fldResrcRecord_t, pEntry, 72);

struct fldResrcRecord_tag
{
    u8 unk0[72];
    fldResrcRecordExtra_tag *pExtra;
};
SIZE_ASSERT(fldResrcRecord_tag, 80);
OFFSET_ASSERT(fldResrcRecord_tag, unk0, 0);
OFFSET_ASSERT(fldResrcRecord_tag, pExtra, 72);

struct fldUnitCameraRotation_tag
{
    u8 unk0[4];
    s32 rotY;
    s32 rotZ;
    u8 unkc[4];
};
SIZE_ASSERT(fldUnitCameraRotation_tag, 16);
OFFSET_ASSERT(fldUnitCameraRotation_tag, unk0, 0);
OFFSET_ASSERT(fldUnitCameraRotation_tag, rotY, 4);
OFFSET_ASSERT(fldUnitCameraRotation_tag, rotZ, 8);
OFFSET_ASSERT(fldUnitCameraRotation_tag, unkc, 12);

#ifdef __cplusplus
extern "C" {
#endif
s64 fldCrowdUnitEffectUpdate(fldCrossFadeTask_tag *a0);
s64 fldCrowdCtrlTaskFree(gfdTask_tag *a0);
void fldCrowdUnitSetEnable(fldResrcRecord_t *a0, char a1);
bool fldCrowdUnitIsActive(fldResrcRecord_t *a0);
s64 fldHitGetFrame(fldHitFrame_tag *a0);
void fldCrowdUnitSetAttached(fldResrcRecord_t *record, s64 attach);
void fldCrowdCtrlRemoveDest(gfdItemArray_tag *result);
void fldCrowdUnitResetPlayState(fldResrcRecord_t *a0);
void fldCrowdUnitSetMoveSpd(fldCrowdUnitNpc_tag *a0, f32 a1);
void fldCrowdUnitSetElemValue(fldCrowdUnitElemSetArg_tag *a0, s64 a1);
s64 fldCrowdUnitCheckCollision(fldCrowdUnitCtrl_tag *a0, f32 *a1, f32 *a2, u32 *a3);
s64 fldCrowdUnitUpdateGroup(fldResrcRecord_t *a0, appResrcUnit_tag **a1, s32 a2);
s64 fldCrowdUnitQueueEntry(gfdTask_tag *a0, u64 a1, _VmathVector3 *a2, fldUnitCameraRotation_tag *a3);
void fldCrowdUnitUpdateDest(fldResrcRecord_t *a0, s32 a1, char a2);
void fldCrowdUnitUpdateAllDest(fldResrcRecord_t *a0, fldMapDest_tag *a1, s32 a2);
void fldCrowdUnitUpdateDestList(fldCrowdUnitDestCtrl_tag *a0, fldMapDest_tag *a1, s32 a2);
fldCrowdUnitVisible_tag *fldCrowdUnitSetPathVisible(fldCrowdUnitVisible_tag *result, s32 a1, char a3);
fldCrowdUnitVisible_tag *fldCrowdUnitSetPathVisibleAll(fldCrowdUnitVisible_tag *result, char a1);
bool fldCrowdUnitIsMoveReady(fldResrcRecord_t *a0);
void fldCrowdUnitSetBbEffectVisible(fldResrcRecord_t *a0, char a1);
void fldSetFilterEnable(fldDngFilter_tag *a0, char a1);
void fldCrowdUnitSetPathWait(u32 *a0, s32 a1, char a2);
bool fldCrowdUnitHasPending(fldResrcRecord_t *a0, s32 a1);
s64 fldLocalCheckCrowdPath(fldResrcRecord_t *a0, s32 a1);
void fldCrowdUnitRepop(fldResrcRecord_t *a0, s32 a1);
void fldHitObjectResetParam(fldHitObjectWork_tag *a0);
void fldCrowdUnitSetDivNo(fldResrcRecord_tag *a0, s32 a1);
s32 fldCrowdUnitGetDivNo(fldDivNoRecord_tag *a0);
void fldCrowdUnitSetMessage(void);
#ifdef __cplusplus
}
#endif
