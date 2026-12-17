#include "include_asm.h"
#include "app/event/command/evtCmd_TEX_MOVE.h"

INCLUDE_ASM(evtCommandRequest_TEX_MOVE); // char evtCommandRequest_TEX_MOVE(evtCommandWork_s *pWork)
INCLUDE_ASM(evtCommandUpdate_TEX_MOVE); // unsigned int evtCommandUpdate_TEX_MOVE(evtCommandWork_s *pWork)
INCLUDE_ASM(evtCommandRender_TEX_MOVE); // void evtCommandRender_TEX_MOVE(evtCommandWork_s *pWork)
INCLUDE_ASM(evtCommandDestroy_TEX_MOVE); // void evtCommandDestroy_TEX_MOVE(evtCmdTexMoveWork *)
INCLUDE_ASM(evtInitCommandParam_TEX_MOVE); // void evtInitCommandParam_TEX_MOVE(evtFileWork_s *hFile, evtModelRotateCommonWork *)
INCLUDE_ASM(evtParamInputPair); // void evtParamInputPair(evtParamPairWork *, void *, __int64)
INCLUDE_ASM(evtParamOutputPair); // void evtParamOutputPair(void *, evtPairOutputParam *, unsigned __int8)
INCLUDE_ASM(evtModelCommandRegisterFieldAsset); // __int64 evtModelCommandRegisterFieldAsset(evtModelCommand *)
INCLUDE_ASM(evtParamBlockClear); // void evtParamBlockClear(__int64, evtCmdWork *)
INCLUDE_ASM(evtParamInputFull); // void evtParamInputFull(evtCmdWork *, void *, __int64)
INCLUDE_ASM(evtSaveTransform); // void evtSaveTransform(void *, evtSaveTransformCmd *, unsigned __int8)
