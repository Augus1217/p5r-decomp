#include "include_asm.h"
#include "app/resource/appResrc_2.h"

s32 appResrcTableGetEntryId(appResrcTable *a0, u16 a1)
{
    u8 *pEntry = a0->pEntries + 140 * a1;
    u16 *pField = (u16 *)pEntry;
    return pField[100 / 2];
}

s32 appResrcTableGetEntryResId(appPCDObjDefTable *a0, u16 a1)
{
    u8 *pEntry = (u8 *)a0->pObjDef + 140 * a1;
    u16 *pField = (u16 *)pEntry;

    return pField[102 / 2];
}

u8 appResrcGetAnimId(appPCDObjDefTable *a0, u16 a1)
{
    u8 *pEntry = (u8 *)a0->pObjDef + 140 * a1;

    return pEntry[107];
}

u8 appResrcGetAnimRandom(appPCDObjDefTable *a0, u16 a1)
{
    u8 *pEntry = (u8 *)a0->pObjDef + 140 * a1;

    return pEntry[106];
}

u8 appResrcGetVisible_0(appPCDObjDefTable *a0, u16 a1)
{
    u8 *pEntry = (u8 *)a0->pObjDef + 140 * a1;

    return pEntry[108];
}

u8 appResrcGetPlaceType(appPCDObjDefTable *a0, u16 a1)
{
    u8 *pEntry = (u8 *)a0->pObjDef + 140 * a1;

    return pEntry[109];
}

u16 appResrcGetPlaceIndex(appPCDObjDefTable *a0, u16 a1)
{
    u8 *pEntry = (u8 *)a0->pObjDef + 140 * a1;
    u16 *pField = (u16 *)pEntry;

    return pField[110 / 2];
}

s32 appResrcGetPlaceX(appPCDObjDefTable *a0, u16 a1)
{
    u8 *pEntry = (u8 *)a0->pObjDef + 140 * a1;
    s32 *pField = (s32 *)pEntry;

    return pField[112 / 4];
}

s32 appResrcGetPlaceY(appPCDObjDefTable *a0, u16 a1)
{
    u8 *pEntry = (u8 *)a0->pObjDef + 140 * a1;
    s32 *pField = (s32 *)pEntry;

    return pField[116 / 4];
}

s32 appResrcGetPlaceZ(appPCDObjDefTable *a0, u16 a1)
{
    u8 *pEntry = (u8 *)a0->pObjDef + 140 * a1;
    s32 *pField = (s32 *)pEntry;

    return pField[120 / 4];
}

s32 appResrcGetPlaceRotX(appPCDObjDefTable *a0, u16 a1)
{
    u8 *pEntry = (u8 *)a0->pObjDef + 140 * a1;
    s32 *pField = (s32 *)pEntry;

    return pField[124 / 4];
}

INCLUDE_ASM(appResrcGetPlaceRotY);
INCLUDE_ASM(appResrcGetPlaceRotZ);
u16 appResrcFieldObjGetFullId(appPCDObjDefTable *a0, u16 a1)
{
    u8 *pEntry = (u8 *)a0->pObjDef + 140 * a1;
    u16 *pField = (u16 *)pEntry;

    return pField[104 / 2];
}

INCLUDE_ASM(appResrcGetPlaceScale);
s32 fldEnemyCheckEncountSkip()
{
    return 0;
}
