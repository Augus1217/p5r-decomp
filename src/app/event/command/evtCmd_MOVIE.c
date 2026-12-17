#include "include_asm.h"
#include "app/event/command/evtCmd_MOVIE.h"

INCLUDE_ASM(evtFileParamInput_MOVIE_PLAY); // void evtFileParamInput_MOVIE_PLAY(evtFileCommandData_s *a_pCommandData, void *a_pCommandParam, unsigned __int8 a_EndianType, unsigned int a_FileVersion)
INCLUDE_ASM(evtFileParamOutput_MOVIE_PLAY); // void evtFileParamOutput_MOVIE_PLAY(void *a_pBuffer, evtFileCommandData_s *a_pCommandData, unsigned __int8 a_EndianType)
INCLUDE_ASM(evtCommandRequest_MOVIE_PLAY); // char evtCommandRequest_MOVIE_PLAY(evtCommandWork_s *work)
INCLUDE_ASM(evtCommandUpdate_MOVIE_PLAY); // unsigned int evtCommandUpdate_MOVIE_PLAY(evtCommandWork_s *work)
INCLUDE_ASM(evtCmdMovieStub); // void evtCmdMovieStub(__int64)
INCLUDE_ASM(evtCommandDestroy_MOVIE_PLAY); // void evtCommandDestroy_MOVIE_PLAY(evtCommandWork_s *work)
