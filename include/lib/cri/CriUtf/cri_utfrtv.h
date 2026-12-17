#pragma once

#include "types.h"
#include "forward.h"

#ifdef __cplusplus
extern "C" {
#endif
u32 criUtfRtv_GetNumField(CriUtfRtvObjTag *a0);
s32 criUtfRtv_ConvFieldNameToNo(CriUtfRtvObjTag *a0, char *a1);
u32 criUtfRtv_GetNumRecord(CriUtfRtvObjTag *a0);
s32 criUtfRtv_GetCellVal(CriUtfRtvObjTag *a0, u32 a1, u32 a2, CriUtfCellValTag *a3);
s64 criUtfRtv_ReadCellValue(u64 a0, u16 *a1, s32 a2, s64 a3);
u32 criUtfRtv_GetField(CriUtfRtvObjTag *a0, u8 *a1, CriUtfRtvFieldTag *a2);
s16 criUtfRtv_GetDataSint16(CriUtfRtvObjTag *a0, u32 a1, u32 a2);
u32 criUtfRtv_GetDataUint32(CriUtfRtvObjTag *a0, u32 a1, u32 a2);
s32 criUtfRtv_GetDataSint32(CriUtfRtvObjTag *a0, u32 a1, u32 a2);
u64 criUtfRtv_GetDataUint64(CriUtfRtvObjTag *a0, u32 a1, u32 a2);
s64 criUtfRtv_GetDataSint64(CriUtfRtvObjTag *a0, u32 a1, u32 a2);
u32 criUtfRtv_GetDataUint32Fn(CriUtfRtvObjTag *a0, u32 a1, char *a2);
s32 criUtfRtv_GetDataSint32Fn(CriUtfRtvObjTag *a0, u32 a1, char *a2);
char *criUtfRtv_GetDataStrFn(CriUtfRtvObjTag *a0, u32 a1, char *a2);
u8 criUtfRtv_GetDataUint8Fn(CriUtfRtvObjTag *a0, u32 a1, char *a2);
#ifdef __cplusplus
}
#endif
