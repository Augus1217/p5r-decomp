#include "include_asm.h"
#include "app/utility/utlListBox.h"
#include "app/utility/utlList.h"
#include "target/core/src/kernel/gfdMemory.h"
#include "target/core/src/graphics/gfdPrimitive.h"
#include "target/core/src/graphics/gfdRender.h"
#include "target/core/src/graphics/gfdRender_2.h"
#include "app/system/shared/shdPrimitive.h"
#include "app/shared/shdPersona.h"

INCLUDE_ASM(utlListBoxStartTask);
INCLUDE_ASM(utlListBoxUpdateTask);
INCLUDE_ASM(utlListBoxShutdownTask);
INCLUDE_ASM(utlListBoxSetVisible);
INCLUDE_ASM(utlListBoxAddItem);
INCLUDE_ASM(utlListBoxUpdateItemDataWidthMax);
INCLUDE_ASM(utlListBoxAddItemTable);
INCLUDE_ASM(utlListBoxSetItemDataString);
INCLUDE_ASM(utlListBoxSetItemDataBool);
INCLUDE_ASM(utlListBoxSetItemDataInt);
INCLUDE_ASM(utlListBoxSetItemDataFloat);
INCLUDE_ASM(utlListBoxGetItemDataValueInt);
INCLUDE_ASM(utlListBoxSetItemUserData);
#ifdef NON_MATCHING
// 1/71 words differ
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
#else
INCLUDE_ASM(gfdWidgetComboBoxRender);
#endif

INCLUDE_ASM(utlListBoxGetItemDataString);
