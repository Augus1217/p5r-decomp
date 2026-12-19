#pragma once

#include "types.h"
#include "forward.h"

/// Size 0x78.
typedef struct evtMoveDirectFileInput_tag
{
    s32 moveType; ///< 0x0
    s32 posX; ///< 0x4
    s32 posY; ///< 0x8
    s32 posZ; ///< 0xC
    s32 fromX; ///< 0x10
    s32 fromY; ///< 0x14
    s32 fromZ; ///< 0x18
    s32 dirX; ///< 0x1C
    s32 dirY; ///< 0x20
    s32 dirZ; ///< 0x24
    u8 unk28[12]; ///< 0x28
    s32 speed; ///< 0x34
    s32 startTime; ///< 0x38
    s32 endTime; ///< 0x3C
    s32 holdTime; ///< 0x40
    s32 accel; ///< 0x44
    s32 endX; ///< 0x48
    s32 endY; ///< 0x4C
    s32 endZ; ///< 0x50
    s32 endRatio; ///< 0x54
    s32 scale; ///< 0x58
    s32 repeatNum; ///< 0x5C
    s32 pathId; ///< 0x60
    s32 subId; ///< 0x64
    s32 easeType; ///< 0x68
    s32 curveType; ///< 0x6C
    s32 count; ///< 0x70
    u8 unk74[4]; ///< 0x74
} evtMoveDirectFileInput;
SIZE_ASSERT(evtMoveDirectFileInput, 120);
OFFSET_ASSERT(evtMoveDirectFileInput, moveType, 0);
OFFSET_ASSERT(evtMoveDirectFileInput, posX, 4);
OFFSET_ASSERT(evtMoveDirectFileInput, posY, 8);
OFFSET_ASSERT(evtMoveDirectFileInput, posZ, 12);
OFFSET_ASSERT(evtMoveDirectFileInput, fromX, 16);
OFFSET_ASSERT(evtMoveDirectFileInput, fromY, 20);
OFFSET_ASSERT(evtMoveDirectFileInput, fromZ, 24);
OFFSET_ASSERT(evtMoveDirectFileInput, dirX, 28);
OFFSET_ASSERT(evtMoveDirectFileInput, dirY, 32);
OFFSET_ASSERT(evtMoveDirectFileInput, dirZ, 36);
OFFSET_ASSERT(evtMoveDirectFileInput, unk28, 40);
OFFSET_ASSERT(evtMoveDirectFileInput, speed, 52);
OFFSET_ASSERT(evtMoveDirectFileInput, startTime, 56);
OFFSET_ASSERT(evtMoveDirectFileInput, endTime, 60);
OFFSET_ASSERT(evtMoveDirectFileInput, holdTime, 64);
OFFSET_ASSERT(evtMoveDirectFileInput, accel, 68);
OFFSET_ASSERT(evtMoveDirectFileInput, endX, 72);
OFFSET_ASSERT(evtMoveDirectFileInput, endY, 76);
OFFSET_ASSERT(evtMoveDirectFileInput, endZ, 80);
OFFSET_ASSERT(evtMoveDirectFileInput, endRatio, 84);
OFFSET_ASSERT(evtMoveDirectFileInput, scale, 88);
OFFSET_ASSERT(evtMoveDirectFileInput, repeatNum, 92);
OFFSET_ASSERT(evtMoveDirectFileInput, pathId, 96);
OFFSET_ASSERT(evtMoveDirectFileInput, subId, 100);
OFFSET_ASSERT(evtMoveDirectFileInput, easeType, 104);
OFFSET_ASSERT(evtMoveDirectFileInput, curveType, 108);
OFFSET_ASSERT(evtMoveDirectFileInput, count, 112);
OFFSET_ASSERT(evtMoveDirectFileInput, unk74, 116);

#ifdef __cplusplus
extern "C" {
#endif
char evtCommandRequest_MODEL_MOVE_DIRECT(evtCommandWork_s *work);
u32 evtCommandUpdate_MODEL_MOVE_DIRECT(evtCommandWork_s *work);
void evtCommandModelMoveDirectEmpty(s64 a0);
void evtCommandDestroy_MODEL_MOVE_DIRECT(evtCommandWork_s *work);
void evtFileParamInit_MODEL_MOVE_DIRECT(evtFileWork_s *a_hFile, evtFileCommandData_s *a_pCommandData);
void evtFileParamInput_MODEL_MOVE_DIRECT(evtFileCommandData_s *a_pCommandData, evtMoveDirectFileInput *a1, u8 a_EndianType, u32 a_FileVersion);
void evtFileParamOutput_MODEL_MOVE_DIRECT(void *a_pBuffer, evtFileCommandData_s *a_pCommandData, u8 a_EndianType);
extern u32 EVT_MODEL_MOVE_DIRECT_TABLE[6] HIDDEN;
#ifdef __cplusplus
}
#endif
