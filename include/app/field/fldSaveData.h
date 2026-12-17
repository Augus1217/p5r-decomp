#pragma once

#include "types.h"
#include "forward.h"

struct fldScriptTemporary_tag
{
    u8 unk0[6];
    s16 tempId;
};
SIZE_ASSERT(fldScriptTemporary_tag, 8);
OFFSET_ASSERT(fldScriptTemporary_tag, unk0, 0);
OFFSET_ASSERT(fldScriptTemporary_tag, tempId, 6);

struct fldStoreParam_tag
{
    u8 unk0[2];
    s16 camIdx;
    s16 camMode;
    s16 camFlags;
    s32 pcTransX;
    s32 pcTransY;
    s32 pcTransZ;
    u8 unk14[16];
    f32 yaw;
    f32 pitch;
    s16 camZoom;
    s16 camRot;
};
SIZE_ASSERT(fldStoreParam_tag, 48);
OFFSET_ASSERT(fldStoreParam_tag, unk0, 0);
OFFSET_ASSERT(fldStoreParam_tag, camIdx, 2);
OFFSET_ASSERT(fldStoreParam_tag, camMode, 4);
OFFSET_ASSERT(fldStoreParam_tag, camFlags, 6);
OFFSET_ASSERT(fldStoreParam_tag, pcTransX, 8);
OFFSET_ASSERT(fldStoreParam_tag, pcTransY, 12);
OFFSET_ASSERT(fldStoreParam_tag, pcTransZ, 16);
OFFSET_ASSERT(fldStoreParam_tag, unk14, 20);
OFFSET_ASSERT(fldStoreParam_tag, yaw, 36);
OFFSET_ASSERT(fldStoreParam_tag, pitch, 40);
OFFSET_ASSERT(fldStoreParam_tag, camZoom, 44);
OFFSET_ASSERT(fldStoreParam_tag, camRot, 46);

#ifdef __cplusplus
extern "C" {
#endif
void fldSaveDataStoreCallParam(fldStoreParam_tag *a0);
bool fldScriptIsTemporary(fldScriptTemporary_tag *a0);
void fldScriptSetTemporary(fldScriptTemporary_tag *a0);
s64 fldSaveCallParamPack(s64 a1, s64 a1_, s64 a3);
u8 *fldSaveDataLoadCallParam(u32 version, u32 id, u8 *pPtr);
s64 fldSaveCallTempParamPack(s64 a1, s64 a1_, s64 a3);
s64 fldSaveCallTempParamUnpack(s64 a1, s64 a1_, s64 a3);
#ifdef __cplusplus
}
#endif
