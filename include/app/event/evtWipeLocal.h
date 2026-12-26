#pragma once

#include "types.h"
#include "forward.h"

/// Size 0x40.
typedef struct evtCommonWork_tag
{
    u8 unk0[24]; ///< 0x0
    s32 frameCount; ///< 0x18
    u8 unk1c[28]; ///< 0x1C
    u8 *pParam; ///< 0x38
} evtCommonWork;
SIZE_ASSERT(evtCommonWork, 64);
OFFSET_ASSERT(evtCommonWork, unk0, 0);
OFFSET_ASSERT(evtCommonWork, frameCount, 24);
OFFSET_ASSERT(evtCommonWork, unk1c, 28);
OFFSET_ASSERT(evtCommonWork, pParam, 56);

/// Size 0x40.
typedef struct evtLoadState_tag
{
    u8 unk0[56]; ///< 0x0
    s64 pArgs; ///< 0x38
} evtLoadState;
SIZE_ASSERT(evtLoadState, 64);
OFFSET_ASSERT(evtLoadState, unk0, 0);
OFFSET_ASSERT(evtLoadState, pArgs, 56);

/// Size 0x40.
typedef struct evtLocalStoreCmd_tag
{
    u8 unk0[56]; ///< 0x0
    u32 *pArgValues; ///< 0x38
} evtLocalStoreCmd;
SIZE_ASSERT(evtLocalStoreCmd, 64);
OFFSET_ASSERT(evtLocalStoreCmd, unk0, 0);
OFFSET_ASSERT(evtLocalStoreCmd, pArgValues, 56);

/// Size 0x40.
typedef struct evtWipeFrameParam_tag
{
    u8 unk0[32]; ///< 0x0
    evtCommonWork *pCommon; ///< 0x20
    u8 unk28[16]; ///< 0x28
    s32 *pFrames; ///< 0x38
} evtWipeFrameParam;
SIZE_ASSERT(evtWipeFrameParam, 64);
OFFSET_ASSERT(evtWipeFrameParam, unk0, 0);
OFFSET_ASSERT(evtWipeFrameParam, pCommon, 32);
OFFSET_ASSERT(evtWipeFrameParam, unk28, 40);
OFFSET_ASSERT(evtWipeFrameParam, pFrames, 56);

#ifdef __cplusplus
extern "C" {
#endif
s64 evtWipeRequest(evtCommandArgSky *pCommandArgSky);
s64 evtWipeUpdateFrame(evtWipeFrameParam *pWipeFrameParam);
void evtNopVoidA(s64 a0);
void evtNopVoidB(s64 a0);
void evtResetLocal(s64 a0, evtCommonWork *pCommonWork);
s64 evtLocalLoad(evtLoadState *a0, void *a1, s64 a2);
void evtLocalStore(void *pBuffer, evtLocalStoreCmd *pLocalStoreCmd, u8 endianType);
s64 evtWipeStart(evtCommandArgSky *pCommandArgSky);
s64 evtWipeUpdateInterp(evtWipeFrameParam *pWipeFrameParam);
#ifdef __cplusplus
}
#endif
