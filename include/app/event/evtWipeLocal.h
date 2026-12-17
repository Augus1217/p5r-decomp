#pragma once

#include "types.h"
#include "forward.h"

struct evtCommonWork_tag
{
    u8 unk0[24];
    s32 frameCount;
    u8 unk1c[28];
    s64 pParam;
};
SIZE_ASSERT(evtCommonWork_tag, 64);
OFFSET_ASSERT(evtCommonWork_tag, unk0, 0);
OFFSET_ASSERT(evtCommonWork_tag, frameCount, 24);
OFFSET_ASSERT(evtCommonWork_tag, unk1c, 28);
OFFSET_ASSERT(evtCommonWork_tag, pParam, 56);

struct evtLoadState_tag
{
    u8 unk0[56];
    s64 pArgs;
};
SIZE_ASSERT(evtLoadState_tag, 64);
OFFSET_ASSERT(evtLoadState_tag, unk0, 0);
OFFSET_ASSERT(evtLoadState_tag, pArgs, 56);

struct evtLocalStoreCmd_tag
{
    u8 unk0[56];
    s64 pArgValues;
};
SIZE_ASSERT(evtLocalStoreCmd_tag, 64);
OFFSET_ASSERT(evtLocalStoreCmd_tag, unk0, 0);
OFFSET_ASSERT(evtLocalStoreCmd_tag, pArgValues, 56);

struct evtWipeFrameParam_tag
{
    u8 unk0[32];
    s64 pCommon;
    u8 unk28[16];
    s64 pFrames;
};
SIZE_ASSERT(evtWipeFrameParam_tag, 64);
OFFSET_ASSERT(evtWipeFrameParam_tag, unk0, 0);
OFFSET_ASSERT(evtWipeFrameParam_tag, pCommon, 32);
OFFSET_ASSERT(evtWipeFrameParam_tag, unk28, 40);
OFFSET_ASSERT(evtWipeFrameParam_tag, pFrames, 56);

#ifdef __cplusplus
extern "C" {
#endif
s64 evtWipeRequest(evtCommandArgSky_tag *a0);
s64 evtWipeUpdateFrame(evtWipeFrameParam_tag *a0);
void evtNopVoidA(s64 a0);
void evtNopVoidB(s64 a0);
void evtResetLocal(s64 a0, evtCommonWork_tag *a1);
s64 evtLocalLoad(evtLoadState_tag *a0, void *a1, s64 a2);
void evtLocalStore(void *a0, evtLocalStoreCmd_tag *a1, u8 a2);
s64 evtWipeStart(evtCommandArgSky_tag *a0);
s64 evtWipeUpdateInterp(evtWipeFrameParam_tag *a0);
#ifdef __cplusplus
}
#endif
