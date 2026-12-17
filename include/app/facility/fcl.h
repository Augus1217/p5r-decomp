#pragma once

#include "types.h"
#include "forward.h"

#ifdef __cplusplus
extern "C" {
#endif
void fclDrawSetColorTable(void *pData, u32 size);
void fclDrawClearColorTable(void);
s64 fclUpdateListScroll(s16 *a1, s16 *a1_, s32 a3, s32 a4);
void fclBGModelStart(gfdTask_tag *parent, u16 major, u16 minor);
s64 fclBGModelProc(gfdTask_tag *id, f32 deltaTime);
void fclBGModelDel(gfdTask_tag *id);
s64 fclCheckBgModelReady(void);
#ifdef __cplusplus
}
#endif
