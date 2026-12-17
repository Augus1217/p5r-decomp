#pragma once

#include "types.h"
#include "forward.h"

/// Size 0x18.
typedef struct msnExecuteDrawWork_tag
{
    s16 flags; ///< 0x0
    u8 unk2[6]; ///< 0x2
    s16 mode; ///< 0x8
    s16 cnt; ///< 0xA
    u8 unkc[4]; ///< 0xC
    s64 pTex; ///< 0x10
} msnExecuteDrawWork;
SIZE_ASSERT(msnExecuteDrawWork, 24);
OFFSET_ASSERT(msnExecuteDrawWork, flags, 0);
OFFSET_ASSERT(msnExecuteDrawWork, unk2, 2);
OFFSET_ASSERT(msnExecuteDrawWork, mode, 8);
OFFSET_ASSERT(msnExecuteDrawWork, cnt, 10);
OFFSET_ASSERT(msnExecuteDrawWork, unkc, 12);
OFFSET_ASSERT(msnExecuteDrawWork, pTex, 16);

/// Size 0x50.
typedef struct msnExecuteStage_tag
{
    u8 unk0[72]; ///< 0x0
    s64 pTexState; ///< 0x48
} msnExecuteStage;
SIZE_ASSERT(msnExecuteStage, 80);
OFFSET_ASSERT(msnExecuteStage, unk0, 0);
OFFSET_ASSERT(msnExecuteStage, pTexState, 72);

#ifdef __cplusplus
extern "C" {
#endif
gfdTask *msnExecuteStart(void);
s64 msnExecuteProc(msnExecuteStage *a0, s64 a1, s64 a3, s64 a4);
void msnExecuteDell(gfdTask *id);
void endMsnExecute(void);
char checkMsnExecute(void);
void msnExecuteRenderCallback(void *pData, msnExecuteDrawWork *a1);
#ifdef __cplusplus
}
#endif
