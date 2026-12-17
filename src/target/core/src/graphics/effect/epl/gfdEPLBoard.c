#include "include_asm.h"
#include "target/core/src/graphics/effect/epl/gfdEPLBoard.h"

INCLUDE_ASM(gfdEPLAngleSet); // float gfdEPLAngleSet(gfdEPLAngleState_tag *, gfdEPLAngleParam_tag *, float)
INCLUDE_ASM(gfdEPLSpriteParamRead); // void gfdEPLSpriteParamRead(gfdStream_tag *, gfdEPLSpriteFile_tag *)
INCLUDE_ASM(gfdEPLSpriteParamWrite); // unsigned int gfdEPLSpriteParamWrite(gfdStream_tag *, gfdEPLSpriteFileSave_tag *)
INCLUDE_ASM(gfdEPLSpinSet); // float gfdEPLSpinSet(gfdEPLSpinState_tag *, gfdEPLSpinParam_tag *, float)
INCLUDE_ASM(gfdEPLBoardParamRead); // void gfdEPLBoardParamRead(gfdStream_tag *, gfdEPLBoardFile_tag *)
INCLUDE_ASM(gfdEPLBoardParamWrite); // unsigned int gfdEPLBoardParamWrite(gfdStream_tag *, gfdEPLBoardFile_tag *)
