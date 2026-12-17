#pragma once

#include "types.h"
#include "forward.h"

struct evtMessageInputData_tag
{
    s32 msgId;
    s32 pageId;
    u8 unk8[24];
    s32 isValid;
    u8 unk24[4];
    s32 value;
    u8 unk2c[4];
};
SIZE_ASSERT(evtMessageInputData_tag, 48);
OFFSET_ASSERT(evtMessageInputData_tag, msgId, 0);
OFFSET_ASSERT(evtMessageInputData_tag, pageId, 4);
OFFSET_ASSERT(evtMessageInputData_tag, unk8, 8);
OFFSET_ASSERT(evtMessageInputData_tag, isValid, 32);
OFFSET_ASSERT(evtMessageInputData_tag, unk24, 36);
OFFSET_ASSERT(evtMessageInputData_tag, value, 40);
OFFSET_ASSERT(evtMessageInputData_tag, unk2c, 44);

#ifdef __cplusplus
extern "C" {
#endif
char evtCommandRequest_MESSAGE(evtCommandWork_s *work);
u32 evtCommandUpdate_MESSAGE(evtCommandWork_s *work);
void evtCommandDestroy_MESSAGE(evtCommandWork_s *work);
void evtFileParamInit_CAMERA_MOVE_CHARA(evtFileWork_s *a_hFile, evtFileCommandData_s *a_pCommandData);
void evtFileParamInput_MESSAGE(evtFileCommandData_s *a_pCommandData, evtMessageInputData_tag *a1, u8 a_EndianType, u32 a_FileVersion);
#ifdef __cplusplus
}
#endif
