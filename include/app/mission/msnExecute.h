#pragma once

#include "types.h"
#include "forward.h"

struct msnExecuteDrawWork_tag
{
    s16 flags;
    u8 unk2[6];
    s16 mode;
    s16 cnt;
    u8 unkc[4];
    s64 pTex;
};
SIZE_ASSERT(msnExecuteDrawWork_tag, 24);
OFFSET_ASSERT(msnExecuteDrawWork_tag, flags, 0);
OFFSET_ASSERT(msnExecuteDrawWork_tag, unk2, 2);
OFFSET_ASSERT(msnExecuteDrawWork_tag, mode, 8);
OFFSET_ASSERT(msnExecuteDrawWork_tag, cnt, 10);
OFFSET_ASSERT(msnExecuteDrawWork_tag, unkc, 12);
OFFSET_ASSERT(msnExecuteDrawWork_tag, pTex, 16);

struct msnExecuteStage_tag
{
    u8 unk0[72];
    s64 pTexState;
};
SIZE_ASSERT(msnExecuteStage_tag, 80);
OFFSET_ASSERT(msnExecuteStage_tag, unk0, 0);
OFFSET_ASSERT(msnExecuteStage_tag, pTexState, 72);

#ifdef __cplusplus
extern "C" {
#endif
gfdTask_tag *msnExecuteStart(void);
s64 msnExecuteProc(msnExecuteStage_tag *a0, s64 a1, s64 a3, s64 a4);
void msnExecuteDell(gfdTask_tag *id);
void endMsnExecute(void);
char checkMsnExecute(void);
void msnExecuteRenderCallback(void *pData, msnExecuteDrawWork_tag *a1);
#ifdef __cplusplus
}
#endif
