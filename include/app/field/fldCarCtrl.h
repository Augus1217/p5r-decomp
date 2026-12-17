#pragma once

#include "types.h"
#include "forward.h"

struct fldCarCtrlInfo_tag
{
    u8 unk0[8];
    s64 pTarget;
};
SIZE_ASSERT(fldCarCtrlInfo_tag, 16);
OFFSET_ASSERT(fldCarCtrlInfo_tag, unk0, 0);
OFFSET_ASSERT(fldCarCtrlInfo_tag, pTarget, 8);

struct fldCarCtrlOwner_tag
{
    u8 unk0[72];
    fldCarCtrlTimeScaleState_tag *pTimeScale;
};
SIZE_ASSERT(fldCarCtrlOwner_tag, 80);
OFFSET_ASSERT(fldCarCtrlOwner_tag, unk0, 0);
OFFSET_ASSERT(fldCarCtrlOwner_tag, pTimeScale, 72);

struct fldCarCtrlParam_tag
{
    s32 state;
    s32 prevState;
};
SIZE_ASSERT(fldCarCtrlParam_tag, 8);
OFFSET_ASSERT(fldCarCtrlParam_tag, state, 0);
OFFSET_ASSERT(fldCarCtrlParam_tag, prevState, 4);

struct fldCarCtrlRequest_tag
{
    u8 unk0[4];
    s32 count;
    u8 unk8[2744];
    s64 pSlotList;
};
SIZE_ASSERT(fldCarCtrlRequest_tag, 2760);
OFFSET_ASSERT(fldCarCtrlRequest_tag, unk0, 0);
OFFSET_ASSERT(fldCarCtrlRequest_tag, count, 4);
OFFSET_ASSERT(fldCarCtrlRequest_tag, unk8, 8);
OFFSET_ASSERT(fldCarCtrlRequest_tag, pSlotList, 2752);

struct fldCarCtrlResrcUnit_tag
{
    u8 unk0[8];
    s64 pHold;
};
SIZE_ASSERT(fldCarCtrlResrcUnit_tag, 16);
OFFSET_ASSERT(fldCarCtrlResrcUnit_tag, unk0, 0);
OFFSET_ASSERT(fldCarCtrlResrcUnit_tag, pHold, 8);

struct fldCarCtrlSlotEntry_tag
{
    u8 unk0[32];
    s64 pRef;
};
SIZE_ASSERT(fldCarCtrlSlotEntry_tag, 40);
OFFSET_ASSERT(fldCarCtrlSlotEntry_tag, unk0, 0);
OFFSET_ASSERT(fldCarCtrlSlotEntry_tag, pRef, 32);

struct fldCarCtrlSlotList_tag
{
    u8 flags;
    u8 subFlags;
    u8 unk2[6];
    fldCarCtrlSlotRef_tag *pRef;
    u8 unk10[8];
    fldCarCtrlSlotEntry_tag *pEntry;
    s64 pFlags;
    u8 unk28[72];
    s32 paramIdx;
    u8 unk74[156];
};
SIZE_ASSERT(fldCarCtrlSlotList_tag, 272);
OFFSET_ASSERT(fldCarCtrlSlotList_tag, flags, 0);
OFFSET_ASSERT(fldCarCtrlSlotList_tag, subFlags, 1);
OFFSET_ASSERT(fldCarCtrlSlotList_tag, unk2, 2);
OFFSET_ASSERT(fldCarCtrlSlotList_tag, pRef, 8);
OFFSET_ASSERT(fldCarCtrlSlotList_tag, unk10, 16);
OFFSET_ASSERT(fldCarCtrlSlotList_tag, pEntry, 24);
OFFSET_ASSERT(fldCarCtrlSlotList_tag, pFlags, 32);
OFFSET_ASSERT(fldCarCtrlSlotList_tag, unk28, 40);
OFFSET_ASSERT(fldCarCtrlSlotList_tag, paramIdx, 112);
OFFSET_ASSERT(fldCarCtrlSlotList_tag, unk74, 116);

struct fldCarCtrlSlotRef_tag
{
    u8 unk0[8];
    s64 pUnit;
};
SIZE_ASSERT(fldCarCtrlSlotRef_tag, 16);
OFFSET_ASSERT(fldCarCtrlSlotRef_tag, unk0, 0);
OFFSET_ASSERT(fldCarCtrlSlotRef_tag, pUnit, 8);

struct fldCarCtrlTimeScaleState_tag
{
    u8 unk0[72];
    f32 scale;
};
SIZE_ASSERT(fldCarCtrlTimeScaleState_tag, 76);
OFFSET_ASSERT(fldCarCtrlTimeScaleState_tag, unk0, 0);
OFFSET_ASSERT(fldCarCtrlTimeScaleState_tag, scale, 72);

struct fldCarCtrlWork_tag
{
    u8 unk0[72];
    fldCarCtrlInfo_tag *pInfo;
};
SIZE_ASSERT(fldCarCtrlWork_tag, 80);
OFFSET_ASSERT(fldCarCtrlWork_tag, unk0, 0);
OFFSET_ASSERT(fldCarCtrlWork_tag, pInfo, 72);

struct fldCarObjectWork_tag
{
    u8 unk0[72];
    fldCarCtrlParam_tag *pParam;
};
SIZE_ASSERT(fldCarObjectWork_tag, 80);
OFFSET_ASSERT(fldCarObjectWork_tag, unk0, 0);
OFFSET_ASSERT(fldCarObjectWork_tag, pParam, 72);

struct fldPCDPosQuery_tag
{
    f32 posX;
    f32 posY;
    f32 posZ;
};
SIZE_ASSERT(fldPCDPosQuery_tag, 12);
OFFSET_ASSERT(fldPCDPosQuery_tag, posX, 0);
OFFSET_ASSERT(fldPCDPosQuery_tag, posY, 4);
OFFSET_ASSERT(fldPCDPosQuery_tag, posZ, 8);

#ifdef __cplusplus
extern "C" {
#endif
s64 fldCarCtrlGetFileName(s64 a1);
s64 fldCarCtrlTask(s64 a1, void *a1_);
s64 fldCarCtrlUpdate(gfdTask_tag *a1, long double a1_);
void fldCarCtrlShutdown(gfdTask_tag *id);
void fldCarCtrlPause(fldCarObjectWork_tag *a0, char a1);
s64 fldCarCtrlSetBodyColor(gfdMesh_tag *a0);
void fldCarCtrlSetEnable(appResrcUnit_tag *unit, char enable);
void fldCarCtrlRemove(fldCarCtrlWork_tag *a0);
void fldCarCtrlSetTimeScale(fldCarCtrlOwner_tag *a0, f32 a1);
void freePathCarResrc(fldCarCtrlResrcUnit_tag *a0, fldCarCtrlRequest_tag *a1, fldCarCtrlSlotList_tag *a2);
f32 fldPlaneSetFromPoints(fldPCDPosQuery_tag *pPlane, fldPCDPosQuery_tag *p0, fldPCDPosQuery_tag *p1, fldPCDPosQuery_tag *p2);
#ifdef __cplusplus
}
#endif
