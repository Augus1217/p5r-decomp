#pragma once

#include "types.h"
#include "forward.h"

#ifdef __cplusplus
struct gameProcOptionHeap_tag
{
    virtual ~gameProcOptionHeap_tag();
};
#else
struct gameProcOptionHeap_tag
{
    gameProcOptionHeap_tag_vtbl *__vftable;
};
#endif
SIZE_ASSERT(gameProcOptionHeap_tag, 8);

struct gameProcOptionHeap_tag_vtbl
{
    void *vf0;
    void *vf1;
    s64(*vf2)(gameProcOptionHeap_tag *, s64, s64);
};
SIZE_ASSERT(gameProcOptionHeap_tag_vtbl, 24);
OFFSET_ASSERT(gameProcOptionHeap_tag_vtbl, vf0, 0);
OFFSET_ASSERT(gameProcOptionHeap_tag_vtbl, vf1, 8);
OFFSET_ASSERT(gameProcOptionHeap_tag_vtbl, vf2, 16);

struct msnStartStage_tag
{
    u8 unk0[72];
    s64 pTexState;
};
SIZE_ASSERT(msnStartStage_tag, 80);
OFFSET_ASSERT(msnStartStage_tag, unk0, 0);
OFFSET_ASSERT(msnStartStage_tag, pTexState, 72);

#ifdef __cplusplus
extern "C" {
#endif
gfdTask_tag *msnStartStart(void);
s64 msnStartProc(msnStartStage_tag *a0, s64 a1, s64 a3, s64 a4);
void msnStartDell(gfdTask_tag *id);
char checkMsnStart(void);
void msnStartRenderCallback(void *pData, msnExecuteDrawWork_tag *a1);
#ifdef __cplusplus
}
#endif
