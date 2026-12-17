#pragma once

#include "types.h"
#include "forward.h"

struct appPCDObjKindTable_tag
{
    u8 header[8];
    s64 pEntries;
};
SIZE_ASSERT(appPCDObjKindTable_tag, 16);
OFFSET_ASSERT(appPCDObjKindTable_tag, header, 0);
OFFSET_ASSERT(appPCDObjKindTable_tag, pEntries, 8);

struct appPCDObjParamTable_tag
{
    u8 header[8];
    s64 pEntries;
};
SIZE_ASSERT(appPCDObjParamTable_tag, 16);
OFFSET_ASSERT(appPCDObjParamTable_tag, header, 0);
OFFSET_ASSERT(appPCDObjParamTable_tag, pEntries, 8);

struct appPCDObjStatTable_tag
{
    u8 header[8];
    s64 pEntries;
};
SIZE_ASSERT(appPCDObjStatTable_tag, 16);
OFFSET_ASSERT(appPCDObjStatTable_tag, header, 0);
OFFSET_ASSERT(appPCDObjStatTable_tag, pEntries, 8);

struct fldPCDDelay_tag
{
    u8 unk0[40];
    f32 delayTime;
    u8 unk2c[4];
};
SIZE_ASSERT(fldPCDDelay_tag, 48);
OFFSET_ASSERT(fldPCDDelay_tag, unk0, 0);
OFFSET_ASSERT(fldPCDDelay_tag, delayTime, 40);
OFFSET_ASSERT(fldPCDDelay_tag, unk2c, 44);

struct fldPCDFlagEntry_tag
{
    s16 unk0;
    u8 unk2[12];
    u8 unke;
    u8 unkf[1];
    s32 unk10;
};
SIZE_ASSERT(fldPCDFlagEntry_tag, 20);
OFFSET_ASSERT(fldPCDFlagEntry_tag, unk0, 0);
OFFSET_ASSERT(fldPCDFlagEntry_tag, unk2, 2);
OFFSET_ASSERT(fldPCDFlagEntry_tag, unke, 14);
OFFSET_ASSERT(fldPCDFlagEntry_tag, unkf, 15);
OFFSET_ASSERT(fldPCDFlagEntry_tag, unk10, 16);

struct fldPCDFlagTable_tag
{
    s16 entryCount;
    u8 unk2[6];
    fldPCDFlagEntry_tag *pFlagTable;
};
SIZE_ASSERT(fldPCDFlagTable_tag, 16);
OFFSET_ASSERT(fldPCDFlagTable_tag, entryCount, 0);
OFFSET_ASSERT(fldPCDFlagTable_tag, unk2, 2);
OFFSET_ASSERT(fldPCDFlagTable_tag, pFlagTable, 8);

struct fldPCDFlags_tag
{
    u8 unk0[45];
    u8 flags;
};
SIZE_ASSERT(fldPCDFlags_tag, 46);
OFFSET_ASSERT(fldPCDFlags_tag, unk0, 0);
OFFSET_ASSERT(fldPCDFlags_tag, flags, 45);

struct fldPCDHandle_tag
{
    s32 unk0;
    f32 unk4;
    s32 nodeNum;
    u8 unkc[4];
    s64 pNodes;
    s64 pCurve;
    s64 pSubCurve;
    f32 unk28;
    u8 mode;
    u8 pad_2d[3];
};
SIZE_ASSERT(fldPCDHandle_tag, 48);
OFFSET_ASSERT(fldPCDHandle_tag, unk0, 0);
OFFSET_ASSERT(fldPCDHandle_tag, unk4, 4);
OFFSET_ASSERT(fldPCDHandle_tag, nodeNum, 8);
OFFSET_ASSERT(fldPCDHandle_tag, unkc, 12);
OFFSET_ASSERT(fldPCDHandle_tag, pNodes, 16);
OFFSET_ASSERT(fldPCDHandle_tag, pCurve, 24);
OFFSET_ASSERT(fldPCDHandle_tag, pSubCurve, 32);
OFFSET_ASSERT(fldPCDHandle_tag, unk28, 40);
OFFSET_ASSERT(fldPCDHandle_tag, mode, 44);

struct fldPCDIdxDat_tag
{
    f32 pitch;
    f32 yaw;
    f32 roll;
    f32 fovy;
};
SIZE_ASSERT(fldPCDIdxDat_tag, 16);
OFFSET_ASSERT(fldPCDIdxDat_tag, pitch, 0);
OFFSET_ASSERT(fldPCDIdxDat_tag, yaw, 4);
OFFSET_ASSERT(fldPCDIdxDat_tag, roll, 8);
OFFSET_ASSERT(fldPCDIdxDat_tag, fovy, 12);

struct fldPCDRange_tag
{
    u8 unk0[4];
    s32 freeRange;
};
SIZE_ASSERT(fldPCDRange_tag, 8);
OFFSET_ASSERT(fldPCDRange_tag, unk0, 0);
OFFSET_ASSERT(fldPCDRange_tag, freeRange, 4);

#ifdef __cplusplus
extern "C" {
#endif
s64 fldPCDGetFlagByKey(fldPCDFlagTable_tag *pTable, u16 key);
s64 fldPCDGetFileNameFromNo(char *buf, u16 no1, u16 no2);
s64 fldPCDGetFileName(char *buf, u16 no1, u16 no2, u16 no3);
fldPCDHandle_tag *fldPCDHandleCreate(void *pData);
void fldPCDHandleDestroy(fldPCDHandle_tag *pHandle);
fldPCDHandle_tag *fldPCDHandleClone(fldPCDHandle_tag *pSrc);
s64 fldPCDTypeGet(u32 *pType);
f32 fldPCDGetFreeRange(fldPCDRange_tag *a0);
fldCurve_tag *fldPCDGetCurveData(fldPCDHandle_tag *pHandle);
fldCurve_tag *fldPCDGetTgtCurveData(fldPCDHandle_tag *pHandle);
s64 fldPCDGetPosQuery(s64 a1);
f32 fldPCDGetDelayTime(fldPCDDelay_tag *a0);
bool fldPCDIsFlagClear(fldPCDFlags_tag *a0);
void fldPCDFindIdxData(fldPCDHandle_tag *pHandle, f32 ratio, fldPCDIdxDat_tag *pRetIdxData);
s64 fldPCDObjectTableNameFormat(char *pBuf, u16 areaNo, u16 mapNo);
s64 fldLocalFtdRecordArrayCreate(s64 a1);
s64 j_gfdMemFree_11(s64 a1);
void fldPCDObjDefTableSetState(appPCDObjDefTable_tag *a0, char a1);
s64 fldPCDObjectIdGet(u16 *pId);
bool fldObjDefCheckEnable(appPCDObjDefTable_tag *a0, u16 a1);
s64 fldPCDObjectKindGet(appPCDObjKindTable_tag *a0, u16 a1);
s64 fldPCDObjectDefValueGet(appPCDObjDefTable_tag *a0, u16 a1);
s64 fldPCDObjectStatGet(appPCDObjStatTable_tag *a0, u16 a1);
s64 fldPCDObjectParamGet(appPCDObjParamTable_tag *a0, u16 a1);
#ifdef __cplusplus
}
#endif
