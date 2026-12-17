#pragma once

#include "types.h"
#include "forward.h"

#ifdef __cplusplus
/// Size 0x8.
class nxSavedata
{
public:
    virtual ~nxSavedata();
    virtual s64 Update() = 0;
};
SIZE_ASSERT(nxSavedata, 8);
#endif

#ifdef __cplusplus
extern "C" {
#endif
#ifdef __cplusplus
void appSaveDataDataHeaderReadInit(nxSavedata *a0, s64 a1, s32 a3, s64 a4, char *threadName);
#else
void appSaveDataDataHeaderReadInit(void *a0, s64 a1, s32 a3, s64 a4, char *threadName);
#endif
#ifdef __cplusplus
void appSaveDataRainDelete(nxSavedata *a0);
#else
void appSaveDataRainDelete(void *a0);
#endif
s64 appSaveDataCallMember(s64 a1, char **a1_, s64 a3);
utlTaskResult appSaveDataTaskResult(s64 a0, u32 *a1);
#ifdef __cplusplus
void appSaveDataHeaderDestroy(nxSavedata *a0);
#else
void appSaveDataHeaderDestroy(void *a0);
#endif
#ifdef __cplusplus
void appSaveDataHeaderDelete(nxSavedata *a0);
#else
void appSaveDataHeaderDelete(void *a0);
#endif
#ifdef __cplusplus
s64 appSaveDataTaskStart(nxSavedata *a0, s32 a1, s64 a3);
#else
s64 appSaveDataTaskStart(void *a0, s32 a1, s64 a3);
#endif
ReturnBuffer24 *appSaveDataTaskUpdate(ReturnBuffer24 *retstr, gameMenuTaskBase *a1, s32 *state);
#ifdef __cplusplus
void appSaveDataHeaderReadRun(nxSavedata *a0);
#else
void appSaveDataHeaderReadRun(void *a0);
#endif
#ifdef __cplusplus
s64 appSaveDataTaskIsDone(nxSavedata *a0);
#else
s64 appSaveDataTaskIsDone(void *a0);
#endif
#ifdef __cplusplus
s64 appSaveDataReadRoyalDataBegin(nxSavedata *a0);
#else
s64 appSaveDataReadRoyalDataBegin(void *a0);
#endif
#ifdef __cplusplus
void appSaveDataHeaderReadInit(nxSavedata *a0, s64 a1, s32 a3, s64 a4, char *threadName);
#else
void appSaveDataHeaderReadInit(void *a0, s64 a1, s32 a3, s64 a4, char *threadName);
#endif
void appSaveDataTaskDestroy(s64 a1);
s64 appSaveDataMsgDispatch(s64 a1, char **a1_, s64 a3);
sub_FB7E00_ret_t *appAllocZeroed(s64 a1);
void appFreeIfSet(void *a1);
s64 appVerifyResultInit(s64 result);
#ifdef __cplusplus
}
#endif
