#pragma once

#include "types.h"
#include "forward.h"

#ifdef __cplusplus
extern "C" {
#endif
void evtFileParamInput_MOVIE_PLAY(evtFileCommandData_s *a_pCommandData, void *a_pCommandParam, u8 a_EndianType, u32 a_FileVersion);
void evtFileParamOutput_MOVIE_PLAY(void *a_pBuffer, evtFileCommandData_s *a_pCommandData, u8 a_EndianType);
char evtCommandRequest_MOVIE_PLAY(evtCommandWork_s *work);
u32 evtCommandUpdate_MOVIE_PLAY(evtCommandWork_s *work);
void evtCmdMovieStub(s64 a0);
void evtCommandDestroy_MOVIE_PLAY(evtCommandWork_s *work);
#ifdef __cplusplus
}
#endif
