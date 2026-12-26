#include "include_asm.h"
#include "app/event/evtCommandEnv_2.h"
#include "app/utility/utlMover.h"
#include "app/event/evtMisc.h"

INCLUDE_ASM(evtCommandRequestEnvFilter);
INCLUDE_ASM(evtCommandUpdateEnvFilter);
void evtOutlineHandleDestroy(evtOutlineHandleDestroy_t *pOutlineHandleDestroy)
{
    utlMoverWork_s **ppMover = pOutlineHandleDestroy->pMover;

    utlMoverDestroyHandle__(*ppMover);
    *ppMover = NULL;
}

INCLUDE_ASM(evtEnvShadowParamsGet);
INCLUDE_ASM(evtEnvShadowParamInput);
void evtParamWriteBlock(void *pBuffer, evtParamWriteParam *pParamWriteParam, u8 endianType)
{
    evtParamWriteFields *pFields = pParamWriteParam->pFields;
    u32 index = 0;

    evtMiscSetUInt32(pBuffer, &index, pFields->kind, endianType);
    evtMiscSetUInt32(pBuffer, &index, pFields->mode, endianType);
    evtMiscSetUInt32(pBuffer, &index, pFields->count, endianType);
    evtMiscSetUInt32(pBuffer, &index, pFields->index, endianType);
    evtMiscSetUInt32(pBuffer, &index, pFields->flags, endianType);
    evtMiscSetFloat_(pBuffer, &index, pFields->posX, endianType);
    evtMiscSetFloat_(pBuffer, &index, pFields->posY, endianType);
    evtMiscSetFloat_(pBuffer, &index, pFields->posZ, endianType);
    evtMiscSetFloat_(pBuffer, &index, pFields->scale, endianType);
    evtMiscSetFloat_(pBuffer, &index, pFields->speed, endianType);
}

INCLUDE_ASM(evtCommandRequestEnvHdr);
INCLUDE_ASM(evtCommandUpdateEnvHdr);
void evtMoverReleaseHandle(evtMoverReleaseOwner *pMoverReleaseOwner)
{
    utlMoverWork_s **ppMover = pMoverReleaseOwner->pMoverWork;

    utlMoverDestroyHandle__(*ppMover);
    *ppMover = NULL;
}
