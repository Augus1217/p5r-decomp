#include "include_asm.h"
#include "app/event/evtCommandEnv_2.h"
#include "app/utility/utlMover.h"
#include "app/event/evtMisc.h"

INCLUDE_ASM(evtCommandRequestEnvFilter);
INCLUDE_ASM(evtCommandUpdateEnvFilter);
void evtOutlineHandleDestroy(evtOutlineHandleDestroy_t *a0)
{
    utlMoverWork_s **ppMover = (utlMoverWork_s **)a0->pMover;

    utlMoverDestroyHandle__(*ppMover);
    *ppMover = NULL;
}

INCLUDE_ASM(evtEnvShadowParamsGet);
INCLUDE_ASM(evtEnvShadowParamInput);
void evtParamWriteBlock(void *a0, evtParamWriteParam *a1, u8 a2)
{
    evtParamWriteFields *pFields = a1->pFields;
    u32 index = 0;

    evtMiscSetUInt32(a0, &index, pFields->kind, a2);
    evtMiscSetUInt32(a0, &index, pFields->mode, a2);
    evtMiscSetUInt32(a0, &index, pFields->count, a2);
    evtMiscSetUInt32(a0, &index, pFields->index, a2);
    evtMiscSetUInt32(a0, &index, pFields->flags, a2);
    evtMiscSetFloat_(a0, &index, pFields->posX, a2);
    evtMiscSetFloat_(a0, &index, pFields->posY, a2);
    evtMiscSetFloat_(a0, &index, pFields->posZ, a2);
    evtMiscSetFloat_(a0, &index, pFields->scale, a2);
    evtMiscSetFloat_(a0, &index, pFields->speed, a2);
}

INCLUDE_ASM(evtCommandRequestEnvHdr);
INCLUDE_ASM(evtCommandUpdateEnvHdr);
void evtMoverReleaseHandle(evtMoverReleaseOwner *a0)
{
    utlMoverWork_s **ppMover = (utlMoverWork_s **)a0->pMoverWork;

    utlMoverDestroyHandle__(*ppMover);
    *ppMover = NULL;
}
