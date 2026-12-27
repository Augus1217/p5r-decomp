#include "include_asm.h"
#include "app/event/evtCommandPfx.h"
#include "app/event/evtCommand_2.h"
#include "app/event/evtMisc.h"
#include "app/event/evtMover.h"
#include "app/utility/utlMover.h"

INCLUDE_ASM(evtCommandRequestPfxShape);
INCLUDE_ASM(evtMoverPfxUpdate);
void evtMoverPfxDestroy(evtMoverPfx *pMoverPfx)
{
    evtMoverPfxFields *pFields = pMoverPfx->pFields;

    evtCommandDestroy_PFX_COLORCORRECT((evtPfxCommandState *)pMoverPfx->pCursor, pMoverPfx->pRange->commandId, pMoverPfx->pfxIndex);
    utlMoverDestroyHandle__(pFields->pHandle);
    pFields->pHandle = NULL;
    utlMoverDestroyHandle__(pFields->pMover);
    pFields->pMover = NULL;
}

INCLUDE_ASM(evtEnvInitDefaults);
INCLUDE_ASM(evtParamReadRecord);
INCLUDE_ASM(evtMiscWriteEffectRecord);
INCLUDE_ASM(evtCommandRequestPfxFilter);
INCLUDE_ASM(evtMoverPfxUpdateSmooth);
void evtMoverPfxReset(evtMoverPfx *pMoverPfx)
{
    evtMoverPfxFields *pFields = pMoverPfx->pFields;

    evtCommandDestroy_PFX_COLORCORRECT((evtPfxCommandState *)pMoverPfx->pCursor, pMoverPfx->pRange->commandId, pMoverPfx->pfxIndex);
    utlMoverDestroyHandle__(pFields->pHandle);
    pFields->pHandle = NULL;
    utlMoverDestroyHandle__(pFields->pMover);
    pFields->pMover = NULL;
}

INCLUDE_ASM(evtRenderInitDefaults);
INCLUDE_ASM(evtParamReadBlendRecord);
INCLUDE_ASM(evtMiscWriteBlendRecord);
INCLUDE_ASM(evtCommandRequestPfxFlash);
INCLUDE_ASM(evtCommandUpdatePfxFlash);
void evtMoverPfxDestroyAll(evtMoverPfx *pMoverPfx)
{
    evtMoverPfxFields *pFields = pMoverPfx->pFields;

    evtCommandDestroy_PFX_COLORCORRECT((evtPfxCommandState *)pMoverPfx->pCursor, pMoverPfx->pRange->commandId, pMoverPfx->pfxIndex);
    utlMoverDestroyHandle__(pFields->pHandle);
    pFields->pHandle = NULL;
    utlMoverDestroyHandle__(pFields->pMover);
    pFields->pMover = NULL;
    utlMoverDestroyHandle__(pFields[1].pHandle);
    pFields[1].pHandle = NULL;
    utlMoverDestroyHandle__(pFields[1].pMover);
    pFields[1].pMover = NULL;
}

INCLUDE_ASM(evtPfxInitDefaults);
INCLUDE_ASM(evtLetterBoxParseParams);
INCLUDE_ASM(evtMiscWriteTextureRecord);
INCLUDE_ASM(evtCommandRequest_PFX_BLUR_DISTORT);
INCLUDE_ASM(evtCommandUpdatePfxWater);
