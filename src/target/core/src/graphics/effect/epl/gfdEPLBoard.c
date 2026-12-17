#include "include_asm.h"
#include "target/core/src/graphics/effect/epl/gfdEPLBoard.h"

INCLUDE_ASM(gfdEPLAngleSet); // float gfdEPLAngleSet(gfdEPLAngleState *, gfdEPLAngleParam *, float)
INCLUDE_ASM(gfdEPLSpriteParamRead); // void gfdEPLSpriteParamRead(gfdStream *, gfdEPLSpriteFile *)
INCLUDE_ASM(gfdEPLSpriteParamWrite); // unsigned int gfdEPLSpriteParamWrite(gfdStream *, gfdEPLSpriteFileSave *)
INCLUDE_ASM(gfdEPLSpinSet); // float gfdEPLSpinSet(gfdEPLSpinState *, gfdEPLSpinParam *, float)
INCLUDE_ASM(gfdEPLBoardParamRead); // void gfdEPLBoardParamRead(gfdStream *, gfdEPLBoardFile *)
INCLUDE_ASM(gfdEPLBoardParamWrite); // unsigned int gfdEPLBoardParamWrite(gfdStream *, gfdEPLBoardFile *)
