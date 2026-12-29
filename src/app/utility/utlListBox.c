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
#include "lib/nn/gfx/detail.h"

INCLUDE_ASM(utlListBoxStartTask);
INCLUDE_ASM(utlListBoxUpdateTask);
void utlListBoxShutdownTask(gfdTask *a_TaskID)
{
    utlListBoxWindowState *pWork = (utlListBoxWindowState *)a_TaskID->workData;

    utlListDestroyHandle__((utlListWork_s *)pWork->pItemList);
    pWork->pItemList = 0;
    gfdMemFree(pWork);
}

void utlListBoxSetVisible(utlListBoxHandle *pHandle, char bVisible)
{
    utlListBoxWindowState *pWork = pHandle->pWork;
    s32 nodeNum;
    s32 i;

    pWork->visible = bVisible & 1;
    pWork->windowMode = 2;
    if (bVisible & 1)
    {
        nodeNum = utlListGetNodeNum((utlListWork_s *)pWork->pItemList);
        pWork[1].nameWidth = 0.0f;
        pWork[1].dataWidth = 0.0f;
        if (nodeNum < 1)
        {
            pWork->windowWidth = 0.0f;
            pWork->windowHeight = 0.0f;
            return;
        }
        for (i = 0; i != nodeNum; i++)
        {
            utlListBoxItemWork_s *pItem = (utlListBoxItemWork_s *)utlListGetNodeDataFromIndex((utlListWork_s *)pWork->pItemList, i);
            if (pWork[1].nameWidth < pItem->NameWidth)
            {
                pWork[1].nameWidth = pItem->NameWidth;
            }
            if (pWork[1].dataWidth < pItem->DataWidthMax)
            {
                pWork[1].dataWidth = pItem->DataWidthMax;
            }
        }
        s32 dispNum = utlListCtrlGetItemDispNum(&pWork->listCtrl);
        pWork->windowWidth = pWork[1].nameWidth + pWork[1].dataWidth + pWork->itemSpacing * 3.0f + 4.0f;
        pWork->windowHeight = pWork->itemHeight * (f32)dispNum + 4.0f;
    }
}

#ifdef NON_MATCHING
// 24/180 words differ
utlListNodeWork_s *utlListBoxAddItem(utlListBoxHandle *pHandle, u32 value, u8 *pName)
{
    utlListBoxWindowState *pWork = pHandle->pWork;
    utlListBoxItemWork_s *pNewItem = (utlListBoxItemWork_s *)gfdMemCalloc(1, sizeof(utlListBoxItemWork_s));
    utlListNodeWork_s *pNode;
    s32 nodeNum;
    s32 i;

    if (pNewItem == NULL)
    {
        return NULL;
    }
    j_strncpy_got((char *)pNewItem->Name, (char *)pName, 32);
    pNode = utlListAddNode((utlListWork_s *)pWork->pItemList, pNewItem, utlListBoxItemDestructor);
    if (pNode == NULL)
    {
        return NULL;
    }
    utlListNodeSetValue(pNode, value);
    u32 itemNum = utlListGetNodeNum((utlListWork_s *)pWork->pItemList);
    utlListCtrlWork_s *pCtrl = &pWork->listCtrl;
    utlListCtrlSetItemNum(pCtrl, itemNum);
    utlListBoxUpdateItemDataWidthMax((utlListBoxWork_s *)pWork, pNewItem);
    nodeNum = utlListGetNodeNum((utlListWork_s *)pWork->pItemList);
    pWork[1].nameWidth = 0.0f;
    pWork[1].dataWidth = 0.0f;
    if (nodeNum < 1)
    {
        pWork->windowWidth = 0.0f;
        pWork->windowHeight = 0.0f;
        return (utlListNodeWork_s *)1;
    }
    for (i = 0; i != nodeNum; i++)
    {
        utlListBoxItemWork_s *pItem = (utlListBoxItemWork_s *)utlListGetNodeDataFromIndex((utlListWork_s *)pWork->pItemList, i);
        if (pWork[1].nameWidth < pItem->NameWidth)
        {
            pWork[1].nameWidth = pItem->NameWidth;
        }
        if (pWork[1].dataWidth < pItem->DataWidthMax)
        {
            pWork[1].dataWidth = pItem->DataWidthMax;
        }
    }
    s32 dispNum = utlListCtrlGetItemDispNum(pCtrl);
    f32 windowWidth = pWork[1].nameWidth + pWork[1].dataWidth + pWork->itemSpacing * 3.0f + 4.0f;
    pWork->windowWidth = windowWidth;
    pWork->windowHeight = pWork->itemHeight * (f32)dispNum + 4.0f;
    return (utlListNodeWork_s *)1;
}
#else
INCLUDE_ASM(utlListBoxAddItem);
#endif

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
