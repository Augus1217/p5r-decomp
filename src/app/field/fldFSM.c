#include "include_asm.h"
#include "app/field/fldFSM.h"
#include "target/ps3/src/device/gfdDeviceMemory.h"

void fldFSMInit(fldFSM_t *pFSM, void *pTable, u16 count, void *pData)
{
    gfdDevMemSetZero(pFSM, sizeof(fldFSM_t));
    pFSM->count = count;
    pFSM->pTable = pTable;
    pFSM->pData = pData;
}

void fldFSMSetData(fldFSMWork *pWork, s64 data)
{
    pWork->data = data;
}

INCLUDE_ASM(fldFSMSetState);
s32 fldFsmGetState(fldFSM_t *pFsm)
{
    return (u16)pFsm->state;
}

s64 fldFsmGetPreState(fldFSM_t *pFsm)
{
    return (u16)pFsm->preState;
}

INCLUDE_ASM(fldFSMTranslation);
INCLUDE_ASM(fldFSMUpdate);
