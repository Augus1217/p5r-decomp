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

void fldFSMSetData(fldFSMWork *a0, s64 a1)
{
    a0->data = a1;
}

INCLUDE_ASM(fldFSMSetState);
s32 fldFsmGetState(fldFSM_t *a1)
{
    return (u16)a1->state;
}

s64 fldFsmGetPreState(fldFSM_t *a1)
{
    return (u16)a1->preState;
}

INCLUDE_ASM(fldFSMTranslation);
INCLUDE_ASM(fldFSMUpdate);
