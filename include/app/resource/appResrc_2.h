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
    u8 *pEntries; ///< 0x8
} appResrcTable;
SIZE_ASSERT(appResrcTable, 16);
OFFSET_ASSERT(appResrcTable, header, 0);
OFFSET_ASSERT(appResrcTable, pEntries, 8);

#ifdef __cplusplus
extern "C" {
#endif
s32 appResrcTableGetEntryId(appResrcTable *pTable, u16 index);
s32 appResrcTableGetEntryResId(appPCDObjDefTable *pObjDef, u16 index);
u8 appResrcGetAnimId(appPCDObjDefTable *pObjDef, u16 index);
u8 appResrcGetAnimRandom(appPCDObjDefTable *pObjDef, u16 index);
u8 appResrcGetVisible_0(appPCDObjDefTable *pObjDef, u16 index);
u8 appResrcGetPlaceType(appPCDObjDefTable *pObjDef, u16 index);
u16 appResrcGetPlaceIndex(appPCDObjDefTable *pObjDef, u16 index);
s32 appResrcGetPlaceX(appPCDObjDefTable *pObjDef, u16 index);
s32 appResrcGetPlaceY(appPCDObjDefTable *pObjDef, u16 index);
s32 appResrcGetPlaceZ(appPCDObjDefTable *pObjDef, u16 index);
s32 appResrcGetPlaceRotX(appPCDObjDefTable *pObjDef, u16 index);
s32 appResrcGetPlaceRotY(appPCDObjDefTable *pObjDef, u16 a1);
s32 appResrcGetPlaceRotZ(appPCDObjDefTable *pObjDef, u16 index);
u16 appResrcFieldObjGetFullId(appPCDObjDefTable *pObjDef, u16 index);
f32 appResrcGetPlaceScale(appPCDObjDefTable *pObjDef, u16 index);
s32 fldEnemyCheckEncountSkip(void);
#ifdef __cplusplus
}
#endif
