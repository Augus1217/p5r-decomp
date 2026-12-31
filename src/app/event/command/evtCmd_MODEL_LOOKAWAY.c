#include "include_asm.h"
#include "app/event/command/evtCmd_MODEL_LOOKAWAY.h"
#include "app/event/evtFile.h"
#include "app/event/evtFileExt.h"
#include "app/resource/resrcApp.h"
#include "app/graphics/model/mdlLookAt.h"
#include "target/core/src/graphics/gfdNode.h"
#include "target/core/src/graphics/gfdMesh.h"
#include "target/core/src/math/gfdMath.h"

INCLUDE_ASM(evtFileParamInput_MODEL_LOOKAWAY);
INCLUDE_ASM(evtFileParamOutput_MODEL_LOOKAWAY);
INCLUDE_ASM(evtCommandRequest_MODEL_LOOKAWAY);
INCLUDE_ASM(evtCommandUpdate_MODEL_LOOKAWAY);
void evtNoop(s64 s64)
{
}

INCLUDE_ASM(evtNodeGetMatrix);
INCLUDE_ASM(evtMatrixMultiply);
INCLUDE_ASM(evtAttachInit);
