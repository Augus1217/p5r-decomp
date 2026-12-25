#include "include_asm.h"
#include "app/battle/gui/btlGuiWarning.h"
#include "app/battle/event/btlEventCutscene.h"

#ifdef NON_MATCHING
// 23/28 words differ
template <>
gfw::PointerList<gfw::SmartPointer<btl::Event> >::~PointerList()
{
    Clear();
}

#else
INCLUDE_ASM(_ZN3gfw11PointerListINS_12SmartPointerIN3btl5EventEEEED0Ev);
#endif

#ifdef NON_MATCHING
// 4/11 words differ
template <>
gfw::ListItem<gfw::SmartPointer<btl::Event> > *gfw::PointerList<gfw::SmartPointer<btl::Event> >::NewItem()
{
    return new gfw::ListItem<gfw::SmartPointer<btl::Event> >;
}

#else
#ifdef NON_MATCHING
// 4/11 words differ
template <>
gfw::ListItem<gfw::SmartPointer<btl::Event> > *gfw::PointerList<gfw::SmartPointer<btl::Event> >::NewItem()
{
    return new gfw::ListItem<gfw::SmartPointer<btl::Event> >;
}

#else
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

#endif

#endif

#ifdef NON_MATCHING
// 35/59 words differ
template <>
void gfw::PointerList<gfw::SmartPointer<btl::Event> >::DeleteItem(gfw::ListItem<gfw::SmartPointer<btl::Event> > *pItem)
{
    delete pItem;
}

#else
INCLUDE_ASM(_ZN3gfw11PointerListINS_12SmartPointerIN3btl5EventEEEE10DeleteItemEPNS_8ListItemIS4_EE);
#endif

#ifdef NON_MATCHING
// 3/57 words differ
template gfw::SmartPointer<btl::Event>::~SmartPointer();
#else
#ifdef NON_MATCHING
// 3/57 words differ
template gfw::SmartPointer<btl::Event>::~SmartPointer();
#else
INCLUDE_ASM(_ZN3gfw12SmartPointerIN3btl5EventEED0Ev);
#endif

#endif

INCLUDE_ASM(btlEventRefDestroy);
INCLUDE_ASM(_ZN3gfw10ObjectListIN3btl16CompensationData4ItemEED1Ev);
INCLUDE_ASM(_ZN3gfw10ObjectListIN3btl16CompensationData4ItemEED0Ev);
INCLUDE_ASM(_ZN3gfw10ObjectListIN3btl16CompensationData4ItemEE7NewItemEv);
INCLUDE_ASM(_ZN3gfw10ObjectListIN3btl16CompensationData4ItemEE10DeleteItemEPNS_8ListItemIS3_EE);
