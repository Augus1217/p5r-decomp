#pragma once

#include "types.h"
#include "forward.h"

struct evtModelRotateCommonWork_tag
{
    u8 unk0[12];
    s32 assetId;
    u8 unk10[40];
    s64 pParam;
};
SIZE_ASSERT(evtModelRotateCommonWork_tag, 64);
OFFSET_ASSERT(evtModelRotateCommonWork_tag, unk0, 0);
OFFSET_ASSERT(evtModelRotateCommonWork_tag, assetId, 12);
OFFSET_ASSERT(evtModelRotateCommonWork_tag, unk10, 16);
OFFSET_ASSERT(evtModelRotateCommonWork_tag, pParam, 56);

#ifdef __cplusplus
extern "C" {
#endif
void evtFileParamInit_MODEL_ROTATE(evtFileWork_s *a_hFile, evtModelRotateCommonWork_tag *a1);
#ifdef __cplusplus
}
#endif
