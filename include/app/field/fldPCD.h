#pragma once

#include "types.h"
#include "forward.h"

/// Size 0x10.
typedef struct appPCDObjKindTable_tag
{
    u8 header[8]; ///< 0x0
    s64 pEntries; ///< 0x8
} appPCDObjKindTable;
SIZE_ASSERT(appPCDObjKindTable, 16);
OFFSET_ASSERT(appPCDObjKindTable, header, 0);
OFFSET_ASSERT(appPCDObjKindTable, pEntries, 8);

/// Size 0x10.
typedef struct appPCDObjParamTable_tag
{
    u8 header[8]; ///< 0x0
    s64 pEntries; ///< 0x8
} appPCDObjParamTable;
SIZE_ASSERT(appPCDObjParamTable, 16);
OFFSET_ASSERT(appPCDObjParamTable, header, 0);
OFFSET_ASSERT(appPCDObjParamTable, pEntries, 8);

/// Size 0x10.
typedef struct appPCDObjStatTable_tag
{
    u8 header[8]; ///< 0x0
    s64 pEntries; ///< 0x8
} appPCDObjStatTable;
SIZE_ASSERT(appPCDObjStatTable, 16);
OFFSET_ASSERT(appPCDObjStatTable, header, 0);
OFFSET_ASSERT(appPCDObjStatTable, pEntries, 8);

/// Size 0x30.
typedef struct fldPCDDelay_tag
{
    u8 unk0[40]; ///< 0x0
    f32 delayTime; ///< 0x28
    u8 unk2c[4]; ///< 0x2C
} fldPCDDelay;
SIZE_ASSERT(fldPCDDelay, 48);
OFFSET_ASSERT(fldPCDDelay, unk0, 0);
OFFSET_ASSERT(fldPCDDelay, delayTime, 40);
OFFSET_ASSERT(fldPCDDelay, unk2c, 44);

/// Size 0x14.
typedef struct fldPCDFlagEntry_tag
{
    s16 unk0; ///< 0x0
    u8 unk2[12]; ///< 0x2
    u8 unke; ///< 0xE
    u8 unkf[1]; ///< 0xF
    s32 unk10; ///< 0x10
} fldPCDFlagEntry;
SIZE_ASSERT(fldPCDFlagEntry, 20);
OFFSET_ASSERT(fldPCDFlagEntry, unk0, 0);
OFFSET_ASSERT(fldPCDFlagEntry, unk2, 2);
OFFSET_ASSERT(fldPCDFlagEntry, unke, 14);
OFFSET_ASSERT(fldPCDFlagEntry, unkf, 15);
OFFSET_ASSERT(fldPCDFlagEntry, unk10, 16);

/// Size 0x10.
typedef struct fldPCDFlagTable_tag
{
    s16 entryCount; ///< 0x0
    u8 unk2[6]; ///< 0x2
    fldPCDFlagEntry *pFlagTable; ///< 0x8
} fldPCDFlagTable;
SIZE_ASSERT(fldPCDFlagTable, 16);
OFFSET_ASSERT(fldPCDFlagTable, entryCount, 0);
OFFSET_ASSERT(fldPCDFlagTable, unk2, 2);
OFFSET_ASSERT(fldPCDFlagTable, pFlagTable, 8);

/// Size 0x2E.
typedef struct fldPCDFlags_tag
{
    u8 unk0[45]; ///< 0x0
    u8 flags; ///< 0x2D
} fldPCDFlags;
SIZE_ASSERT(fldPCDFlags, 46);
OFFSET_ASSERT(fldPCDFlags, unk0, 0);
OFFSET_ASSERT(fldPCDFlags, flags, 45);

/// Size 0x30.
typedef struct fldPCDHandle_tag
{
    s32 unk0; ///< 0x0
    f32 unk4; ///< 0x4
    s32 nodeNum; ///< 0x8
    u8 unkc[4]; ///< 0xC
    s64 pNodes; ///< 0x10
    fldCurve_t *pCurve; ///< 0x18
    fldCurve_t *pSubCurve; ///< 0x20
    f32 unk28; ///< 0x28
    u8 mode; ///< 0x2C
    u8 pad_2d[3]; ///< 0x2D
} fldPCDHandle_t;
SIZE_ASSERT(fldPCDHandle_t, 48);
OFFSET_ASSERT(fldPCDHandle_t, unk0, 0);
OFFSET_ASSERT(fldPCDHandle_t, unk4, 4);
OFFSET_ASSERT(fldPCDHandle_t, nodeNum, 8);
OFFSET_ASSERT(fldPCDHandle_t, unkc, 12);
OFFSET_ASSERT(fldPCDHandle_t, pNodes, 16);
OFFSET_ASSERT(fldPCDHandle_t, pCurve, 24);
OFFSET_ASSERT(fldPCDHandle_t, pSubCurve, 32);
OFFSET_ASSERT(fldPCDHandle_t, unk28, 40);
OFFSET_ASSERT(fldPCDHandle_t, mode, 44);

/// Size 0x10.
typedef struct fldPCDIdxDat_tag
{
    f32 pitch; ///< 0x0
    f32 yaw; ///< 0x4
    f32 roll; ///< 0x8
    f32 fovy; ///< 0xC
} fldPCDIdxDat_t;
SIZE_ASSERT(fldPCDIdxDat_t, 16);
OFFSET_ASSERT(fldPCDIdxDat_t, pitch, 0);
OFFSET_ASSERT(fldPCDIdxDat_t, yaw, 4);
OFFSET_ASSERT(fldPCDIdxDat_t, roll, 8);
OFFSET_ASSERT(fldPCDIdxDat_t, fovy, 12);

/// Size 0x8.
typedef struct fldPCDRange_tag
{
    u8 unk0[4]; ///< 0x0
    s32 freeRange; ///< 0x4
} fldPCDRange;
SIZE_ASSERT(fldPCDRange, 8);
OFFSET_ASSERT(fldPCDRange, unk0, 0);
OFFSET_ASSERT(fldPCDRange, freeRange, 4);

#ifdef __cplusplus
extern "C" {
#endif
s32 fldPCDGetFlagByKey(fldPCDFlagTable *pTable, u16 key);
s64 fldPCDGetFileNameFromNo(char *buf, u16 no1, u16 no2);
s64 fldPCDGetFileName(char *buf, u16 no1, u16 no2, u16 no3);
fldPCDHandle_t *fldPCDHandleCreate(void *pData);
void fldPCDHandleDestroy(fldPCDHandle_t *pHandle);
fldPCDHandle_t *fldPCDHandleClone(fldPCDHandle_t *pSrc);
s32 fldPCDTypeGet(u32 *pType);
f32 fldPCDGetFreeRange(fldPCDRange *a0);
fldCurve_t *fldPCDGetCurveData(fldPCDHandle_t *pHandle);
fldCurve_t *fldPCDGetTgtCurveData(fldPCDHandle_t *pHandle);
void *fldPCDGetPosQuery(fldPCDHandle_t *pHandle);
f32 fldPCDGetDelayTime(fldPCDDelay *a0);
bool fldPCDIsFlagClear(fldPCDFlags *pFlags);
void fldPCDFindIdxData(fldPCDHandle_t *pHandle, f32 ratio, fldPCDIdxDat_t *pRetIdxData);
s64 fldPCDObjectTableNameFormat(char *pBuf, u16 areaNo, u16 mapNo);
s64 fldLocalFtdRecordArrayCreate(s64 a1);
s64 j_gfdMemFree_11(s64 a1);
void fldPCDObjDefTableSetState(appPCDObjDefTable *a0, char a1);
s32 fldPCDObjectIdGet(u16 *pId);
bool fldObjDefCheckEnable(appPCDObjDefTable *a0, u16 a1);
s32 fldPCDObjectKindGet(appPCDObjKindTable *pTable, u16 objId);
s32 fldPCDObjectDefValueGet(appPCDObjDefTable *pTable, u16 objId);
s32 fldPCDObjectStatGet(appPCDObjStatTable *pTable, u16 objId);
s32 fldPCDObjectParamGet(appPCDObjParamTable *pTable, u16 objId);
#ifdef __cplusplus
}
#endif
