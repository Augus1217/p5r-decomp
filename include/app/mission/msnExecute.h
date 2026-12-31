#pragma once

#include "types.h"
#include "forward.h"

/// Size 0x18.
typedef struct msnExecuteDrawWork_tag
{
    s16 flags; ///< 0x0
    u8 unk2[2]; ///< 0x2
    s32 state; ///< 0x4
    s16 mode; ///< 0x8
    s16 cnt; ///< 0xA
    u8 unkc[4]; ///< 0xC
    gfdTexture *pTex; ///< 0x10
} msnExecuteDrawWork;
SIZE_ASSERT(msnExecuteDrawWork, 24);
OFFSET_ASSERT(msnExecuteDrawWork, flags, 0);
OFFSET_ASSERT(msnExecuteDrawWork, unk2, 2);
OFFSET_ASSERT(msnExecuteDrawWork, state, 4);
OFFSET_ASSERT(msnExecuteDrawWork, mode, 8);
OFFSET_ASSERT(msnExecuteDrawWork, cnt, 10);
OFFSET_ASSERT(msnExecuteDrawWork, unkc, 12);
OFFSET_ASSERT(msnExecuteDrawWork, pTex, 16);

#ifdef __cplusplus
extern "C" {
#endif
gfdTask *msnExecuteStart(void);
s64 msnExecuteProc(gfdTask *pTask, f32 deltaTime) HIDDEN;
void msnExecuteDell(gfdTask *id) HIDDEN;
void endMsnExecute(void);
char checkMsnExecute(void);
void msnExecuteRenderCallback(void *pData, msnExecuteDrawWork *a1) HIDDEN;
extern char *msnExecuteTaskName[1] HIDDEN;
#ifdef __cplusplus
}
#endif
