#pragma once

#include "types.h"
#include "forward.h"

struct cmpStampPanelRequest_tag
{
    u8 unk0[284];
    s32 flags;
    s16 areaIndex;
    u8 unk122[2];
    s32 width;
    s32 height;
};
SIZE_ASSERT(cmpStampPanelRequest_tag, 300);
OFFSET_ASSERT(cmpStampPanelRequest_tag, unk0, 0);
OFFSET_ASSERT(cmpStampPanelRequest_tag, flags, 284);
OFFSET_ASSERT(cmpStampPanelRequest_tag, areaIndex, 288);
OFFSET_ASSERT(cmpStampPanelRequest_tag, unk122, 290);
OFFSET_ASSERT(cmpStampPanelRequest_tag, width, 292);
OFFSET_ASSERT(cmpStampPanelRequest_tag, height, 296);

struct cmpStampPanel_tag
{
    u8 unk0[6];
    s16 flags;
    s16 state;
    u8 unka[2];
    s32 posX;
    s32 posY;
    s32 uvLeft;
    s32 uvTop;
    s32 uvRight;
    s32 uvBottom;
    s32 scaleX;
    s32 scaleY;
    s32 alpha;
    s32 tint;
    s32 sizeX;
    f32 sizeY;
    s32 offsetX;
    s32 offsetY;
    u8 unk44[4];
    s64 pAnimObj;
    s64 pLayoutAnim;
};
SIZE_ASSERT(cmpStampPanel_tag, 88);
OFFSET_ASSERT(cmpStampPanel_tag, unk0, 0);
OFFSET_ASSERT(cmpStampPanel_tag, flags, 6);
OFFSET_ASSERT(cmpStampPanel_tag, state, 8);
OFFSET_ASSERT(cmpStampPanel_tag, unka, 10);
OFFSET_ASSERT(cmpStampPanel_tag, posX, 12);
OFFSET_ASSERT(cmpStampPanel_tag, posY, 16);
OFFSET_ASSERT(cmpStampPanel_tag, uvLeft, 20);
OFFSET_ASSERT(cmpStampPanel_tag, uvTop, 24);
OFFSET_ASSERT(cmpStampPanel_tag, uvRight, 28);
OFFSET_ASSERT(cmpStampPanel_tag, uvBottom, 32);
OFFSET_ASSERT(cmpStampPanel_tag, scaleX, 36);
OFFSET_ASSERT(cmpStampPanel_tag, scaleY, 40);
OFFSET_ASSERT(cmpStampPanel_tag, alpha, 44);
OFFSET_ASSERT(cmpStampPanel_tag, tint, 48);
OFFSET_ASSERT(cmpStampPanel_tag, sizeX, 52);
OFFSET_ASSERT(cmpStampPanel_tag, sizeY, 56);
OFFSET_ASSERT(cmpStampPanel_tag, offsetX, 60);
OFFSET_ASSERT(cmpStampPanel_tag, offsetY, 64);
OFFSET_ASSERT(cmpStampPanel_tag, unk44, 68);
OFFSET_ASSERT(cmpStampPanel_tag, pAnimObj, 72);
OFFSET_ASSERT(cmpStampPanel_tag, pLayoutAnim, 80);

struct fldSelectColorSet_tag
{
    u8 unk0[16];
    s64 colorBase;
    s64 colorTop;
    s64 colorBottom;
    s64 colorLeft;
    s64 pKeyhelpSlot;
    s64 colorRight;
    s64 colorFill;
    s64 colorLine;
};
SIZE_ASSERT(fldSelectColorSet_tag, 80);
OFFSET_ASSERT(fldSelectColorSet_tag, unk0, 0);
OFFSET_ASSERT(fldSelectColorSet_tag, colorBase, 16);
OFFSET_ASSERT(fldSelectColorSet_tag, colorTop, 24);
OFFSET_ASSERT(fldSelectColorSet_tag, colorBottom, 32);
OFFSET_ASSERT(fldSelectColorSet_tag, colorLeft, 40);
OFFSET_ASSERT(fldSelectColorSet_tag, pKeyhelpSlot, 48);
OFFSET_ASSERT(fldSelectColorSet_tag, colorRight, 56);
OFFSET_ASSERT(fldSelectColorSet_tag, colorFill, 64);
OFFSET_ASSERT(fldSelectColorSet_tag, colorLine, 72);

#ifdef __cplusplus
struct royalMypalaceRefCell
{
    virtual ~royalMypalaceRefCell();
};
#else
struct royalMypalaceRefCell
{
    royalMypalaceRefCell_vtbl *__vftable;
};
#endif
SIZE_ASSERT(royalMypalaceRefCell, 8);

struct royalMypalaceRefCell_vtbl
{
    u32 *(*dtor)(void);
    s64(*dtor_del)(void);
};
SIZE_ASSERT(royalMypalaceRefCell_vtbl, 16);
OFFSET_ASSERT(royalMypalaceRefCell_vtbl, dtor, 0);
OFFSET_ASSERT(royalMypalaceRefCell_vtbl, dtor_del, 8);

struct subViewerPanelWork_tag
{
    u8 unk0[2];
    s16 unk2;
    u8 unk4[68];
    s64 unk48;
    s64 pIdList;
    s64 pCountTable;
};
SIZE_ASSERT(subViewerPanelWork_tag, 96);
OFFSET_ASSERT(subViewerPanelWork_tag, unk0, 0);
OFFSET_ASSERT(subViewerPanelWork_tag, unk2, 2);
OFFSET_ASSERT(subViewerPanelWork_tag, unk4, 4);
OFFSET_ASSERT(subViewerPanelWork_tag, unk48, 72);
OFFSET_ASSERT(subViewerPanelWork_tag, pIdList, 80);
OFFSET_ASSERT(subViewerPanelWork_tag, pCountTable, 88);

struct sub_D860D0_ret_t
{
    u8 unk0[28];
    s16 unk1c;
    u8 unk1e[2];
    s16 unk20;
    u8 unk22[2];
    s16 unk24;
    s16 unk26;
};
SIZE_ASSERT(sub_D860D0_ret_t, 40);
OFFSET_ASSERT(sub_D860D0_ret_t, unk0, 0);
OFFSET_ASSERT(sub_D860D0_ret_t, unk1c, 28);
OFFSET_ASSERT(sub_D860D0_ret_t, unk1e, 30);
OFFSET_ASSERT(sub_D860D0_ret_t, unk20, 32);
OFFSET_ASSERT(sub_D860D0_ret_t, unk22, 34);
OFFSET_ASSERT(sub_D860D0_ret_t, unk24, 36);
OFFSET_ASSERT(sub_D860D0_ret_t, unk26, 38);

#ifdef __cplusplus
extern "C" {
#endif
void cmpDrawStampPanelGlobal(s64 a0, u16 a1, u16 a2, f32 a3, f32 a4);
void cmpDrawStampPanel(cmpStampPanel_tag *a0, u8 a1, u16 a2, u16 a3, f32 a4, f32 a5);
void cmpDrawStampPanelMessage(s64 a1, s64 a1_, s64 a3, s64 a4, f64 a5);
void cmpDrawStampPanelTitle(s64 a1, s64 a1_, s64 a3, s64 a4, s64 a5, long double a6);
void cmpDrawNumberSprites(u32 a0, u8 a1, s32 a2, f32 a3, f32 a4, long double a5, f32 a6);
void cmpDrawStampPanelSprite(s64 a1, s64 a1_, s64 a3, s64 a4, s64 a5, s64 a6, long double a7);
void cmpDrawStampPanelSpritePair(s64 a1, s64 a1_, s64 a3, s64 a4, s64 a5, s64 a6, f64 a7);
s64 itfMenuDrawScreenScaleOn(u32 a1, u8 a1_, s32 a3, f32 a4, f32 a5, long double a6, long double a7);
void cmpDrawStampPanelArea(s64 a1, s64 a1_, s64 a3, s64 a4, f64 a5);
s64 fclScript_MYP_CONF_OBJECT(void);
fldSelectColorSet_tag *fldSelectColorSetUpdate(void);
s64 mypalaceMenuTaskUpdate(gfdTask_tag *a0, long double a1);
s64 mypalaceMenuTaskFree(gfdTask_tag *a0);
s64 cmpDrawStampPanelByMode(s64 a0, cmpStampPanelRequest_tag *a1);
utlListNodeWork_s *subViewerPanelSetCursor(subViewerPanelWork_tag *a0, s16 a1);
s64 subViewerPanelTaskUpdate(gfdTask_tag *a0);
s64 mypalaceListTaskFree(gfdTask_tag *a0);
sub_D860D0_ret_t *msnDataGetVideoTable(void);
s64 msnDataGetVideoInfo(s64 a1);
s64 msnDataGetVideoTrackCount(s64 a1);
s64 subVideoViewerGetListCount(s64 a1);
s64 subVideoViewerGetListEntries(s64 a1);
s64 msnSoundTrackGetCount(void);
s64 msnDataGetSoundTable(void);
s64 subMypGetEntryData(s64 a1);
s64 subMypGetEntryLimit(s64 a1);
s64 subMypGetListCount(s64 a1);
s64 subMypGetListEntries(s64 a1);
s64 msnImageGetCount(void);
s64 subGalleryGetListData(void);
s64 msnItemTableGetEntry(s64 a1);
s64 msnRecordTableGetRecord(s64 a1);
s64 msnRecordTableGetRecordValue(s64 a1);
s64 msnMypGetEntryValue(s64 a1);
s64 msnMypGetEntryData(s64 a1);
s64 khDataGetEntryCount(void);
s64 testMenuDraw(s64 a1);
s64 khDataGetEntryKind(s64 a1);
#ifdef __cplusplus
}
#endif
