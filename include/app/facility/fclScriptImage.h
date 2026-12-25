#pragma once

#include "types.h"
#include "forward.h"

#ifdef __cplusplus
extern "C" {
#endif
s64 fclScript_IMG_CREATE(void);
s64 fclScript_IMG_DELETE(void);
s64 fclScript_IMG_LOAD_CALL(void);
s64 fclScript_IMG_LOAD_SYNC(void);
s64 fclScript_IMG_ANIM_CALL(void);
s64 fclScript_IMG_ANIM_SYNC(void);
utlListNodeWork_s *fclScript_IMG_DSP(void);
utlListNodeWork_s *fclScript_IMG_CLS(void);
gfdNode *sprMeshGetViewNode(gfdMesh *a0) HIDDEN;
f32 sprCalcMatrixDistance(f32 *a1, _VmathMatrix4 *a2, f32 *a3);
s64 sprImageManagerRelease(gfdTask *a1) HIDDEN;
s64 sprImageManagerFreeWork(gfdTask *a0) HIDDEN;
#ifdef __cplusplus
}
#endif
