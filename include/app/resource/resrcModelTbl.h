#pragma once

#include "types.h"
#include "forward.h"

#ifdef __cplusplus
extern "C" {
#endif
void resrcModelTableRead(void);
char resrcModelTableSync(void);
s64 resrcModelTblTypeConvertClothID(s64 a1, s64 a1_, s64 a3, s64 a4, s64 a5, s64 a6);
s64 resrcModelTblGetPcModelId(s64 a1, s64 a1_, s64 a3, s64 a4, s64 a5);
s64 resrcModelTblGetPcModelIdDefault(s64 a1, s64 a1_, s64 a3);
s64 resrcModelTblGetModelIdByType(s64 a1, s64 a1_, s64 a3, s64 a4, s64 a5, s64 a6);
s64 resrcModelTblGetNpcModelId(s64 a1, s64 a1_, s64 a3, s64 a4, s64 a5);
s64 resrcModelTblGetNpcModelIdDefault(s64 a1, s64 a1_, s64 a3);
s64 resrcModelTblGetGroupCount(s64 a1);
s64 appResrcModelGetShoesType(appResrcUnit_tag *a0);
s64 appResrcModelSetShoesType(appResrcUnit_tag *a0, u32 a1);
s64 resrcShoeNodeVisible(gfdNode_tag *result, u32 a1);
#ifdef __cplusplus
}
#endif
