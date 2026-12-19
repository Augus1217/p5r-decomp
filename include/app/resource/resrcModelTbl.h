#pragma once

#include "types.h"
#include "forward.h"

#ifdef __cplusplus
extern "C" {
#endif
void resrcModelTableRead(void);
char resrcModelTableSync(void);
s32 resrcModelTblTypeConvertClothID(s64 a1, s64 a2, s64 a3, s64 a4, s64 a5, s64 a6);
s64 resrcModelTblGetPcModelId(s64 a1, s64 a2, s64 a3, s64 a4, s64 a5);
s64 resrcModelTblGetPcModelIdDefault(s64 a1, s64 a2, s64 a3);
s32 resrcModelTblGetModelIdByType(s64 a1, s64 a2, s64 a3, s64 a4, s64 a5, s64 a6);
s64 resrcModelTblGetNpcModelId(s64 a1, s64 a2, s64 a3, s64 a4, s64 a5);
s64 resrcModelTblGetNpcModelIdDefault(s64 a1, s64 a2, s64 a3);
s32 resrcModelTblGetGroupCount(s64 a1);
s32 appResrcModelGetShoesType(appResrcUnit *a0);
s64 appResrcModelSetShoesType(appResrcUnit *a0, u32 a1);
s64 resrcShoeNodeVisible(gfdNode *result, u32 a1);
extern u64 APP_RESRC_SHOES_STAT_TABLE[4] HIDDEN;
#ifdef __cplusplus
}
#endif
