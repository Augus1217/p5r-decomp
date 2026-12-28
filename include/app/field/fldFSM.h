#pragma once

#include "types.h"
#include "forward.h"

/// Size 0x18.
typedef struct fldFSMWork_tag
{
    u8 unk0[16]; ///< 0x0
    s64 data; ///< 0x10
} fldFSMWork;
SIZE_ASSERT(fldFSMWork, 24);
OFFSET_ASSERT(fldFSMWork, unk0, 0);
OFFSET_ASSERT(fldFSMWork, data, 16);

/// Size 0x30.
typedef struct fldFSM_tag
{
    s16 state; ///< 0x0
    s16 preState; ///< 0x2
    s16 count; ///< 0x4
    s16 reserve; ///< 0x6
    void *pTable; ///< 0x8
    void *pData; ///< 0x10
    u8 name[16]; ///< 0x18
    void *pStateName; ///< 0x28
} fldFSM_t;
SIZE_ASSERT(fldFSM_t, 48);
OFFSET_ASSERT(fldFSM_t, state, 0);
OFFSET_ASSERT(fldFSM_t, preState, 2);
OFFSET_ASSERT(fldFSM_t, count, 4);
OFFSET_ASSERT(fldFSM_t, reserve, 6);
OFFSET_ASSERT(fldFSM_t, pTable, 8);
OFFSET_ASSERT(fldFSM_t, pData, 16);
OFFSET_ASSERT(fldFSM_t, name, 24);
OFFSET_ASSERT(fldFSM_t, pStateName, 40);

/// Size 0x18.
typedef struct fldFsmCtrl_tag
{
    s16 state; ///< 0x0
    s16 preState; ///< 0x2
    u8 unk4[4]; ///< 0x4
    s64 pStateTable; ///< 0x8
    s64 pWork; ///< 0x10
} fldFsmCtrl;
SIZE_ASSERT(fldFsmCtrl, 24);
OFFSET_ASSERT(fldFsmCtrl, state, 0);
OFFSET_ASSERT(fldFsmCtrl, preState, 2);
OFFSET_ASSERT(fldFsmCtrl, unk4, 4);
OFFSET_ASSERT(fldFsmCtrl, pStateTable, 8);
OFFSET_ASSERT(fldFsmCtrl, pWork, 16);

#ifdef __cplusplus
extern "C" {
#endif
void fldFSMInit(fldFSM_t *pFSM, void *pTable, u16 count, void *pData);
void fldFSMSetData(fldFSMWork *pWork, s64 data);
void fldFSMSetState(fldFSM_t *pFSM, u16 state);
s32 fldFsmGetState(fldFSM_t *pFsm);
s64 fldFsmGetPreState(fldFSM_t *pFsm);
bool fldFSMTranslation(fldFsmCtrl *pCtrl);
s32 fldFSMUpdate(fldFSM_t *pFSM, long double deltaTime);
#ifdef __cplusplus
}
#endif
