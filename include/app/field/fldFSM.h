#pragma once

#include "types.h"
#include "forward.h"

struct fldFSMWork_tag
{
    u8 unk0[16];
    s64 data;
};
SIZE_ASSERT(fldFSMWork_tag, 24);
OFFSET_ASSERT(fldFSMWork_tag, unk0, 0);
OFFSET_ASSERT(fldFSMWork_tag, data, 16);

struct fldFSM_tag
{
    s16 state;
    s16 preState;
    s16 count;
    s16 reserve;
    void *pTable;
    void *pData;
    u8 name[16];
    void *pStateName;
};
SIZE_ASSERT(fldFSM_tag, 48);
OFFSET_ASSERT(fldFSM_tag, state, 0);
OFFSET_ASSERT(fldFSM_tag, preState, 2);
OFFSET_ASSERT(fldFSM_tag, count, 4);
OFFSET_ASSERT(fldFSM_tag, reserve, 6);
OFFSET_ASSERT(fldFSM_tag, pTable, 8);
OFFSET_ASSERT(fldFSM_tag, pData, 16);
OFFSET_ASSERT(fldFSM_tag, name, 24);
OFFSET_ASSERT(fldFSM_tag, pStateName, 40);

struct fldFsmCtrl_tag
{
    s16 state;
    s16 preState;
    u8 unk4[4];
    s64 pStateTable;
    s64 pWork;
};
SIZE_ASSERT(fldFsmCtrl_tag, 24);
OFFSET_ASSERT(fldFsmCtrl_tag, state, 0);
OFFSET_ASSERT(fldFsmCtrl_tag, preState, 2);
OFFSET_ASSERT(fldFsmCtrl_tag, unk4, 4);
OFFSET_ASSERT(fldFsmCtrl_tag, pStateTable, 8);
OFFSET_ASSERT(fldFsmCtrl_tag, pWork, 16);

#ifdef __cplusplus
extern "C" {
#endif
void fldFSMInit(fldFSM_tag *pFSM, void *pTable, u16 count, void *pData);
void fldFSMSetData(fldFSMWork_tag *a0, s64 a1);
void fldFSMSetState(fldFSM_tag *pFSM, u16 state);
s64 fldFsmGetState(fldFSM_tag *a1);
s64 fldFsmGetPreState(fldFSM_tag *a1);
bool fldFSMTranslation(fldFsmCtrl_tag *a0);
s32 fldFSMUpdate(fldFSM_tag *pFSM, long double deltaTime);
#ifdef __cplusplus
}
#endif
