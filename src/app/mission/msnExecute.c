#include "include_asm.h"
#include "app/mission/msnExecute.h"
#include "app/shared/shdPersona.h"
#include "target/core/src/graphics/gfdTexture.h"
#include "target/core/src/kernel/gfdMemory.h"

INCLUDE_ASM(msnExecuteStart);
INCLUDE_ASM(msnExecuteProc);
void msnExecuteDell(gfdTask *id)
{
    msnExecuteDrawWork *workData = (msnExecuteDrawWork *)id->workData;
    gfdTextureRelease((gfdTexture *)workData->pTex);
    gfdMemFree(workData);
}

INCLUDE_ASM(endMsnExecute);
INCLUDE_ASM(checkMsnExecute);
INCLUDE_ASM(msnExecuteRenderCallback);
