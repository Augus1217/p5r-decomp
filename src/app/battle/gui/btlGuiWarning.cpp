#include "include_asm.h"
#include "app/battle/gui/btlGuiWarning.h"
#include "app/battle/event/btlEventCutscene.h"

INCLUDE_ASM(_ZN3gfw11PointerListINS_12SmartPointerIN3btl5EventEEEED0Ev);
#ifdef NON_MATCHING
// 4/11 words differ
template <>
gfw::ListItem<gfw::SmartPointer<btl::Event> > *gfw::PointerList<gfw::SmartPointer<btl::Event> >::NewItem()
{
    return new gfw::ListItem<gfw::SmartPointer<btl::Event> >;
}
#else
INCLUDE_ASM(_ZN3gfw11PointerListINS_12SmartPointerIN3btl5EventEEEE7NewItemEv);
#endif

INCLUDE_ASM(_ZN3gfw11PointerListINS_12SmartPointerIN3btl5EventEEEE10DeleteItemEPNS_8ListItemIS4_EE);
INCLUDE_ASM(_ZN3gfw12SmartPointerIN3btl5EventEED0Ev);
INCLUDE_ASM(btlEventRefDestroy);
INCLUDE_ASM(_ZN3gfw10ObjectListIN3btl16CompensationData4ItemEED1Ev);
INCLUDE_ASM(_ZN3gfw10ObjectListIN3btl16CompensationData4ItemEED0Ev);
INCLUDE_ASM(_ZN3gfw10ObjectListIN3btl16CompensationData4ItemEE7NewItemEv);
INCLUDE_ASM(_ZN3gfw10ObjectListIN3btl16CompensationData4ItemEE10DeleteItemEPNS_8ListItemIS3_EE);
