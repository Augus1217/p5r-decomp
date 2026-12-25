#pragma once

#include "types.h"
#include "forward.h"

/// Size 0x50.
typedef struct evtCharaCameraUpdate_tag
{
    u8 unk0[72]; ///< 0x0
    s64 pWork; ///< 0x48
} evtCharaCameraUpdate;
SIZE_ASSERT(evtCharaCameraUpdate, 80);
OFFSET_ASSERT(evtCharaCameraUpdate, unk0, 0);
OFFSET_ASSERT(evtCharaCameraUpdate, pWork, 72);

/// Size 0x78.
typedef struct evtMoverWork_tag
{
    u8 unk0[112]; ///< 0x0
    s64 pMover; ///< 0x70
} evtMoverWork;
SIZE_ASSERT(evtMoverWork, 120);
OFFSET_ASSERT(evtMoverWork, unk0, 0);
OFFSET_ASSERT(evtMoverWork, pMover, 112);

#ifdef __cplusplus
extern "C" {
#endif
void evtCharaCameraRequestSync(gfdMesh *a_pMesh, evtCharaCameraSyncParam_t *a_pSyncParam);
gfdTask *evtCharaCameraRequestInvalidSync(void);
char evtCharaCameraCreateTask(void);
s64 evtCharaCameraUpdateNodeArray(evtCharaCameraUpdate *a0) HIDDEN;
void *evtCharaCameraRenderTask(gfdTask *a_TaskID) HIDDEN;
void evtCharaCameraShutdownTask(gfdTask *a_TaskID) HIDDEN;
s64 evtCharaCameraGetDOFParam(u32 *a1, s32 *a2, s32 *a3, u32 *a4, u32 *a5, u32 a6, u32 a7);
s32 evtCharaCameraCommand_CHARA_CAMERA(void);
void evtCharaCameraSyncCallback(gfdMesh *a_pMesh, void *a_pUserData) HIDDEN;
void evtMatrix4Mul(evtMatrix *a0, evtMatrix *a1, evtMatrixOperand *a2);
s64 evtMoverDestroy(evtMoverWork *a0) HIDDEN;
extern u32 s_HelperIDOffset[4] HIDDEN;
extern f32 s_DOFParam[4][6][4] HIDDEN;
extern u64 s_TaskUID__evtCharaCamera HIDDEN;
#ifdef __cplusplus
}
#endif
