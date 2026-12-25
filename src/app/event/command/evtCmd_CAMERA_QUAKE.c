#include "include_asm.h"
#include "app/event/command/evtCmd_CAMERA_QUAKE.h"
#include "app/event/command/evtCmd_MODEL_ATTACH.h"
#include "target/ps3/src/device/gfdDeviceMemory.h"
#include "app/event/evtMisc.h"

INCLUDE_ASM(evtCommandRequest_CAMQUAKE);
INCLUDE_ASM(evtCommandUpdate_CAMQUAKE);
INCLUDE_ASM(evtCommandDestroy_CAMQUAKE);
void evtFileInitCommandParam_CAMQUAKE(evtFileWork_s *a_hFile, evtFileCommandData_s *a_pCommandData)
{
    gfdDevMemSetZero(a_pCommandData->pParam, 20);
}

INCLUDE_ASM(evtFileInputCommandParam_CAMQUAKE);
