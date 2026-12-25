#pragma once

#include "types.h"
#include "forward.h"

/// Size 0x30.
typedef struct evtMessageInputData_tag
{
    s32 msgId; ///< 0x0
    s32 pageId; ///< 0x4
    u8 unk8[24]; ///< 0x8
    s32 isValid; ///< 0x20
    u8 unk24[4]; ///< 0x24
    s32 value; ///< 0x28
    u8 unk2c[4]; ///< 0x2C
} evtMessageInputData;
SIZE_ASSERT(evtMessageInputData, 48);
OFFSET_ASSERT(evtMessageInputData, msgId, 0);
OFFSET_ASSERT(evtMessageInputData, pageId, 4);
OFFSET_ASSERT(evtMessageInputData, unk8, 8);
OFFSET_ASSERT(evtMessageInputData, isValid, 32);
OFFSET_ASSERT(evtMessageInputData, unk24, 36);
OFFSET_ASSERT(evtMessageInputData, value, 40);
OFFSET_ASSERT(evtMessageInputData, unk2c, 44);

#ifdef __cplusplus
extern "C" {
#endif
char evtCommandRequest_MESSAGE(evtCommandWork_s *work);
u32 evtCommandUpdate_MESSAGE(evtCommandWork_s *work);
void evtCommandDestroy_MESSAGE(evtCommandWork_s *work);
void evtFileParamInit_CAMERA_MOVE_CHARA(evtFileWork_s *a_hFile, evtFileCommandData_s *a_pCommandData);
void evtFileParamInput_MESSAGE(evtFileCommandData_s *a_pCommandData, evtMessageInputData *a1, u8 a_EndianType, u32 a_FileVersion);
extern s32 evtMessageSkipState HIDDEN;
#ifdef __cplusplus
}
#endif
