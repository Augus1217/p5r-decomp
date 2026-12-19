#pragma once

#include "types.h"
#include "forward.h"

/// Size 0x10.
typedef struct appPCDObjDefTable_tag
{
    s16 count; ///< 0x0
    u8 state; ///< 0x2
    u8 unk3[5]; ///< 0x3
    s64 pObjDef; ///< 0x8
} appPCDObjDefTable;
SIZE_ASSERT(appPCDObjDefTable, 16);
OFFSET_ASSERT(appPCDObjDefTable, count, 0);
OFFSET_ASSERT(appPCDObjDefTable, state, 2);
OFFSET_ASSERT(appPCDObjDefTable, unk3, 3);
OFFSET_ASSERT(appPCDObjDefTable, pObjDef, 8);

/// Size 0x10.
typedef struct appResrcTable_tag
{
    u8 header[8]; ///< 0x0
    s64 pEntries; ///< 0x8
} appResrcTable;
SIZE_ASSERT(appResrcTable, 16);
OFFSET_ASSERT(appResrcTable, header, 0);
OFFSET_ASSERT(appResrcTable, pEntries, 8);

#ifdef __cplusplus
extern "C" {
#endif
s32 appResrcTableGetEntryId(appResrcTable *a0, u16 a1);
s32 appResrcTableGetEntryResId(appPCDObjDefTable *a0, u16 a1);
u8 appResrcGetAnimId(appPCDObjDefTable *pObjDef, u16 a1);
u8 appResrcGetAnimRandom(appPCDObjDefTable *pObjDef, u16 a1);
u8 appResrcGetVisible_0(appPCDObjDefTable *pObjDef, u16 a1);
u8 appResrcGetPlaceType(appPCDObjDefTable *pObjDef, u16 a1);
u16 appResrcGetPlaceIndex(appPCDObjDefTable *pObjDef, u16 a1);
s32 appResrcGetPlaceX(appPCDObjDefTable *pObjDef, u16 a1);
s32 appResrcGetPlaceY(appPCDObjDefTable *pObjDef, u16 a1);
s32 appResrcGetPlaceZ(appPCDObjDefTable *pObjDef, u16 a1);
s32 appResrcGetPlaceRotX(appPCDObjDefTable *pObjDef, u16 a1);
s32 appResrcGetPlaceRotY(appPCDObjDefTable *pObjDef, u16 a1);
s32 appResrcGetPlaceRotZ(appPCDObjDefTable *pObjDef, u16 a1);
u16 appResrcFieldObjGetFullId(appPCDObjDefTable *a0, u16 a1);
f32 appResrcGetPlaceScale(appPCDObjDefTable *a0, u16 a1, f32 a2);
s32 fldEnemyCheckEncountSkip(void);
#ifdef __cplusplus
}
#endif
