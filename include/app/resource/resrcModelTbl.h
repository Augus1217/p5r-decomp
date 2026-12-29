#pragma once

#include "types.h"
#include "forward.h"

#ifdef __cplusplus
extern "C" {
#endif
void resrcModelTableRead(void);
char resrcModelTableSync(void);
u8 resrcModelTblTypeConvertClothID(s32 type, s32 modelIdx, u32 a2, u32 modelId, u16 major, u16 minor);
s64 resrcModelTblGetPcModelId(s64 a1, s64 a2, s64 a3, s64 a4, s64 a5);
s64 resrcModelTblGetPcModelIdDefault(s64 a1, s64 a2, s64 a3);
u8 resrcModelTblGetModelIdByType(s32 type, s32 modelIdx, u32 a2, u32 a3, u16 major, u16 minor);
s64 resrcModelTblGetNpcModelId(s64 a1, s64 a2, s64 a3, s64 a4, s64 a5);
s64 resrcModelTblGetNpcModelIdDefault(s64 a1, s64 a2, s64 a3);
s32 resrcModelTblGetGroupCount(s64 a1);
s32 appResrcModelGetShoesType(appResrcUnit *pRes);
s64 appResrcModelSetShoesType(appResrcUnit *pRes, u32 shoesType);
s64 resrcShoeNodeVisible(gfdNode *result, u32 a1);
extern u64 APP_RESRC_SHOES_STAT_TABLE[4] HIDDEN;
extern s32 resrcModelTblCacheKey HIDDEN;
extern s64 resrcModelTblClothTable HIDDEN;
#ifdef __cplusplus
}
#endif
