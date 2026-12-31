#pragma once

#include "types.h"
#include "forward.h"
#include "app/field/fldMisc.h"

/// Size 0x8.
typedef struct fldScriptTemporary_tag
{
    u8 unk0[6]; ///< 0x0
    s16 tempId; ///< 0x6
} fldScriptTemporary;
SIZE_ASSERT(fldScriptTemporary, 8);
OFFSET_ASSERT(fldScriptTemporary, unk0, 0);
OFFSET_ASSERT(fldScriptTemporary, tempId, 6);

/// Size 0x30.
typedef struct fldStoreParam_tag
{
    s16 saveDay; ///< 0x0
    s16 camIdx; ///< 0x2
    s16 camMode; ///< 0x4
    s16 camFlags; ///< 0x6
    s32 pcTransX; ///< 0x8
    s32 pcTransY; ///< 0xC
    s32 pcTransZ; ///< 0x10
    _VmathQuat pcRot; ///< 0x14
    f32 yaw; ///< 0x24
    f32 pitch; ///< 0x28
    s16 camZoom; ///< 0x2C
    s16 camRot; ///< 0x2E
} fldStoreParam;
SIZE_ASSERT(fldStoreParam, 48);
OFFSET_ASSERT(fldStoreParam, saveDay, 0);
OFFSET_ASSERT(fldStoreParam, camIdx, 2);
OFFSET_ASSERT(fldStoreParam, camMode, 4);
OFFSET_ASSERT(fldStoreParam, camFlags, 6);
OFFSET_ASSERT(fldStoreParam, pcTransX, 8);
OFFSET_ASSERT(fldStoreParam, pcTransY, 12);
OFFSET_ASSERT(fldStoreParam, pcTransZ, 16);
OFFSET_ASSERT(fldStoreParam, pcRot, 20);
OFFSET_ASSERT(fldStoreParam, yaw, 36);
OFFSET_ASSERT(fldStoreParam, pitch, 40);
OFFSET_ASSERT(fldStoreParam, camZoom, 44);
OFFSET_ASSERT(fldStoreParam, camRot, 46);

#ifdef __cplusplus
extern "C" {
#endif
void fldSaveDataStoreCallParam(fldStoreParam *pParam);
bool fldScriptIsTemporary(fldScriptTemporary *pScript);
void fldScriptSetTemporary(fldScriptTemporary *pScript);
s64 fldSaveCallParamPack(s64 a1, s64 a2, s64 a3);
u8 *fldSaveDataLoadCallParam(u32 version, u32 id, u8 *pStream);
s64 fldSaveCallTempParamPack(s64 a1, s64 a2, s64 a3);
s64 fldSaveCallTempParamUnpack(s64 a1, s64 a2, s64 a3);
#ifdef __cplusplus
}
#endif
