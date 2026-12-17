#pragma once

#include "types.h"
#include "forward.h"
#include "app/battle/btlAction_types.h"

/// Size 0x50.
typedef struct fldCrowdCtrlTaskRef_tag
{
    u8 unk0[72]; ///< 0x0
    s64 pTarget; ///< 0x48
} fldCrowdCtrlTaskRef;
SIZE_ASSERT(fldCrowdCtrlTaskRef, 80);
OFFSET_ASSERT(fldCrowdCtrlTaskRef, unk0, 0);
OFFSET_ASSERT(fldCrowdCtrlTaskRef, pTarget, 72);

/// Size 0x180.
typedef struct fldCrowd_tag
{
    void *id; ///< 0x0
    s32 step; ///< 0x8
    s32 flags; ///< 0xC
    s32 return_step; ///< 0x10
    s32 major; ///< 0x14
    s32 minor; ///< 0x18
    s32 weather; ///< 0x1C
    s32 time; ///< 0x20
    s32 isReady; ///< 0x24
    void *pCLT; ///< 0x28
    s32 target_num; ///< 0x30
    u8 unk34[4]; ///< 0x34
    void *pTarget; ///< 0x38
    PAK_FILE *hScrFile; ///< 0x40
    PAK_FILE *hTimeTblFile; ///< 0x48
    PAK_FILE *hGrayTblFile; ///< 0x50
    void *pScript; ///< 0x58
    void *pTimeTbl; ///< 0x60
    fldCrowd_tag_68_t *pCurrentTime; ///< 0x68
    s32 timeTblNum; ///< 0x70
    u8 unk74[4]; ///< 0x74
    void *pGrayTbl; ///< 0x78
    void *pCurrentGray; ///< 0x80
    s32 total_num; ///< 0x88
    u8 unk8c[4]; ///< 0x8C
    _VmathVector3 pc_pos; ///< 0x90
    _VmathVector3 pc_dir; ///< 0xA0
    _VmathVector3 pc_pos_history[8]; ///< 0xB0
    _VmathVector3 camera_pos; ///< 0x130
    _VmathVector3 camera_dir; ///< 0x140
    s32 frameCount; ///< 0x150
    s32 collisIndex; ///< 0x154
    f32 detail_distance; ///< 0x158
    f32 calc_distance; ///< 0x15C
    f32 default_speed; ///< 0x160
    f32 frequency; ///< 0x164
    void *pList; ///< 0x168
    void *pathUnitNum; ///< 0x170
    s32 tickCount; ///< 0x178
    u8 unk17c[4]; ///< 0x17C
} fldCrowd_t;
SIZE_ASSERT(fldCrowd_t, 384);
OFFSET_ASSERT(fldCrowd_t, id, 0);
OFFSET_ASSERT(fldCrowd_t, step, 8);
OFFSET_ASSERT(fldCrowd_t, flags, 12);
OFFSET_ASSERT(fldCrowd_t, return_step, 16);
OFFSET_ASSERT(fldCrowd_t, major, 20);
OFFSET_ASSERT(fldCrowd_t, minor, 24);
OFFSET_ASSERT(fldCrowd_t, weather, 28);
OFFSET_ASSERT(fldCrowd_t, time, 32);
OFFSET_ASSERT(fldCrowd_t, isReady, 36);
OFFSET_ASSERT(fldCrowd_t, pCLT, 40);
OFFSET_ASSERT(fldCrowd_t, target_num, 48);
OFFSET_ASSERT(fldCrowd_t, unk34, 52);
OFFSET_ASSERT(fldCrowd_t, pTarget, 56);
OFFSET_ASSERT(fldCrowd_t, hScrFile, 64);
OFFSET_ASSERT(fldCrowd_t, hTimeTblFile, 72);
OFFSET_ASSERT(fldCrowd_t, hGrayTblFile, 80);
OFFSET_ASSERT(fldCrowd_t, pScript, 88);
OFFSET_ASSERT(fldCrowd_t, pTimeTbl, 96);
OFFSET_ASSERT(fldCrowd_t, pCurrentTime, 104);
OFFSET_ASSERT(fldCrowd_t, timeTblNum, 112);
OFFSET_ASSERT(fldCrowd_t, unk74, 116);
OFFSET_ASSERT(fldCrowd_t, pGrayTbl, 120);
OFFSET_ASSERT(fldCrowd_t, pCurrentGray, 128);
OFFSET_ASSERT(fldCrowd_t, total_num, 136);
OFFSET_ASSERT(fldCrowd_t, unk8c, 140);
OFFSET_ASSERT(fldCrowd_t, pc_pos, 144);
OFFSET_ASSERT(fldCrowd_t, pc_dir, 160);
OFFSET_ASSERT(fldCrowd_t, pc_pos_history, 176);
OFFSET_ASSERT(fldCrowd_t, camera_pos, 304);
OFFSET_ASSERT(fldCrowd_t, camera_dir, 320);
OFFSET_ASSERT(fldCrowd_t, frameCount, 336);
OFFSET_ASSERT(fldCrowd_t, collisIndex, 340);
OFFSET_ASSERT(fldCrowd_t, detail_distance, 344);
OFFSET_ASSERT(fldCrowd_t, calc_distance, 348);
OFFSET_ASSERT(fldCrowd_t, default_speed, 352);
OFFSET_ASSERT(fldCrowd_t, frequency, 356);
OFFSET_ASSERT(fldCrowd_t, pList, 360);
OFFSET_ASSERT(fldCrowd_t, pathUnitNum, 368);
OFFSET_ASSERT(fldCrowd_t, tickCount, 376);
OFFSET_ASSERT(fldCrowd_t, unk17c, 380);

/// Size 0xA.
struct fldCrowd_tag_68_t
{
    u8 unk0[9]; ///< 0x0
    u8 isEnabled; ///< 0x9
};
SIZE_ASSERT(fldCrowd_tag_68_t, 10);
OFFSET_ASSERT(fldCrowd_tag_68_t, unk0, 0);
OFFSET_ASSERT(fldCrowd_tag_68_t, isEnabled, 9);

#ifdef __cplusplus
extern "C" {
#endif
void fldLocalGetMapDestination(fldMainWork_t *pWork, fldMapDest_t *pMapDest, s32 index);
void createCrowdObject(fldCrowdCtrlTaskRef *a0);
void syncCrowdObject(fldCrowd_t *pWork);
#ifdef __cplusplus
}
#endif
