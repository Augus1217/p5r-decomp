#pragma once

#include "types.h"
#include "forward.h"

struct evtMoveDirectFileInput_tag
{
    s32 moveType;
    s32 posX;
    s32 posY;
    s32 posZ;
    s32 fromX;
    s32 fromY;
    s32 fromZ;
    s32 dirX;
    s32 dirY;
    u8 unk24[16];
    s32 speed;
    s32 startTime;
    s32 endTime;
    s32 holdTime;
    s32 accel;
    s32 endX;
    s32 endY;
    s32 endZ;
    s32 endRatio;
    s32 scale;
    s32 repeatNum;
    s32 pathId;
    s32 subId;
    s32 easeType;
    s32 curveType;
    s32 count;
    u8 unk74[4];
};
SIZE_ASSERT(evtMoveDirectFileInput_tag, 120);
OFFSET_ASSERT(evtMoveDirectFileInput_tag, moveType, 0);
OFFSET_ASSERT(evtMoveDirectFileInput_tag, posX, 4);
OFFSET_ASSERT(evtMoveDirectFileInput_tag, posY, 8);
OFFSET_ASSERT(evtMoveDirectFileInput_tag, posZ, 12);
OFFSET_ASSERT(evtMoveDirectFileInput_tag, fromX, 16);
OFFSET_ASSERT(evtMoveDirectFileInput_tag, fromY, 20);
OFFSET_ASSERT(evtMoveDirectFileInput_tag, fromZ, 24);
OFFSET_ASSERT(evtMoveDirectFileInput_tag, dirX, 28);
OFFSET_ASSERT(evtMoveDirectFileInput_tag, dirY, 32);
OFFSET_ASSERT(evtMoveDirectFileInput_tag, unk24, 36);
OFFSET_ASSERT(evtMoveDirectFileInput_tag, speed, 52);
OFFSET_ASSERT(evtMoveDirectFileInput_tag, startTime, 56);
OFFSET_ASSERT(evtMoveDirectFileInput_tag, endTime, 60);
OFFSET_ASSERT(evtMoveDirectFileInput_tag, holdTime, 64);
OFFSET_ASSERT(evtMoveDirectFileInput_tag, accel, 68);
OFFSET_ASSERT(evtMoveDirectFileInput_tag, endX, 72);
OFFSET_ASSERT(evtMoveDirectFileInput_tag, endY, 76);
OFFSET_ASSERT(evtMoveDirectFileInput_tag, endZ, 80);
OFFSET_ASSERT(evtMoveDirectFileInput_tag, endRatio, 84);
OFFSET_ASSERT(evtMoveDirectFileInput_tag, scale, 88);
OFFSET_ASSERT(evtMoveDirectFileInput_tag, repeatNum, 92);
OFFSET_ASSERT(evtMoveDirectFileInput_tag, pathId, 96);
OFFSET_ASSERT(evtMoveDirectFileInput_tag, subId, 100);
OFFSET_ASSERT(evtMoveDirectFileInput_tag, easeType, 104);
OFFSET_ASSERT(evtMoveDirectFileInput_tag, curveType, 108);
OFFSET_ASSERT(evtMoveDirectFileInput_tag, count, 112);
OFFSET_ASSERT(evtMoveDirectFileInput_tag, unk74, 116);

#ifdef __cplusplus
extern "C" {
#endif
char evtCommandRequest_MODEL_MOVE_DIRECT(evtCommandWork_s *work);
u32 evtCommandUpdate_MODEL_MOVE_DIRECT(evtCommandWork_s *work);
void evtCommandModelMoveDirectEmpty(s64 a0);
void evtCommandDestroy_MODEL_MOVE_DIRECT(evtCommandWork_s *work);
void evtFileParamInit_MODEL_MOVE_DIRECT(evtFileWork_s *a_hFile, evtFileCommandData_s *a_pCommandData);
void evtFileParamInput_MODEL_MOVE_DIRECT(evtFileCommandData_s *a_pCommandData, evtMoveDirectFileInput_tag *a1, u8 a_EndianType, u32 a_FileVersion);
void evtFileParamOutput_MODEL_MOVE_DIRECT(void *a_pBuffer, evtFileCommandData_s *a_pCommandData, u8 a_EndianType);
#ifdef __cplusplus
}
#endif
