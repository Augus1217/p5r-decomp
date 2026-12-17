#include "include_asm.h"
#include "target/core/src/graphics/gfdRender.h"

INCLUDE_ASM(gfdRenderSetScene); // __int64 gfdRenderSetScene(__int64, gfdScene *)
INCLUDE_ASM(gfdRenderGetState); // gfdRenderState *gfdRenderGetState(__int64 index)
INCLUDE_ASM(gfdRenderGetSceneCamera); // gfdCamera *gfdRenderGetSceneCamera(unsigned int no)
INCLUDE_ASM(gfdRenderGetSceneLight); // gfdLight *gfdRenderGetSceneLight(_QWORD, _QWORD)
INCLUDE_ASM(gfdRenderStateSet); // __int64 gfdRenderStateSet(__int64 a1, __int64 a2, __int64 a3)
INCLUDE_ASM(gfdRenderApplyState); // __int64 gfdRenderApplyState(__int64 unusedArg, gfdCallbackNode *arg)
