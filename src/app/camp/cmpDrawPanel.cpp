#include "include_asm.h"
#include "app/camp/cmpDrawPanel.h"
#include "app/field/fldProcOption.h"
#include "app/field/fldProcOption_2.h"
#include "app/mission/msnWindow.h"
#include "app/test/khFontTest.h"

INCLUDE_ASM(cmpDrawStampPanelGlobal);
INCLUDE_ASM(cmpDrawStampPanel);
INCLUDE_ASM(cmpDrawStampPanelMessage);
INCLUDE_ASM(cmpDrawStampPanelTitle);
INCLUDE_ASM(cmpDrawNumberSprites);
INCLUDE_ASM(cmpDrawStampPanelSprite);
INCLUDE_ASM(cmpDrawStampPanelSpritePair);
INCLUDE_ASM(itfMenuDrawScreenScaleOn);
INCLUDE_ASM(cmpDrawStampPanelArea);
INCLUDE_ASM(fclScript_MYP_CONF_OBJECT);
INCLUDE_ASM(fldSelectColorSetUpdate);
INCLUDE_ASM(mypalaceMenuTaskUpdate);
INCLUDE_ASM(mypalaceMenuTaskFree);
INCLUDE_ASM(cmpDrawStampPanelByMode);
INCLUDE_ASM(subViewerPanelSetCursor);
INCLUDE_ASM(subViewerPanelTaskUpdate);
INCLUDE_ASM(mypalaceListTaskFree);
INCLUDE_ASM(_ZN20royalMypalaceRefCellD1Ev);
INCLUDE_ASM(_ZN20royalMypalaceRefCellD0Ev);
s32 fldProcOptionGetValue(void)
{
    u8 *data = (u8 *)royalMypalaceMsnData.pData;
    void *p = data + ((u32 *)data)[4];

    return ((u32 *)p)[2];
}

sub_D860D0_ret_t *msnDataGetVideoTable(void)
{
    u8 *data = (u8 *)royalMypalaceMsnData.pData;
    void *table = data + ((u32 *)data)[4] + 16;

    return (sub_D860D0_ret_t *)table;
}

INCLUDE_ASM(msnDataGetVideoInfo);
#ifdef NON_MATCHING
// 6/16 words differ
u64 *fldProcOptionGetEntry(u32 index)
{
    u8 *data = (u8 *)royalMypalaceMsnData.pData;
    u32 stride = 28;
    void *pEntry = data + ((u32 *)data)[4] + (u64)index * stride + 32;

    return (u64 *)pEntry;
}

#else
#ifdef NON_MATCHING
// 6/16 words differ
u64 *fldProcOptionGetEntry(u32 index)
{
    u8 *data = (u8 *)royalMypalaceMsnData.pData;
    u8 *entries = data + ((u32 *)data)[4];

    void *pEntry = entries + (u64)index * 28 + 32;

    return (u64 *)pEntry;
}
#else
INCLUDE_ASM(fldProcOptionGetEntry);
#endif

#endif

INCLUDE_ASM(msnDataGetVideoTrackCount);
INCLUDE_ASM(subVideoViewerGetListCount);
INCLUDE_ASM(subVideoViewerGetListEntries);
s32 msnSoundTrackGetCount(void)
{
    u8 *data = subMypListData.pData;
    void *p = data + ((u32 *)data)[4];

    return ((u32 *)p)[2];
}

INCLUDE_ASM(msnDataGetSoundTable);
INCLUDE_ASM(subMypGetEntryData);
INCLUDE_ASM(subMypGetEntryLimit);
INCLUDE_ASM(subMypGetListCount);
INCLUDE_ASM(subMypGetListEntries);
s32 msnImageGetCount(void)
{
    u8 *data = msnRecordTableData.pData;
    void *p = data + ((u32 *)data)[4];

    return ((u32 *)p)[2];
}

INCLUDE_ASM(subGalleryGetListData);
INCLUDE_ASM(msnItemTableGetEntry);
INCLUDE_ASM(msnRecordTableGetRecord);
INCLUDE_ASM(msnRecordTableGetRecordValue);
INCLUDE_ASM(msnMypGetEntryValue);
INCLUDE_ASM(msnMypGetEntryData);
s32 khDataGetEntryCount(void)
{
    u8 *data = khFontTestItemTable;
    void *p = data + ((u32 *)data)[4];

    return ((u32 *)p)[2];
}

INCLUDE_ASM(testMenuDraw);
INCLUDE_ASM(khDataGetEntryKind);
