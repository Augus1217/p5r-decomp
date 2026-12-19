#include "include_asm.h"
#include "app/event/command/evtCmd_EFFECT_SET_DIRECT.h"
#include "app/event/evtMisc.h"

INCLUDE_ASM(evtCommandRequest_EFFECT_SET_DIRECT);
INCLUDE_ASM(evtCommandUpdate_EFFECT_SET_DIRECT);
INCLUDE_ASM(evtFileAssetGetTransform);
INCLUDE_ASM(evtParamInputTransform);
void evtParamOutputTransform(void *a0, evtTransformOutputParam *a1, u8 a2)
{
    evtParamOutputTransformBlock *pBlock = a1->pBlock;
    u32 index = 0;

    evtMiscSetUInt32(a0, &index, pBlock->mode, a2);
    evtMiscSetFloat_(a0, &index, pBlock->posX, a2);
    evtMiscSetFloat_(a0, &index, pBlock->posY, a2);
    evtMiscSetFloat_(a0, &index, pBlock->posZ, a2);
    evtMiscSetFloat_(a0, &index, pBlock->rotX, a2);
    evtMiscSetFloat_(a0, &index, pBlock->rotY, a2);
    evtMiscSetFloat_(a0, &index, pBlock->rotZ, a2);
}
