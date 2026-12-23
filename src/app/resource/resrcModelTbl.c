#include "include_asm.h"
#include "app/resource/resrcModelTbl.h"
#include "app/resource/resrcApp.h"
#include "target/core/src/graphics/gfdMesh.h"

INCLUDE_ASM(resrcModelTableRead);
INCLUDE_ASM(resrcModelTableSync);
#ifdef NON_MATCHING
// 21/21 words differ
s32 resrcModelTblTypeConvertClothID(s64 a1, s64 a2, s64 a3, s64 a4, s64 a5, s64 a6)
{
    if ((u16)a1 <= 5 && ((1 << (u16)a1) & 0x26) != 0)
    {
        return resrcModelTblGetPcModelId((u32)a2, (u32)a3, (u32)a4, (u32)a5, (u32)a6);
    }
    return (u32)a3;
}
#else
INCLUDE_ASM(resrcModelTblTypeConvertClothID);
#endif

INCLUDE_ASM(resrcModelTblGetPcModelId);
INCLUDE_ASM(resrcModelTblGetPcModelIdDefault);
#ifdef NON_MATCHING
// 14/20 words differ
s32 resrcModelTblGetModelIdByType(s64 a1, s64 a2, s64 a3, s64 a4, s64 a5, s64 a6)
{
    if ((u16)a1 <= 5 && ((1 << (u16)a1) & 0x26) != 0)
    {
        return resrcModelTblGetNpcModelId((u32)a2, (u32)a3, (u32)a4, (u32)a5, (u32)a6);
    }
    return (u32)a4;
}
#else
INCLUDE_ASM(resrcModelTblGetModelIdByType);
#endif

INCLUDE_ASM(resrcModelTblGetNpcModelId);
INCLUDE_ASM(resrcModelTblGetNpcModelIdDefault);
#ifdef NON_MATCHING
// 10/10 words differ
s32 resrcModelTblGetGroupCount(s64 a1)
{
    if ((u8)a1 <= 99)
    {
        return (u8)a1 / 10 + 1;
    }
    return 10;
}
#else
INCLUDE_ASM(resrcModelTblGetGroupCount);
#endif

#ifdef NON_MATCHING
// 17/24 words differ
s32 appResrcModelGetShoesType(appResrcUnit *a0)
{
    u32 kind = a0->resId >> 58;
    bool outOfRange = kind > 5;
    s32 mask = (1 << kind) & 0x26;
    u64 stat;

    if (outOfRange || mask == 0)
    {
        return 0;
    }
    stat = a0->stat;
    if (stat & 0x400000000ULL)
    {
        return 1;
    }
    if (stat & 0x800000000ULL)
    {
        return 2;
    }
    if (stat & 0x1000000000ULL)
    {
        return 3;
    }
    return (stat >> 35) & 4;
}
#else
INCLUDE_ASM(appResrcModelGetShoesType);
#endif

#ifdef NON_MATCHING
// 43/49 words differ
s64 appResrcModelSetShoesType(appResrcUnit *a0, u32 a1)
{
    u32 kind = a0->resId >> 58;
    gfdMesh *pMesh;

    if (kind > 5 || ((1 << kind) & 0x26) == 0)
    {
        return 0;
    }
    if (a1 - 1 >= 4)
    {
        a0->stat &= 0xFFFFFFC3FFFFFFFFULL;
        return 0;
    }
    a0->stat = (a0->stat & 0xFFFFFFC3FFFFFFFFULL) | APP_RESRC_SHOES_STAT_TABLE[a1 - 1];
    pMesh = appResrcGetMesh(a0);
    if (pMesh)
    {
        if (a0->stat & 0x200)
        {
            resrcShoeNodeVisible(pMesh->hierarchy, a1);
            return 1;
        }
        return 0;
    }
    return (s64)pMesh;
}
#else
INCLUDE_ASM(appResrcModelSetShoesType);
#endif

INCLUDE_ASM(resrcShoeNodeVisible);
