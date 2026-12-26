#pragma once

#include "types.h"
#include "forward.h"

/// Size 0x10.
typedef struct fldCarCtrlInfo_tag
{
    u8 unk0[8]; ///< 0x0
    s64 pTarget; ///< 0x8
} fldCarCtrlInfo;
SIZE_ASSERT(fldCarCtrlInfo, 16);
OFFSET_ASSERT(fldCarCtrlInfo, unk0, 0);
OFFSET_ASSERT(fldCarCtrlInfo, pTarget, 8);

/// Size 0x50.
typedef struct fldCarCtrlOwner_tag
{
    u8 unk0[72]; ///< 0x0
    fldCarCtrlTimeScaleState *pTimeScale; ///< 0x48
} fldCarCtrlOwner;
SIZE_ASSERT(fldCarCtrlOwner, 80);
OFFSET_ASSERT(fldCarCtrlOwner, unk0, 0);
OFFSET_ASSERT(fldCarCtrlOwner, pTimeScale, 72);

/// Size 0x8.
typedef struct fldCarCtrlParam_tag
{
    s32 state; ///< 0x0
    s32 prevState; ///< 0x4
} fldCarCtrlParam;
SIZE_ASSERT(fldCarCtrlParam, 8);
OFFSET_ASSERT(fldCarCtrlParam, state, 0);
OFFSET_ASSERT(fldCarCtrlParam, prevState, 4);

/// Size 0xAC8.
typedef struct fldCarCtrlRequest_tag
{
    u8 unk0[4]; ///< 0x0
    s32 count; ///< 0x4
    u8 unk8[2744]; ///< 0x8
    fldCarCtrlSlotList *pSlotList; ///< 0xAC0
} fldCarCtrlRequest;
SIZE_ASSERT(fldCarCtrlRequest, 2760);
OFFSET_ASSERT(fldCarCtrlRequest, unk0, 0);
OFFSET_ASSERT(fldCarCtrlRequest, count, 4);
OFFSET_ASSERT(fldCarCtrlRequest, unk8, 8);
OFFSET_ASSERT(fldCarCtrlRequest, pSlotList, 2752);

/// Size 0x10.
typedef struct fldCarCtrlResrcUnit_tag
{
    u8 unk0[8]; ///< 0x0
    resrcSoundHoldStop *pHold; ///< 0x8
} fldCarCtrlResrcUnit;
SIZE_ASSERT(fldCarCtrlResrcUnit, 16);
OFFSET_ASSERT(fldCarCtrlResrcUnit, unk0, 0);
OFFSET_ASSERT(fldCarCtrlResrcUnit, pHold, 8);

/// Size 0x28.
typedef struct fldCarCtrlSlotEntry_tag
{
    u8 unk0[32]; ///< 0x0
    void *pRef; ///< 0x20
} fldCarCtrlSlotEntry;
SIZE_ASSERT(fldCarCtrlSlotEntry, 40);
OFFSET_ASSERT(fldCarCtrlSlotEntry, unk0, 0);
OFFSET_ASSERT(fldCarCtrlSlotEntry, pRef, 32);

/// Size 0x20.
typedef struct fldCarCtrlSlotFlags_tag
{
    u8 flags; ///< 0x0
    u8 unk1[23]; ///< 0x1
    s64 pOwner; ///< 0x18
} fldCarCtrlSlotFlags;
SIZE_ASSERT(fldCarCtrlSlotFlags, 32);
OFFSET_ASSERT(fldCarCtrlSlotFlags, flags, 0);
OFFSET_ASSERT(fldCarCtrlSlotFlags, unk1, 1);
OFFSET_ASSERT(fldCarCtrlSlotFlags, pOwner, 24);

/// Size 0x110.
typedef struct fldCarCtrlSlotList_tag
{
    u8 flags; ///< 0x0
    u8 subFlags; ///< 0x1
    u8 unk2[6]; ///< 0x2
    fldCarCtrlSlotRef *pRef; ///< 0x8
    u8 unk10[8]; ///< 0x10
    fldCarCtrlSlotEntry *pEntry; ///< 0x18
    fldCarCtrlSlotFlags *pFlags; ///< 0x20
    u8 unk28[72]; ///< 0x28
    s32 paramIdx; ///< 0x70
    u8 unk74[156]; ///< 0x74
} fldCarCtrlSlotList;
SIZE_ASSERT(fldCarCtrlSlotList, 272);
OFFSET_ASSERT(fldCarCtrlSlotList, flags, 0);
OFFSET_ASSERT(fldCarCtrlSlotList, subFlags, 1);
OFFSET_ASSERT(fldCarCtrlSlotList, unk2, 2);
OFFSET_ASSERT(fldCarCtrlSlotList, pRef, 8);
OFFSET_ASSERT(fldCarCtrlSlotList, unk10, 16);
OFFSET_ASSERT(fldCarCtrlSlotList, pEntry, 24);
OFFSET_ASSERT(fldCarCtrlSlotList, pFlags, 32);
OFFSET_ASSERT(fldCarCtrlSlotList, unk28, 40);
OFFSET_ASSERT(fldCarCtrlSlotList, paramIdx, 112);
OFFSET_ASSERT(fldCarCtrlSlotList, unk74, 116);

/// Size 0x10.
typedef struct fldCarCtrlSlotRef_tag
{
    u8 unk0[8]; ///< 0x0
    appResrcUnit *pUnit; ///< 0x8
} fldCarCtrlSlotRef;
SIZE_ASSERT(fldCarCtrlSlotRef, 16);
OFFSET_ASSERT(fldCarCtrlSlotRef, unk0, 0);
OFFSET_ASSERT(fldCarCtrlSlotRef, pUnit, 8);

/// Size 0x4C.
typedef struct fldCarCtrlTimeScaleState_tag
{
    u8 unk0[72]; ///< 0x0
    f32 scale; ///< 0x48
} fldCarCtrlTimeScaleState;
SIZE_ASSERT(fldCarCtrlTimeScaleState, 76);
OFFSET_ASSERT(fldCarCtrlTimeScaleState, unk0, 0);
OFFSET_ASSERT(fldCarCtrlTimeScaleState, scale, 72);

/// Size 0x50.
typedef struct fldCarCtrlWork_tag
{
    u8 unk0[72]; ///< 0x0
    fldCarCtrlInfo *pInfo; ///< 0x48
} fldCarCtrlWork;
SIZE_ASSERT(fldCarCtrlWork, 80);
OFFSET_ASSERT(fldCarCtrlWork, unk0, 0);
OFFSET_ASSERT(fldCarCtrlWork, pInfo, 72);

/// Size 0x50.
typedef struct fldCarObjectWork_tag
{
    u8 unk0[72]; ///< 0x0
    fldCarCtrlParam *pParam; ///< 0x48
} fldCarObjectWork;
SIZE_ASSERT(fldCarObjectWork, 80);
OFFSET_ASSERT(fldCarObjectWork, unk0, 0);
OFFSET_ASSERT(fldCarObjectWork, pParam, 72);

/// Size 0xC.
typedef struct fldPCDPosQuery_tag
{
    f32 posX; ///< 0x0
    f32 posY; ///< 0x4
    f32 posZ; ///< 0x8
} fldPCDPosQuery;
SIZE_ASSERT(fldPCDPosQuery, 12);
OFFSET_ASSERT(fldPCDPosQuery, posX, 0);
OFFSET_ASSERT(fldPCDPosQuery, posY, 4);
OFFSET_ASSERT(fldPCDPosQuery, posZ, 8);

#ifdef __cplusplus
extern "C" {
#endif
s64 fldCarCtrlGetFileName(s64 a1);
s64 fldCarCtrlTask(s64 a1, void *a2);
s64 fldCarCtrlUpdate(gfdTask *a1, long double a2) HIDDEN;
void fldCarCtrlShutdown(gfdTask *id) HIDDEN;
void fldCarCtrlPause(fldCarObjectWork *pWork, bool bPause);
s64 fldCarCtrlSetBodyColor(gfdMesh *pMesh);
void fldCarCtrlSetEnable(fldCarObjectWork *pWork, bool bEnable);
void fldCarCtrlRemove(fldCarCtrlWork *pWork);
void fldCarCtrlSetTimeScale(fldCarCtrlOwner *pOwner, f32 timeScale);
void freePathCarResrc(fldCarCtrlResrcUnit *a0, fldCarCtrlRequest *a1, fldCarCtrlSlotList *a2);
f32 fldPlaneSetFromPoints(fldPCDPosQuery *pPlane, fldPCDPosQuery *p0, fldPCDPosQuery *p1, fldPCDPosQuery *p2);
extern s32 fldCarCtrlParamTable[14][4] HIDDEN;
#ifdef __cplusplus
}
#endif
