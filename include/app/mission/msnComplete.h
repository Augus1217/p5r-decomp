#pragma once

#include "types.h"
#include "forward.h"

/// Size 0x28.
typedef struct msnCompleteDrawWork_tag
{
    s16 flags; ///< 0x0
    u8 unk2[14]; ///< 0x2
    s16 stateFlags; ///< 0x10
    s16 step; ///< 0x12
    u8 unk14[4]; ///< 0x14
    s64 pTex; ///< 0x18
    s16 drawFlags; ///< 0x20
    s16 subStep; ///< 0x22
    u8 unk24[4]; ///< 0x24
} msnCompleteDrawWork;
SIZE_ASSERT(msnCompleteDrawWork, 40);
OFFSET_ASSERT(msnCompleteDrawWork, flags, 0);
OFFSET_ASSERT(msnCompleteDrawWork, unk2, 2);
OFFSET_ASSERT(msnCompleteDrawWork, stateFlags, 16);
OFFSET_ASSERT(msnCompleteDrawWork, step, 18);
OFFSET_ASSERT(msnCompleteDrawWork, unk14, 20);
OFFSET_ASSERT(msnCompleteDrawWork, pTex, 24);
OFFSET_ASSERT(msnCompleteDrawWork, drawFlags, 32);
OFFSET_ASSERT(msnCompleteDrawWork, subStep, 34);
OFFSET_ASSERT(msnCompleteDrawWork, unk24, 36);

/// Size 0x50.
typedef struct msnCompleteStage_tag
{
    u8 unk0[72]; ///< 0x0
    void *pTexState; ///< 0x48
} msnCompleteStage;
SIZE_ASSERT(msnCompleteStage, 80);
OFFSET_ASSERT(msnCompleteStage, unk0, 0);
OFFSET_ASSERT(msnCompleteStage, pTexState, 72);

#ifdef __cplusplus
extern "C" {
#endif
gfdTask *msnCompleteStart(void);
s64 msnCompleteProc(msnCompleteStage *a0, s64 a1, s64 a3, s64 a4) HIDDEN;
void msnCompleteDell(gfdTask *id) HIDDEN;
char checkMsnComplete(void);
void msnCompleteRenderCallback(s64 a0, msnCompleteDrawWork *a1) HIDDEN;
extern char *msnCompleteTaskName[1] HIDDEN;
#ifdef __cplusplus
}
#endif
