#include "include_asm.h"
#include "app/field/fldEffect.h"
#include "app/shared/shdPersona.h"

INCLUDE_ASM(fldEPLCreateClone);
INCLUDE_ASM(fldEPLCreateRefer);
INCLUDE_ASM(fldEPLStart);
INCLUDE_ASM(fldEPLTaskStopUpdate);
INCLUDE_ASM(fldEPLRelease);
INCLUDE_ASM(fldEPLFadeIn);
INCLUDE_ASM(fldEPLEnd);
INCLUDE_ASM(fldEPLCheckReady);
INCLUDE_ASM(fldEPLCheckRun);
INCLUDE_ASM(fldEPLSetBaseNode);
void fldEPLSetFollowNode(gfdTask *id, gfdNode *pNode)
{
    id->workData->pMesh = (gfdTask_tag_48_t_20_t *)pNode;
}

INCLUDE_ASM(fldEPLSetOffset);
void *fldEPLGetWork(fldEPLTaskHandle *a0)
{
    return a0->pData + 64;
}

INCLUDE_ASM(fldEPLSetRotate);
INCLUDE_ASM(fldEPLSetScale);
INCLUDE_ASM(fldEPLSetPosition);
INCLUDE_ASM(fldEPLSetColor);
INCLUDE_ASM(fldEPLSetSpeed);
INCLUDE_ASM(fldRingBufRelease);
INCLUDE_ASM(fldEPLSetLoopFlag);
INCLUDE_ASM(fldEPLSetMesh);
INCLUDE_ASM(fldEPLReleaseMesh);
INCLUDE_ASM(fldEPLUpdate);
INCLUDE_ASM(fldEPLTask);
