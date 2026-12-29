#include "include_asm.h"
#include "app/resource/appResrc_10.h"
#include "app/data/datGlobal.h"
#include "target/core/src/graphics/gfdTexture.h"
#include "target/core/src/kernel/gfdMemory.h"
#include "app/calendar/calendar.h"
#include "app/resource/appResrc_7.h"
#include "app/field/fldMain.h"
#include "lib/nn/gfx/detail.h"

#ifdef NON_MATCHING
// 11/100 words differ
s32 appResrcConvertPcItemIdByType(s32 type, s32 itemId, u16 tableId, u16 altFlag)
{
    if ((u16)type == 16)
    {
        return appResrcConvertPcItemId(itemId, tableId, altFlag);
    }
    return itemId;
}
#else
INCLUDE_ASM(appResrcConvertPcItemIdByType);
#endif

#ifdef NON_MATCHING
// 111/128 words differ
u32 appResrcConvertPcItemId(u16 itemId, s32 tableId, s32 altFlag)
{
    s32 index = 2;
    bool bAlt;
    bool bCloth;
    appResrcPcItem *pItem;

    switch ((s16)itemId)
    {
    case 8013:
        index = 0;
        goto checkFlag;
    case 8014:
        break;
    case 8015:
        index = 3;
        break;
    case 8016:
        index = 5;
        break;
    case 8017:
        index = 4;
        break;
    case 8018:
        index = 6;
        break;
    case 8020:
        index = 9;
        break;
    case 8051:
        index = 7;
        break;
    default:
        if (itemId == 3000)
        {
            index = 1;
        checkFlag:
            if (datGetFlag(0x20000098))
            {
                return appResrcPcItemIdTable[index].id[1];
            }
        }
        else if (itemId == 8150)
        {
            index = 8;
        }
        else
        {
            return itemId;
        }
        break;
    }
    if (cldChkDayFlag(appResrcGetCalDay()))
    {
        bAlt = fldMainCheckSubTable16Enable(tableId, altFlag);
    }
    else
    {
        bAlt = false;
    }
    pItem = &appResrcPcItemIdTable[index];
    bCloth = cldGetClothType(appResrcGetCalDay(), pItem->clothMode);
    if (bCloth)
    {
        return bAlt ? pItem->id[2] : pItem->id[0];
    }
    return bAlt ? pItem->id[3] : pItem->id[1];
}

#else
INCLUDE_ASM(appResrcConvertPcItemId);
#endif

u32 appResrcConvertPcItemIdDefault(s64 itemId)
{
    return appResrcConvertPcItemId(itemId, 0, 0);
}

INCLUDE_ASM(appResrcGetBagType);
INCLUDE_ASM(appResrcConvertResId);
INCLUDE_ASM(appResrcCheckModelIdRange);
INCLUDE_ASM(appResrcNpcIdGetTableValue);
s32 appResrcIsNpcModelId(s64 modelId)
{
    return (u32)(modelId - 22000) < 0x78;
}

INCLUDE_ASM(appResrcModelIdGetTableValue);
INCLUDE_ASM(appResrcIsNpcModelIdVariant);
INCLUDE_ASM(appResrcIsIdInMask);
gfdTexture **appResrcMorganaCarTextureCreate(void)
{
    gfdTexture **ppTexture;
    gfdTexture *pTexture;
    s32 stage;
    char path[128];

    if (datGetFlag(0x500000A6) && datGetFlag(0x50000017))
    {
        stage = 1;
    }
    else if (datGetFlag(0x500000A9) && datGetFlag(0x50000018))
    {
        stage = 2;
    }
    else if (datGetFlag(0x50000155) && datGetFlag(0x50000120))
    {
        ppTexture = (gfdTexture **)gfdMemCalloc(1, 16);
        pTexture = gfdTextureListFindNamedTexture("moru_car_multi_t00.dds");
        if (pTexture == NULL)
        {
            j_sprintf_got(path, "model/character/decal/moru_car_multi_t%02d.dds", 3);
            pTexture = gfdTextureCreateAsyncFromFile(path, 1, 0);
        }
        ppTexture[0] = pTexture;
        pTexture = gfdTextureListFindNamedTexture("morugana_car_t01_low.dds");
        if (pTexture == NULL)
        {
            j_sprintf_got(path, "model/character/decal/morugana_car_t%02d_low.dds", 3);
            pTexture = gfdTextureCreateAsyncFromFile(path, 1, 0);
        }
        ppTexture[1] = pTexture;
        return ppTexture;
    }
    else
    {
        return NULL;
    }
    ppTexture = (gfdTexture **)gfdMemCalloc(1, 16);
    pTexture = gfdTextureListFindNamedTexture("moru_car_multi_t00.dds");
    if (pTexture == NULL)
    {
        j_sprintf_got(path, "model/character/decal/moru_car_multi_t%02d.dds", stage);
        pTexture = gfdTextureCreateAsyncFromFile(path, 1, 0);
    }
    ppTexture[0] = pTexture;
    return ppTexture;
}

s32 appResrcGetFlagStage(void)
{
    if (datGetFlag(0x500000A6) && datGetFlag(0x50000017)) {
        return 1;
    }
    if (datGetFlag(0x500000A9) && datGetFlag(0x50000018)) {
        return 2;
    }
    if (datGetFlag(0x50000155) && datGetFlag(0x50000120)) {
        return 3;
    }
    return 0;
}

bool appResrcMorganaCarTextureSetName(gfdTexture **ppTexture)
{
    gfdTexture *pTexture;

    if (ppTexture == NULL)
    {
        return true;
    }
    pTexture = ppTexture[0];
    if (pTexture != NULL)
    {
        if (!gfdTextureCheckPrepared(pTexture))
        {
            return false;
        }
        if (pTexture->name.string == NULL)
        {
            gfdNameSet(&pTexture->name, "moru_car_multi_t00.dds");
        }
    }
    pTexture = ppTexture[1];
    if (pTexture != NULL)
    {
        if (!gfdTextureCheckPrepared(pTexture))
        {
            return false;
        }
        if (pTexture->name.string == NULL)
        {
            gfdNameSet(&pTexture->name, "morugana_car_t01_low.dds");
        }
    }
    return true;
}

void appResrcTextureArrayFree(gfdTexture **pTextures)
{
    if (pTextures == NULL) {
        return;
    }
    if (pTextures[0] != NULL) {
        gfdTextureRelease(pTextures[0]);
    }
    if (pTextures[1] != NULL) {
        gfdTextureRelease(pTextures[1]);
    }
    gfdMemFree(pTextures);
}
