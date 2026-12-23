#include "include_asm.h"
#include "app/community/cmmRapid.h"
#include "app/shared/shdPersona.h"
#include "app/graphics/sprite/sprMain.h"
#include "target/core/src/kernel/gfdMemory.h"

INCLUDE_ASM(cmmRapidButtonEventStart);
INCLUDE_ASM(cmmRapidButtonTaskUpdate);
INCLUDE_ASM(cmmRapidButtonTaskDestroy);
INCLUDE_ASM(cmmRapidButtonEventGetState);
INCLUDE_ASM(cmmRapidButtonDraw);
