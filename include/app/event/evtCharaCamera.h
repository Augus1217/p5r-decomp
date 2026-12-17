#pragma once

#include "types.h"
#include "forward.h"

struct evtCharaCameraUpdate_tag
{
    u8 unk0[72];
    s64 pWork;
};
SIZE_ASSERT(evtCharaCameraUpdate_tag, 80);
OFFSET_ASSERT(evtCharaCameraUpdate_tag, unk0, 0);
OFFSET_ASSERT(evtCharaCameraUpdate_tag, pWork, 72);

struct evtMoverWork_tag
{
    u8 unk0[112];
    s64 pMover;
};
SIZE_ASSERT(evtMoverWork_tag, 120);
OFFSET_ASSERT(evtMoverWork_tag, unk0, 0);
OFFSET_ASSERT(evtMoverWork_tag, pMover, 112);

#ifdef __cplusplus
extern "C" {
#endif
void evtCharaCameraRequestSync(gfdMesh_tag *a_pMesh, evtCharaCameraSyncParam_t *a_pSyncParam);
gfdTask_tag *evtCharaCameraRequestInvalidSync(void);
char evtCharaCameraCreateTask(void);
s64 evtCharaCameraUpdateNodeArray(evtCharaCameraUpdate_tag *a0);
void *evtCharaCameraRenderTask(gfdTask_tag *a_TaskID);
void evtCharaCameraShutdownTask(gfdTask_tag *a_TaskID);
s64 evtCharaCameraGetDOFParam(u32 *a1, s32 *a1_, s32 *a3, u32 *a4, u32 *a5, u32 a6, u32 a7);
s32 evtCharaCameraCommand_CHARA_CAMERA(void);
void evtCharaCameraSyncCallback(gfdMesh_tag *a_pMesh, void *a_pUserData);
void evtMatrix4Mul(evtMatrix_tag *a0, evtMatrix_tag *a1, evtMatrixOperand_tag *a2);
s64 evtMoverDestroy(evtMoverWork_tag *a0);
#ifdef __cplusplus
}
#endif
