#pragma once

#include "types.h"
#include "forward.h"

struct evtCommandArgDestroyTurn_tag
{
    u8 unk0[56];
    s64 ppMover;
};
SIZE_ASSERT(evtCommandArgDestroyTurn_tag, 64);
OFFSET_ASSERT(evtCommandArgDestroyTurn_tag, unk0, 0);
OFFSET_ASSERT(evtCommandArgDestroyTurn_tag, ppMover, 56);

struct evtModelTurnParam_tag
{
    u8 unk0[56];
    s64 pValues;
};
SIZE_ASSERT(evtModelTurnParam_tag, 64);
OFFSET_ASSERT(evtModelTurnParam_tag, unk0, 0);
OFFSET_ASSERT(evtModelTurnParam_tag, pValues, 56);

#ifdef __cplusplus
extern "C" {
#endif
void evtFileInitCommandParam_MODEL_TURN(evtFileWork_s *a_hFile, evtFileCommandData_s *a_pCommandData);
void evtFileInputCommandParam_MODEL_TURN(evtFileCommandData_s *a_pCommandData, void *a_pCommandParam, u8 a_EndianType, u32 a_Version);
void evtFileOutputCommandParam_MODEL_TURN(void *a_pBuffer, evtModelTurnParam_tag *a1, u8 a_EndianType);
char evtCommandRequest_MODEL_TURN(evtCommandWork_s *work);
u32 evtCommandUpdate_MODEL_TURN(evtCommandWork_s *work);
void evtCommandDestroy_MODEL_TURN(evtCommandArgDestroyTurn_tag *a0);
#ifdef __cplusplus
}
#endif
