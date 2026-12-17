#pragma once

#include "types.h"
#include "forward.h"

#ifdef __cplusplus
struct nxSavedata
{
    virtual ~nxSavedata();
};
#else
struct nxSavedata
{
    nxSavedata_vtbl *__vftable;
};
#endif
SIZE_ASSERT(nxSavedata, 8);

struct nxSavedata_vtbl
{
    void(*dtor)(void);
    s64(*dtor_del)(void);
    s64(*Update)(void);
};
SIZE_ASSERT(nxSavedata_vtbl, 24);
OFFSET_ASSERT(nxSavedata_vtbl, dtor, 0);
OFFSET_ASSERT(nxSavedata_vtbl, dtor_del, 8);
OFFSET_ASSERT(nxSavedata_vtbl, Update, 16);

#ifdef __cplusplus
extern "C" {
#endif
void appSaveDataDataHeaderReadInit(nxSavedata *a0, s64 a1, s32 a3, s64 a4, char *threadName);
void appSaveDataRainDelete(nxSavedata *a0);
s64 appSaveDataCallMember(s64 a1, char **a1_, s64 a3);
utlTaskResult_tag appSaveDataTaskResult(s64 a0, u32 *a1);
void appSaveDataHeaderDestroy(nxSavedata *a0);
void appSaveDataHeaderDelete(nxSavedata *a0);
s64 appSaveDataTaskStart(nxSavedata *a0, s32 a1, s64 a3);
ReturnBuffer24 *appSaveDataTaskUpdate(ReturnBuffer24 *retstr, gameMenuTaskBase_tag *a1, s32 *state);
void appSaveDataHeaderReadRun(nxSavedata *a0);
s64 appSaveDataTaskIsDone(nxSavedata *a0);
s64 appSaveDataReadRoyalDataBegin(nxSavedata *a0);
void appSaveDataHeaderReadInit(nxSavedata *a0, s64 a1, s32 a3, s64 a4, char *threadName);
void appSaveDataTaskDestroy(s64 a1);
s64 appSaveDataMsgDispatch(s64 a1, char **a1_, s64 a3);
sub_FB7E00_ret_t *appAllocZeroed(s64 a1);
void appFreeIfSet(void *a1);
s64 appVerifyResultInit(s64 result);
#ifdef __cplusplus
}
#endif
