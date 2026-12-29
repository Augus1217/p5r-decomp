#pragma once

#include "types.h"
#include "forward.h"

/// Size 0x28.
typedef struct appResrcFileData_tag
{
    soundRoyalCardPakFile *pakRequest; ///< 0x0
    u8 unk8[16]; ///< 0x8
    s64 pakData; ///< 0x18
    s32 pakStatus; ///< 0x20
    u8 unk24[4]; ///< 0x24
} appResrcFileData;
SIZE_ASSERT(appResrcFileData, 40);
OFFSET_ASSERT(appResrcFileData, pakRequest, 0);
OFFSET_ASSERT(appResrcFileData, unk8, 8);
OFFSET_ASSERT(appResrcFileData, pakData, 24);
OFFSET_ASSERT(appResrcFileData, pakStatus, 32);
OFFSET_ASSERT(appResrcFileData, unk24, 36);

/// Size 0x10.
typedef struct appResrcFileRef_tag
{
    s64 pPakFile; ///< 0x0
    s32 pakId; ///< 0x8
    u8 unkc[4]; ///< 0xC
} appResrcFileRef;
SIZE_ASSERT(appResrcFileRef, 16);
OFFSET_ASSERT(appResrcFileRef, pPakFile, 0);
OFFSET_ASSERT(appResrcFileRef, pakId, 8);
OFFSET_ASSERT(appResrcFileRef, unkc, 12);

/// Size 0x18.
typedef struct appResrcMeshSlot_tag
{
    u8 unk0[16]; ///< 0x0
    s64 pObject; ///< 0x10
} appResrcMeshSlot;
SIZE_ASSERT(appResrcMeshSlot, 24);
OFFSET_ASSERT(appResrcMeshSlot, unk0, 0);
OFFSET_ASSERT(appResrcMeshSlot, pObject, 16);

/// Size 0x4D0.
typedef struct appResrcModel2_tag
{
    s64 resId; ///< 0x0
    u8 unk8[944]; ///< 0x8
    s64 pFlagArray; ///< 0x3B8
    u8 unk3c0[96]; ///< 0x3C0
    appResrcArgSlot *pArgSlot; ///< 0x420
    u8 unk428[160]; ///< 0x428
    s64 pExtFlags; ///< 0x4C8
} appResrcModel2;
SIZE_ASSERT(appResrcModel2, 1232);
OFFSET_ASSERT(appResrcModel2, resId, 0);
OFFSET_ASSERT(appResrcModel2, unk8, 8);
OFFSET_ASSERT(appResrcModel2, pFlagArray, 952);
OFFSET_ASSERT(appResrcModel2, unk3c0, 960);
OFFSET_ASSERT(appResrcModel2, pArgSlot, 1056);
OFFSET_ASSERT(appResrcModel2, unk428, 1064);
OFFSET_ASSERT(appResrcModel2, pExtFlags, 1224);

#ifdef __cplusplus
extern "C" {
#endif
s64 j_readReqPakFile(char *pFileName, u32 flags);
s64 j_pakFileRequestOpenDefault(char *pFileName, u32 flags);
s64 appPakRequestCreate(s64 a1);
s64 appPakRequestCreateSync(s64 a1);
bool appPakRequestCheckReady(appResrcFileRef *pFileRef);
s64 appResrcReadEndPak(s64 *a1);
s64 appPakRequestTakeHandle(appResrcMeshSlot *pSlot);
s64 appPakRequestGetData(appResrcFileData *a0, char *a1);
void appPakRequestDestroy(appResrcFileRef *pFileRef);
void appResrcSetupMeshPartFlags(appResrcUnit *a0);
s64 appResrcItemArrayRelease(appResrcUnit *a0);
s64 appResrcCopyMeshPartFlags(appResrcUnit *a0, appResrcModel2 *a1);
void appResrcApplyMeshPartVisibleA(appResrcUnit *result);
void appResrcApplyMeshPartVisibleB(appResrcUnit *result);
extern const char *appResrcMeshRule0Names[4] HIDDEN;
extern const char *appResrcMeshRule1Names[4] HIDDEN;
#ifdef __cplusplus
}
#endif
