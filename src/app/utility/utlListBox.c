#include "include_asm.h"
#include "app/utility/utlListBox.h"
#include "app/utility/utlList.h"
#include "target/core/src/kernel/gfdMemory.h"
#include "target/core/src/graphics/gfdPrimitive.h"
#include "target/core/src/graphics/gfdRender.h"
#include "target/core/src/graphics/gfdRender_2.h"
#include "app/system/shared/shdPrimitive.h"
#include "app/shared/shdPersona.h"
#include "app/utility/utlListCtrl.h"
#include "target/ps3/src/device/gfdDeviceMemory.h"
#include "lib/nn/gfx/detail.h"

INCLUDE_ASM(utlListBoxStartTask);
INCLUDE_ASM(utlListBoxUpdateTask);
INCLUDE_ASM(utlListBoxShutdownTask);
INCLUDE_ASM(utlListBoxSetVisible);
INCLUDE_ASM(utlListBoxAddItem);
void utlListBoxUpdateItemDataWidthMax(utlListBoxWork_s *pWork, utlListBoxItemWork_s *pItem)
{
    char buf[32];
    char text[32];
    pItem->NameWidth = pWork->itemSpacing * (f32)j_strlen_got((const char *)pItem->Name);
    utlListBoxGetItemDataString(text, pItem);
    f32 width = pWork->itemSpacing * (f32)j_strlen_got(text);
    pItem->DataWidth = width;
    s32 lenMin;
    s32 lenMax;
    switch (pItem->DataType)
    {
    case 1:
        break;
    case 2:
        width = pWork->itemSpacing * 5.0f;
        break;
    case 3:
        if (pItem->DataDispType != 0)
        {
            break;
        }
        gfdDevMemSetZero(buf, 32);
        j_sprintf_got(buf, "%d", pItem->i.DataValueMin);
        lenMin = j_strlen_got(buf);
        gfdDevMemSetZero(buf, 32);
        j_sprintf_got(buf, "%d", pItem->i.DataValueMax);
        lenMax = j_strlen_got(buf);
        width = pWork->itemSpacing * (f32)(lenMin > lenMax ? lenMin : lenMax);
        break;
    case 4:
        gfdDevMemSetZero(buf, 32);
        j_sprintf_got(buf, "%.2f", pItem->f.DataValueMin);
        lenMin = j_strlen_got(buf);
        gfdDevMemSetZero(buf, 32);
        j_sprintf_got(buf, "%.2f", pItem->f.DataValueMax);
        lenMax = j_strlen_got(buf);
        width = pWork->itemSpacing * (f32)(lenMin > lenMax ? lenMin : lenMax);
        break;
    default:
        return;
    }
    pItem->DataWidthMax = width;
}

INCLUDE_ASM(utlListBoxAddItemTable);
INCLUDE_ASM(utlListBoxSetItemDataString);
INCLUDE_ASM(utlListBoxSetItemDataBool);
INCLUDE_ASM(utlListBoxSetItemDataInt);
INCLUDE_ASM(utlListBoxSetItemDataFloat);
INCLUDE_ASM(utlListBoxGetItemDataValueInt);
INCLUDE_ASM(utlListBoxSetItemUserData);
void gfdWidgetComboBoxRender(gfdRect *prio, void *pComboBox, gfdRect *pOwnerRect, gfdRect *pOwnRect)
{
    gfdRenderStateSet(89, 9, 1);
    gfdRenderSetBlendFunc(89, 4, 5, 4, 5);
    gfdPrimRectangle2D(89, (gfdRGBA *)pComboBox, prio, 0.0f);
    f32 x = prio->x;
    f32 y = prio->y;
    f32 right = prio->x + prio->w;
    f32 bottom = y + prio->h;
    gfdPrimLine2D(89, (gfdRGBA *)pOwnerRect, prio->x, y + 1.0f, right, y + 1.0f, 0.0f);
    gfdPrimLine2D(89, (gfdRGBA *)pOwnerRect, x, y, x, bottom, 0.0f);
    gfdPrimLine2D(89, (gfdRGBA *)pOwnerRect, right + -1.0f, y, right + -1.0f, bottom, 0.0f);
    gfdPrimLine2D(89, (gfdRGBA *)pOwnerRect, x, bottom, right, bottom, 0.0f);
}

void utlListBoxGetItemDataString(char *pBuf, utlListBoxItemWork_s *pItem)
{
    gfdDevMemSetZero(pBuf, 32);
    switch (pItem->DataType)
    {
    case 1:
        utlStrSnprintf((s64)pBuf, 32, "%s", pItem->DataString);
        break;
    case 2:
        if (pItem->i.DataValue)
        {
            utlStrSnprintf((s64)pBuf, 32, "TRUE");
        }
        else
        {
            utlStrSnprintf((s64)pBuf, 32, "FALSE");
        }
        break;
    case 3:
        if (pItem->DataDispType == 0)
        {
            utlStrSnprintf((s64)pBuf, 32, "%d", pItem->i.DataValue);
        }
        else if (pItem->i.DataValueMin < 0)
        {
            utlStrSnprintf((s64)pBuf, 32, "0x%08X", pItem->i.DataValue);
        }
        else if (pItem->i.DataValueMax <= 255)
        {
            utlStrSnprintf((s64)pBuf, 32, "0x%02X", pItem->i.DataValue);
        }
        else if (pItem->i.DataValueMax < 0x10000)
        {
            utlStrSnprintf((s64)pBuf, 32, "0x%04X", pItem->i.DataValue);
        }
        else
        {
            utlStrSnprintf((s64)pBuf, 32, "0x%08X", pItem->i.DataValue);
        }
        break;
    case 4:
        utlStrSnprintf((s64)pBuf, 32, "%.2f", pItem->f.DataValue);
        break;
    }
}
