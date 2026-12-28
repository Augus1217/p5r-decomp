#include "include_asm.h"
#include "app/event/command/evtCmd_MOVIE.h"
#include "app/event/command/evtCmd_MODEL_ATTACH.h"
#include "app/event/evtMisc.h"
#include "app/event/evtFile.h"
#include "app/event/evtCommand_2.h"

INCLUDE_ASM(evtFileParamInput_MOVIE_PLAY);
void evtFileParamOutput_MOVIE_PLAY(void *a_pBuffer, evtFileCommandData_s *a_pCommandData, u8 a_EndianType)
{
    evtFileCommandData_s_38_t *pParam = a_pCommandData->pParam;
    u32 index = 0;

    evtMiscSetUInt32(a_pBuffer, &index, pParam->flags, a_EndianType);
    evtMiscSetUInt32(a_pBuffer, &index, pParam->posX, a_EndianType);
    evtMiscSetUInt32(a_pBuffer, &index, *(u32 *)&pParam->time, a_EndianType);
    evtMiscSetUInt32(a_pBuffer, &index, pParam->posZ, a_EndianType);
    evtMiscSetInt32_(a_pBuffer, &index, *(s32 *)&pParam->posY, a_EndianType);
    evtMiscSetInt32_(a_pBuffer, &index, *(s32 *)&pParam->rotX, a_EndianType);
    evtMiscSetInt32_(a_pBuffer, &index, *(s32 *)&pParam->rotZ, a_EndianType);
    evtMiscSetInt32_(a_pBuffer, &index, *(s32 *)&pParam->fovY, a_EndianType);
}

INCLUDE_ASM(evtCommandRequest_MOVIE_PLAY);
INCLUDE_ASM(evtCommandUpdate_MOVIE_PLAY);
void evtCmdMovieStub(s64 s64)
{
}

void evtCommandDestroy_MOVIE_PLAY(evtCommandWork_s *work)
{
    evtFileSetAssetFlags(evtFileGetAssetHandle(*(evtFileWork_s **)&work->CommandIndex, work->pCommonWork->assetId), 0);
}
