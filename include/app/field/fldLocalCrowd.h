#pragma once

#include "types.h"
#include "forward.h"
#include "app/battle/btlAction_types.h"

struct fldCrowdCtrlTaskRef_tag
{
    u8 unk0[72];
    s64 pTarget;
};
SIZE_ASSERT(fldCrowdCtrlTaskRef_tag, 80);
OFFSET_ASSERT(fldCrowdCtrlTaskRef_tag, unk0, 0);
OFFSET_ASSERT(fldCrowdCtrlTaskRef_tag, pTarget, 72);

struct fldCrowd_tag
{
    void *id;
    s32 step;
    s32 flags;
    s32 return_step;
    s32 major;
    s32 minor;
    s32 weather;
    s32 time;
    u8 unk24[4];
    void *pCLT;
    s32 target_num;
    u8 unk34[4];
    void *pTarget;
    PAK_FILE *hScrFile;
    PAK_FILE *hTimeTblFile;
    PAK_FILE *hGrayTblFile;
    void *pScript;
    void *pTimeTbl;
    fldCrowd_tag_68_t *pCurrentTime;
    s32 timeTblNum;
    u8 unk74[4];
    void *pGrayTbl;
    void *pCurrentGray;
    s32 total_num;
    u8 unk8c[4];
    _VmathVector3 pc_pos;
    _VmathVector3 pc_dir;
    _VmathVector3 pc_pos_history[8];
    _VmathVector3 camera_pos;
    _VmathVector3 camera_dir;
    s32 frameCount;
    s32 collisIndex;
    f32 detail_distance;
    f32 calc_distance;
    f32 default_speed;
    f32 frequency;
    void *pList;
    void *pathUnitNum;
    s32 tickCount;
    u8 unk17c[4];
};
SIZE_ASSERT(fldCrowd_tag, 384);
OFFSET_ASSERT(fldCrowd_tag, id, 0);
OFFSET_ASSERT(fldCrowd_tag, step, 8);
OFFSET_ASSERT(fldCrowd_tag, flags, 12);
OFFSET_ASSERT(fldCrowd_tag, return_step, 16);
OFFSET_ASSERT(fldCrowd_tag, major, 20);
OFFSET_ASSERT(fldCrowd_tag, minor, 24);
OFFSET_ASSERT(fldCrowd_tag, weather, 28);
OFFSET_ASSERT(fldCrowd_tag, time, 32);
OFFSET_ASSERT(fldCrowd_tag, unk24, 36);
OFFSET_ASSERT(fldCrowd_tag, pCLT, 40);
OFFSET_ASSERT(fldCrowd_tag, target_num, 48);
OFFSET_ASSERT(fldCrowd_tag, unk34, 52);
OFFSET_ASSERT(fldCrowd_tag, pTarget, 56);
OFFSET_ASSERT(fldCrowd_tag, hScrFile, 64);
OFFSET_ASSERT(fldCrowd_tag, hTimeTblFile, 72);
OFFSET_ASSERT(fldCrowd_tag, hGrayTblFile, 80);
OFFSET_ASSERT(fldCrowd_tag, pScript, 88);
OFFSET_ASSERT(fldCrowd_tag, pTimeTbl, 96);
OFFSET_ASSERT(fldCrowd_tag, pCurrentTime, 104);
OFFSET_ASSERT(fldCrowd_tag, timeTblNum, 112);
OFFSET_ASSERT(fldCrowd_tag, unk74, 116);
OFFSET_ASSERT(fldCrowd_tag, pGrayTbl, 120);
OFFSET_ASSERT(fldCrowd_tag, pCurrentGray, 128);
OFFSET_ASSERT(fldCrowd_tag, total_num, 136);
OFFSET_ASSERT(fldCrowd_tag, unk8c, 140);
OFFSET_ASSERT(fldCrowd_tag, pc_pos, 144);
OFFSET_ASSERT(fldCrowd_tag, pc_dir, 160);
OFFSET_ASSERT(fldCrowd_tag, pc_pos_history, 176);
OFFSET_ASSERT(fldCrowd_tag, camera_pos, 304);
OFFSET_ASSERT(fldCrowd_tag, camera_dir, 320);
OFFSET_ASSERT(fldCrowd_tag, frameCount, 336);
OFFSET_ASSERT(fldCrowd_tag, collisIndex, 340);
OFFSET_ASSERT(fldCrowd_tag, detail_distance, 344);
OFFSET_ASSERT(fldCrowd_tag, calc_distance, 348);
OFFSET_ASSERT(fldCrowd_tag, default_speed, 352);
OFFSET_ASSERT(fldCrowd_tag, frequency, 356);
OFFSET_ASSERT(fldCrowd_tag, pList, 360);
OFFSET_ASSERT(fldCrowd_tag, pathUnitNum, 368);
OFFSET_ASSERT(fldCrowd_tag, tickCount, 376);
OFFSET_ASSERT(fldCrowd_tag, unk17c, 380);

struct fldCrowd_tag_68_t
{
    u8 unk0[9];
    u8 isEnabled;
};
SIZE_ASSERT(fldCrowd_tag_68_t, 10);
OFFSET_ASSERT(fldCrowd_tag_68_t, unk0, 0);
OFFSET_ASSERT(fldCrowd_tag_68_t, isEnabled, 9);

#ifdef __cplusplus
extern "C" {
#endif
void fldLocalGetMapDestination(fldMainWork_tag *pWork, fldMapDest_tag *pMapDest, s32 index);
void createCrowdObject(fldCrowdCtrlTaskRef_tag *a0);
void syncCrowdObject(fldCrowd_tag *pWork);
#ifdef __cplusplus
}
#endif
