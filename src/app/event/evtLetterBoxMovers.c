#include "include_asm.h"
#include "app/event/evtLetterBoxMovers.h"
#include "app/event/evtCommandPfx.h"
#include "app/event/evtCommand_2.h"
#include "app/utility/utlMover.h"
#include "app/event/evtMover.h"

void evtLetterBoxDestroyMovers(evtMoverPfx *pMoverPfx)
{
    evtMoverPfxFields *pFields = pMoverPfx->pFields;

    evtCommandDestroy_PFX_COLORCORRECT((evtPfxCommandState *)pMoverPfx->pCursor, *(u32 *)pMoverPfx->pRange->unk0, pMoverPfx->pfxIndex);
    utlMoverDestroyHandle__(pFields->pHandle);
    pFields->pHandle = NULL;
    utlMoverDestroyHandle__(pFields->pMover);
    pFields->pMover = NULL;
    utlMoverDestroyHandle__(pFields[1].pHandle);
    pFields[1].pHandle = NULL;
}

INCLUDE_ASM(evtLetterBoxInitParams);
INCLUDE_ASM(evtLetterBoxParseFloatParams);
INCLUDE_ASM(evtMiscWriteObjectRecord);
INCLUDE_ASM(evtCommandRequestPfxWater);
INCLUDE_ASM(evtLetterBoxUpdateMovers);
void evtLetterBoxFinishMovers(evtMoverPfx *pMoverPfx)
{
    evtMoverPfxFields *pFields = pMoverPfx->pFields;

    evtCommandDestroy_PFX_COLORCORRECT((evtPfxCommandState *)pMoverPfx->pCursor, *(u32 *)pMoverPfx->pRange->unk0, pMoverPfx->pfxIndex);
    utlMoverDestroyHandle__(pFields->pHandle);
    pFields->pHandle = NULL;
    utlMoverDestroyHandle__(pFields->pMover);
    pFields->pMover = NULL;
}

INCLUDE_ASM(evtLetterBoxResetState);
INCLUDE_ASM(evtLetterBoxParseFloatArgs);
INCLUDE_ASM(evtMiscWriteMoverRecord);
