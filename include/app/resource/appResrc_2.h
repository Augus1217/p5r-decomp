#pragma once

#include "types.h"
#include "forward.h"

struct appPCDObjDefTable_tag
{
    s16 count;
    u8 state;
    u8 unk3[5];
    s64 pObjDef;
};
SIZE_ASSERT(appPCDObjDefTable_tag, 16);
OFFSET_ASSERT(appPCDObjDefTable_tag, count, 0);
OFFSET_ASSERT(appPCDObjDefTable_tag, state, 2);
OFFSET_ASSERT(appPCDObjDefTable_tag, unk3, 3);
OFFSET_ASSERT(appPCDObjDefTable_tag, pObjDef, 8);

struct appResrcTable_tag
{
    u8 header[8];
    s64 pEntries;
};
SIZE_ASSERT(appResrcTable_tag, 16);
OFFSET_ASSERT(appResrcTable_tag, header, 0);
OFFSET_ASSERT(appResrcTable_tag, pEntries, 8);

#ifdef __cplusplus
extern "C" {
#endif
s64 appResrcTableGetEntryId(appResrcTable_tag *a0, u16 a1);
s64 appResrcTableGetEntryResId(appPCDObjDefTable_tag *a0, u16 a1);
u8 appResrcGetAnimId(appPCDObjDefTable_tag *pObjDef, u16 a1);
u8 appResrcGetAnimRandom(appPCDObjDefTable_tag *pObjDef, u16 a1);
u8 appResrcGetVisible_0(appPCDObjDefTable_tag *pObjDef, u16 a1);
u8 appResrcGetPlaceType(appPCDObjDefTable_tag *pObjDef, u16 a1);
u16 appResrcGetPlaceIndex(appPCDObjDefTable_tag *pObjDef, u16 a1);
s32 appResrcGetPlaceX(appPCDObjDefTable_tag *pObjDef, u16 a1);
s32 appResrcGetPlaceY(appPCDObjDefTable_tag *pObjDef, u16 a1);
s32 appResrcGetPlaceZ(appPCDObjDefTable_tag *pObjDef, u16 a1);
s32 appResrcGetPlaceRotX(appPCDObjDefTable_tag *pObjDef, u16 a1);
s32 appResrcGetPlaceRotY(appPCDObjDefTable_tag *pObjDef, u16 a1);
s32 appResrcGetPlaceRotZ(appPCDObjDefTable_tag *pObjDef, u16 a1);
u16 appResrcFieldObjGetFullId(appPCDObjDefTable_tag *a0, u16 a1);
f32 appResrcGetPlaceScale(appPCDObjDefTable_tag *a0, u16 a1, f32 a2);
s64 fldEnemyCheckEncountSkip(void);
#ifdef __cplusplus
}
#endif
