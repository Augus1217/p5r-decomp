#pragma once

#include "types.h"
#include "forward.h"

struct appResrcFileData_tag
{
    s64 pakRequest;
    u8 unk8[16];
    s64 pakData;
    s32 pakStatus;
    u8 unk24[4];
};
SIZE_ASSERT(appResrcFileData_tag, 40);
OFFSET_ASSERT(appResrcFileData_tag, pakRequest, 0);
OFFSET_ASSERT(appResrcFileData_tag, unk8, 8);
OFFSET_ASSERT(appResrcFileData_tag, pakData, 24);
OFFSET_ASSERT(appResrcFileData_tag, pakStatus, 32);
OFFSET_ASSERT(appResrcFileData_tag, unk24, 36);

struct appResrcFileRef_tag
{
    s64 pPakFile;
    s32 pakId;
    u8 unkc[4];
};
SIZE_ASSERT(appResrcFileRef_tag, 16);
OFFSET_ASSERT(appResrcFileRef_tag, pPakFile, 0);
OFFSET_ASSERT(appResrcFileRef_tag, pakId, 8);
OFFSET_ASSERT(appResrcFileRef_tag, unkc, 12);

struct appResrcMeshSlot_tag
{
    u8 unk0[16];
    s64 pObject;
};
SIZE_ASSERT(appResrcMeshSlot_tag, 24);
OFFSET_ASSERT(appResrcMeshSlot_tag, unk0, 0);
OFFSET_ASSERT(appResrcMeshSlot_tag, pObject, 16);

struct appResrcModel2_tag
{
    u8 unk0[952];
    s64 pFlagArray;
    u8 unk3c0[96];
    appResrcArgSlot_tag *pArgSlot;
    u8 unk428[160];
    s64 pExtFlags;
};
SIZE_ASSERT(appResrcModel2_tag, 1232);
OFFSET_ASSERT(appResrcModel2_tag, unk0, 0);
OFFSET_ASSERT(appResrcModel2_tag, pFlagArray, 952);
OFFSET_ASSERT(appResrcModel2_tag, unk3c0, 960);
OFFSET_ASSERT(appResrcModel2_tag, pArgSlot, 1056);
OFFSET_ASSERT(appResrcModel2_tag, unk428, 1064);
OFFSET_ASSERT(appResrcModel2_tag, pExtFlags, 1224);

#ifdef __cplusplus
extern "C" {
#endif
s64 j_readReqPakFile(s64 a1, s64 a1_);
s64 j_pakFileRequestOpenDefault(s64 a1, s64 a1_);
s64 appPakRequestCreate(s64 a1);
s64 appPakRequestCreateSync(s64 a1);
bool appPakRequestCheckReady(s64 *a1);
s64 appResrcReadEndPak(s64 *a1);
s64 appPakRequestTakeHandle(appResrcMeshSlot_tag *a0);
s64 appPakRequestGetData(appResrcFileData_tag *a0, char *a1);
void appPakRequestDestroy(appResrcFileRef_tag *a0);
void appResrcSetupMeshPartFlags(appResrcUnit_tag *a0);
s64 appResrcItemArrayRelease(appResrcUnit_tag *a0);
s64 appResrcCopyMeshPartFlags(appResrcUnit_tag *a0, appResrcModel2_tag *a1);
void appResrcApplyMeshPartVisibleA(appResrcUnit_tag *result);
void appResrcApplyMeshPartVisibleB(appResrcUnit_tag *result);
#ifdef __cplusplus
}
#endif
