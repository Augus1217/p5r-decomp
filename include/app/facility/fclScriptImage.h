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
gfdNode_tag *sprMeshGetViewNode(gfdMesh_tag *a0);
f32 sprCalcMatrixDistance(f32 *a1, _VmathMatrix4 *a1_, f32 *a3);
s64 sprImageManagerRelease(gfdTask_tag *a1);
s64 sprImageManagerFreeWork(gfdTask_tag *a0);
#ifdef __cplusplus
}
#endif
