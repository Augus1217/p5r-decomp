#include "include_asm.h"
#include "app/resource/appResrc_2.h"

s32 appResrcTableGetEntryId(appResrcTable *pTable, u16 index)
{
    u8 *pEntry = pTable->pEntries + 140 * index;
    u16 *pField = (u16 *)pEntry;
    return pField[100 / 2];
}

s32 appResrcTableGetEntryResId(appPCDObjDefTable *pObjDef, u16 index)
{
    u8 *pEntry = (u8 *)pObjDef->pObjDef + 140 * index;
    u16 *pField = (u16 *)pEntry;

    return pField[102 / 2];
}

u8 appResrcGetAnimId(appPCDObjDefTable *pObjDef, u16 index)
{
    u8 *pEntry = (u8 *)pObjDef->pObjDef + 140 * index;

    return pEntry[107];
}

u8 appResrcGetAnimRandom(appPCDObjDefTable *pObjDef, u16 index)
{
    u8 *pEntry = (u8 *)pObjDef->pObjDef + 140 * index;

    return pEntry[106];
}

u8 appResrcGetVisible_0(appPCDObjDefTable *pObjDef, u16 index)
{
    u8 *pEntry = (u8 *)pObjDef->pObjDef + 140 * index;

    return pEntry[108];
}

u8 appResrcGetPlaceType(appPCDObjDefTable *pObjDef, u16 index)
{
    u8 *pEntry = (u8 *)pObjDef->pObjDef + 140 * index;

    return pEntry[109];
}

u16 appResrcGetPlaceIndex(appPCDObjDefTable *pObjDef, u16 index)
{
    u8 *pEntry = (u8 *)pObjDef->pObjDef + 140 * index;
    u16 *pField = (u16 *)pEntry;

    return pField[110 / 2];
}

s32 appResrcGetPlaceX(appPCDObjDefTable *pObjDef, u16 index)
{
    u8 *pEntry = (u8 *)pObjDef->pObjDef + 140 * index;
    s32 *pField = (s32 *)pEntry;

    return pField[112 / 4];
}

s32 appResrcGetPlaceY(appPCDObjDefTable *pObjDef, u16 index)
{
    u8 *pEntry = (u8 *)pObjDef->pObjDef + 140 * index;
    s32 *pField = (s32 *)pEntry;

    return pField[116 / 4];
}

s32 appResrcGetPlaceZ(appPCDObjDefTable *pObjDef, u16 index)
{
    u8 *pEntry = (u8 *)pObjDef->pObjDef + 140 * index;
    s32 *pField = (s32 *)pEntry;

    return pField[120 / 4];
}

s32 appResrcGetPlaceRotX(appPCDObjDefTable *pObjDef, u16 index)
{
    u8 *pEntry = (u8 *)pObjDef->pObjDef + 140 * index;
    s32 *pField = (s32 *)pEntry;

    return pField[124 / 4];
}

s32 appResrcGetPlaceRotY(appPCDObjDefTable *pObjDef, u16 index)
{
    u8 *pEntry = (u8 *)pObjDef->pObjDef + 140 * index;
    s32 *pField = (s32 *)pEntry;

    return pField[128 / 4];
}

s32 appResrcGetPlaceRotZ(appPCDObjDefTable *pObjDef, u16 index)
{
    u8 *pEntry = (u8 *)pObjDef->pObjDef + 140 * index;
    s32 *pField = (s32 *)pEntry;

    return pField[132 / 4];
}

u16 appResrcFieldObjGetFullId(appPCDObjDefTable *pObjDef, u16 index)
{
    u8 *pEntry = (u8 *)pObjDef->pObjDef + 140 * index;
    u16 *pField = (u16 *)pEntry;

    return pField[104 / 2];
}

f32 appResrcGetPlaceScale(appPCDObjDefTable *pObjDef, u16 index, f32 a2)
{
    u8 *pEntry = (u8 *)pObjDef->pObjDef + 140 * index;
    u16 *pField = (u16 *)pEntry;

    return (f32)pField[136 / 2] / 100.0f;
}

s32 fldEnemyCheckEncountSkip()
{
    return 0;
}
