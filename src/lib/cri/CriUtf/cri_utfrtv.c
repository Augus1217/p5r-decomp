#include "include_asm.h"
#include "lib/cri/CriUtf/cri_utfrtv.h"

INCLUDE_ASM(criUtfRtv_GetNumField); // unsigned int criUtfRtv_GetNumField(CriUtfRtvObjTag *)
INCLUDE_ASM(criUtfRtv_ConvFieldNameToNo); // int criUtfRtv_ConvFieldNameToNo(CriUtfRtvObjTag *, char *)
INCLUDE_ASM(criUtfRtv_GetNumRecord); // unsigned int criUtfRtv_GetNumRecord(CriUtfRtvObjTag *)
INCLUDE_ASM(criUtfRtv_GetCellVal); // int criUtfRtv_GetCellVal(CriUtfRtvObjTag *, unsigned int, unsigned int, CriUtfCellValTag *)
INCLUDE_ASM(criUtfRtv_ReadCellValue); // __int64 criUtfRtv_ReadCellValue(unsigned __int64, unsigned __int16 *, int, __int64)
INCLUDE_ASM(criUtfRtv_GetField); // unsigned int criUtfRtv_GetField(CriUtfRtvObjTag *, unsigned __int8 *, CriUtfRtvFieldTag *)
INCLUDE_ASM(criUtfRtv_GetDataSint16); // __int16 criUtfRtv_GetDataSint16(CriUtfRtvObjTag *, unsigned int, unsigned int)
INCLUDE_ASM(criUtfRtv_GetDataUint32); // unsigned int criUtfRtv_GetDataUint32(CriUtfRtvObjTag *, unsigned int, unsigned int)
INCLUDE_ASM(criUtfRtv_GetDataSint32); // int criUtfRtv_GetDataSint32(CriUtfRtvObjTag *, unsigned int, unsigned int)
INCLUDE_ASM(criUtfRtv_GetDataUint64); // unsigned __int64 criUtfRtv_GetDataUint64(CriUtfRtvObjTag *, unsigned int, unsigned int)
INCLUDE_ASM(criUtfRtv_GetDataSint64); // __int64 criUtfRtv_GetDataSint64(CriUtfRtvObjTag *, unsigned int, unsigned int)
INCLUDE_ASM(criUtfRtv_GetDataUint32Fn); // unsigned int criUtfRtv_GetDataUint32Fn(CriUtfRtvObjTag *, unsigned int, char *)
INCLUDE_ASM(criUtfRtv_GetDataSint32Fn); // int criUtfRtv_GetDataSint32Fn(CriUtfRtvObjTag *, unsigned int, char *)
INCLUDE_ASM(criUtfRtv_GetDataStrFn); // char *criUtfRtv_GetDataStrFn(CriUtfRtvObjTag *, unsigned int, char *)
INCLUDE_ASM(criUtfRtv_GetDataUint8Fn); // unsigned __int8 criUtfRtv_GetDataUint8Fn(CriUtfRtvObjTag *, unsigned int, char *)
