#pragma once

#include "types.h"
#include "forward.h"

/// Size 0x40.
typedef struct evtCommandArgDestroyTurn_tag
{
    u8 unk0[56]; ///< 0x0
    utlMoverWork_s **ppMover; ///< 0x38
} evtCommandArgDestroyTurn;
SIZE_ASSERT(evtCommandArgDestroyTurn, 64);
OFFSET_ASSERT(evtCommandArgDestroyTurn, unk0, 0);
OFFSET_ASSERT(evtCommandArgDestroyTurn, ppMover, 56);

/// Size 0x40.
typedef struct evtModelTurnParam_tag
{
    u8 unk0[56]; ///< 0x0
    s64 pValues; ///< 0x38
} evtModelTurnParam;
SIZE_ASSERT(evtModelTurnParam, 64);
OFFSET_ASSERT(evtModelTurnParam, unk0, 0);
OFFSET_ASSERT(evtModelTurnParam, pValues, 56);

#ifdef __cplusplus
extern "C" {
#endif
void evtFileInitCommandParam_MODEL_TURN(evtFileWork_s *a_hFile, evtFileCommandData_s *a_pCommandData);
void evtFileInputCommandParam_MODEL_TURN(evtFileCommandData_s *a_pCommandData, void *a_pCommandParam, u8 a_EndianType, u32 a_Version);
void evtFileOutputCommandParam_MODEL_TURN(void *a_pBuffer, evtModelTurnParam *a1, u8 a_EndianType);
char evtCommandRequest_MODEL_TURN(evtCommandWork_s *work);
u32 evtCommandUpdate_MODEL_TURN(evtCommandWork_s *work);
void evtCommandDestroy_MODEL_TURN(evtCommandArgDestroyTurn *pCommandArgDestroyTurn);
#ifdef __cplusplus
}
#endif
