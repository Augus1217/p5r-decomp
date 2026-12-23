#include "include_asm.h"
#include "app/facility/fclShop.h"
#include "app/utility/utlTableInfo.h"
#include "app/facility/fclShopBase.h"

INCLUDE_ASM(fclShopSelectTaskBindKeyHelp);
INCLUDE_ASM(fclShopSelectLayoutCreateView);
INCLUDE_ASM(fclShopSelectLayoutBindTable);
INCLUDE_ASM(fclShopSelectLayoutBindSwitches);
INCLUDE_ASM(fclWeaponTopTagAddSwitch);
INCLUDE_ASM(fclWeaponTopTagReleaseSwitches);
s64 fclWeaponTopTagSetScale(fclWeaponTopTag *a0, f32 a1)
{
    a0->scale = a1;
    return (s64)a0;
}

INCLUDE_ASM(fclShopSelectBuyInit);
INCLUDE_ASM(fclShopSelectSellInit);
INCLUDE_ASM(fclShopSelectLayoutInit);
INCLUDE_ASM(fclShopListCursorUpdate);
INCLUDE_ASM(fclShopSelectListInit);
INCLUDE_ASM(fclShopSelectNumCursorGuideInit);
INCLUDE_ASM(fclShopSelectConfirmInit);
