#include "include_asm.h"
#include "app/mission/msnComplete.h"
#include "app/shared/shdPersona.h"
#include "target/core/src/graphics/gfdTexture.h"
#include "target/core/src/kernel/gfdTask.h"
#include "target/core/src/kernel/gfdMemory.h"
#include "target/ps3/src/device/gfdDeviceMemory.h"

INCLUDE_ASM(msnCompleteStart);
INCLUDE_ASM(msnCompleteProc);
INCLUDE_ASM(msnCompleteDell);
INCLUDE_ASM(checkMsnComplete);
INCLUDE_ASM(msnCompleteRenderCallback);
