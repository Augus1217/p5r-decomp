#pragma once

#include "types.h"
#include "forward.h"

#ifdef __cplusplus
extern "C" {
#endif
void fclDrawSetColorTable(void *pData, u32 size);
void fclDrawClearColorTable(void);
bool fclUpdateListScroll(s16 *pCursor, s16 *pScroll, s32 pageSize, s32 count);
void fclBGModelStart(gfdTask *parent, u16 major, u16 minor);
s32 fclBGModelProc(gfdTask *id, f32 deltaTime) HIDDEN;
void fclBGModelDel(gfdTask *id) HIDDEN;
s32 fclCheckBgModelReady(void);
extern _ctbHandle_t *fclDrawColorTable HIDDEN;
#ifdef __cplusplus
}
#endif
