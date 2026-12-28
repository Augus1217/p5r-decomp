#include "include_asm.h"
#include "app/battle/gui/btlGuiOrder.h"
#include "app/data/datItem.h"
#include "app/data/datItemPrice.h"
#include "app/data/datUnitSkill.h"
#include "app/data/datGlobal.h"

INCLUDE_ASM(_ZN3btl8guiOrderC1EN3gfw12SmartPointerINS_6ActionEEEPKNS1_11PointerListIS4_EE);
INCLUDE_ASM(_ZN3btl8guiOrder12CalcRandItemEv);
INCLUDE_ASM(_ZN3btl8guiOrderD1Ev);
INCLUDE_ASM(_ZN3btl8guiOrderD0Ev);
INCLUDE_ASM(_ZN3btl8guiOrder6UpdateEPNS_7PackageEf);
INCLUDE_ASM(_ZN3btl8guiOrder8GetLabelEPNS_7PackageEN3gfw12SmartPointerINS_6ActionEEE);
INCLUDE_ASM(_ZN3btl8guiOrder6UpdateEPNS_7PackageE);
INCLUDE_ASM(_ZN3btl8guiOrder22SelectOrderCharaRenderEPN6btlGui9OrderDataE);
INCLUDE_ASM(_ZN3btl8guiOrder19UpdateOrderCampDrawEPN6btlGui9OrderDataE);
char btl::guiOrder::IsCreateBankBoss()
{
    u32 typeCount = datItemCallTypeFunc(3);
    if (typeCount >= 2) {
        for (u32 index = 1; index != typeCount; index++) {
            s32 id = datItemMakeID(3, index);
            if (!(u16)id) {
                continue;
            }
            if (!datGetItemTableValue(id)) {
                continue;
            }
            if (!(datItemConsumableIsPlaceUsable(id) & 1)) {
                continue;
            }
            if (datItemQueryByte(id) & 2) {
                continue;
            }
            if (!(s32)datTimeFuncCall(id)) {
                continue;
            }
            if ((s32)datTimeFuncCall(id) > 5000) {
                return 1;
            }
        }
    }
    return 0;
}
