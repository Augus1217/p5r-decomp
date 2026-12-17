#pragma once

#include "types.h"
#include "forward.h"

struct cmpChatListFrameRef_tag
{
    u8 unk0[16];
    u8 unk10;
};
SIZE_ASSERT(cmpChatListFrameRef_tag, 17);
OFFSET_ASSERT(cmpChatListFrameRef_tag, unk0, 0);
OFFSET_ASSERT(cmpChatListFrameRef_tag, unk10, 16);

struct cmpChatListInput_tag
{
    u8 unk0[80];
    cmpChatListPersonaView_tag *pPersonaView;
    u8 unk58[8];
    s64 pTaskContext;
};
SIZE_ASSERT(cmpChatListInput_tag, 104);
OFFSET_ASSERT(cmpChatListInput_tag, unk0, 0);
OFFSET_ASSERT(cmpChatListInput_tag, pPersonaView, 80);
OFFSET_ASSERT(cmpChatListInput_tag, unk58, 88);
OFFSET_ASSERT(cmpChatListInput_tag, pTaskContext, 96);

struct cmpChatListItemsRef_tag
{
    u8 unk0[16];
    u8 unk10;
};
SIZE_ASSERT(cmpChatListItemsRef_tag, 17);
OFFSET_ASSERT(cmpChatListItemsRef_tag, unk0, 0);
OFFSET_ASSERT(cmpChatListItemsRef_tag, unk10, 16);

struct cmpChatListMenu_tag
{
    u8 unk0[40];
    s64 pItems;
    s64 unk30;
};
SIZE_ASSERT(cmpChatListMenu_tag, 56);
OFFSET_ASSERT(cmpChatListMenu_tag, unk0, 0);
OFFSET_ASSERT(cmpChatListMenu_tag, pItems, 40);
OFFSET_ASSERT(cmpChatListMenu_tag, unk30, 48);

struct cmpChatListPersonaView_tag
{
    u8 unk0[16];
    u8 unk10;
    u8 unk11[175];
    s32 slot;
};
SIZE_ASSERT(cmpChatListPersonaView_tag, 196);
OFFSET_ASSERT(cmpChatListPersonaView_tag, unk0, 0);
OFFSET_ASSERT(cmpChatListPersonaView_tag, unk10, 16);
OFFSET_ASSERT(cmpChatListPersonaView_tag, unk11, 17);
OFFSET_ASSERT(cmpChatListPersonaView_tag, slot, 192);

struct cmpChatListRefs_tag
{
    u8 unk0[48];
    u8 isLocked;
    u8 unk31[7];
    s64 pRefA;
    u8 isDirty;
    u8 unk41[7];
    s64 pRefB;
    s64 pCounter;
    s64 pRefC;
    s64 pRefD;
};
SIZE_ASSERT(cmpChatListRefs_tag, 104);
OFFSET_ASSERT(cmpChatListRefs_tag, unk0, 0);
OFFSET_ASSERT(cmpChatListRefs_tag, isLocked, 48);
OFFSET_ASSERT(cmpChatListRefs_tag, unk31, 49);
OFFSET_ASSERT(cmpChatListRefs_tag, pRefA, 56);
OFFSET_ASSERT(cmpChatListRefs_tag, isDirty, 64);
OFFSET_ASSERT(cmpChatListRefs_tag, unk41, 65);
OFFSET_ASSERT(cmpChatListRefs_tag, pRefB, 72);
OFFSET_ASSERT(cmpChatListRefs_tag, pCounter, 80);
OFFSET_ASSERT(cmpChatListRefs_tag, pRefC, 88);
OFFSET_ASSERT(cmpChatListRefs_tag, pRefD, 96);

struct cmpChatMenuWork_tag
{
    u8 flags;
    u8 unk1[1];
    s16 state;
    u8 unk4[8448];
    f32 scrollX;
    f32 scrollY;
};
SIZE_ASSERT(cmpChatMenuWork_tag, 8460);
OFFSET_ASSERT(cmpChatMenuWork_tag, flags, 0);
OFFSET_ASSERT(cmpChatMenuWork_tag, unk1, 1);
OFFSET_ASSERT(cmpChatMenuWork_tag, state, 2);
OFFSET_ASSERT(cmpChatMenuWork_tag, unk4, 4);
OFFSET_ASSERT(cmpChatMenuWork_tag, scrollX, 8452);
OFFSET_ASSERT(cmpChatMenuWork_tag, scrollY, 8456);

struct cmpProcCloseMenu_tag
{
    u8 unk0[8];
    s64 pSource;
    u8 unk10[32];
    u8 isDone;
    u8 unk31[7];
    s64 pRefHolder;
    u8 isActive;
    u8 unk41[7];
    s64 pRefSlot;
    s64 pViewItems;
    cmpChatListFrameRef_tag *pFrameRef;
    cmpChatListItemsRef_tag *pItemsRef;
};
SIZE_ASSERT(cmpProcCloseMenu_tag, 104);
OFFSET_ASSERT(cmpProcCloseMenu_tag, unk0, 0);
OFFSET_ASSERT(cmpProcCloseMenu_tag, pSource, 8);
OFFSET_ASSERT(cmpProcCloseMenu_tag, unk10, 16);
OFFSET_ASSERT(cmpProcCloseMenu_tag, isDone, 48);
OFFSET_ASSERT(cmpProcCloseMenu_tag, unk31, 49);
OFFSET_ASSERT(cmpProcCloseMenu_tag, pRefHolder, 56);
OFFSET_ASSERT(cmpProcCloseMenu_tag, isActive, 64);
OFFSET_ASSERT(cmpProcCloseMenu_tag, unk41, 65);
OFFSET_ASSERT(cmpProcCloseMenu_tag, pRefSlot, 72);
OFFSET_ASSERT(cmpProcCloseMenu_tag, pViewItems, 80);
OFFSET_ASSERT(cmpProcCloseMenu_tag, pFrameRef, 88);
OFFSET_ASSERT(cmpProcCloseMenu_tag, pItemsRef, 96);

struct itfChatListWork_tag
{
    u8 unk0[4];
    s16 selIndex;
    s16 rowIndex;
    s16 curIndex;
    s16 maxIndex;
    u8 unkc[400];
    s32 entryCount;
    u8 unk1a0[7804];
    f32 offsetX;
    f32 offsetY;
    f32 blendRate;
    u8 unk2028[192];
    s32 scrollState;
    f32 scrollTimer;
    f32 rowX;
    f32 rowY;
    f32 rowAlpha;
    s32 activeSlot;
    f32 phase;
    u8 unk2104[12];
    f32 dirX;
    f32 dirY;
    f32 sizeX;
    f32 sizeY;
    u8 unk2120[12];
    f32 alpha;
    u8 unk2130[8];
    f32 baseY;
    u8 unk213c[52];
    f32 baseX;
    u8 unk2174[8];
    f32 endY;
    u8 unk2180[40];
    s64 pTexture;
};
SIZE_ASSERT(itfChatListWork_tag, 8624);
OFFSET_ASSERT(itfChatListWork_tag, unk0, 0);
OFFSET_ASSERT(itfChatListWork_tag, selIndex, 4);
OFFSET_ASSERT(itfChatListWork_tag, rowIndex, 6);
OFFSET_ASSERT(itfChatListWork_tag, curIndex, 8);
OFFSET_ASSERT(itfChatListWork_tag, maxIndex, 10);
OFFSET_ASSERT(itfChatListWork_tag, unkc, 12);
OFFSET_ASSERT(itfChatListWork_tag, entryCount, 412);
OFFSET_ASSERT(itfChatListWork_tag, unk1a0, 416);
OFFSET_ASSERT(itfChatListWork_tag, offsetX, 8220);
OFFSET_ASSERT(itfChatListWork_tag, offsetY, 8224);
OFFSET_ASSERT(itfChatListWork_tag, blendRate, 8228);
OFFSET_ASSERT(itfChatListWork_tag, unk2028, 8232);
OFFSET_ASSERT(itfChatListWork_tag, scrollState, 8424);
OFFSET_ASSERT(itfChatListWork_tag, scrollTimer, 8428);
OFFSET_ASSERT(itfChatListWork_tag, rowX, 8432);
OFFSET_ASSERT(itfChatListWork_tag, rowY, 8436);
OFFSET_ASSERT(itfChatListWork_tag, rowAlpha, 8440);
OFFSET_ASSERT(itfChatListWork_tag, activeSlot, 8444);
OFFSET_ASSERT(itfChatListWork_tag, phase, 8448);
OFFSET_ASSERT(itfChatListWork_tag, unk2104, 8452);
OFFSET_ASSERT(itfChatListWork_tag, dirX, 8464);
OFFSET_ASSERT(itfChatListWork_tag, dirY, 8468);
OFFSET_ASSERT(itfChatListWork_tag, sizeX, 8472);
OFFSET_ASSERT(itfChatListWork_tag, sizeY, 8476);
OFFSET_ASSERT(itfChatListWork_tag, unk2120, 8480);
OFFSET_ASSERT(itfChatListWork_tag, alpha, 8492);
OFFSET_ASSERT(itfChatListWork_tag, unk2130, 8496);
OFFSET_ASSERT(itfChatListWork_tag, baseY, 8504);
OFFSET_ASSERT(itfChatListWork_tag, unk213c, 8508);
OFFSET_ASSERT(itfChatListWork_tag, baseX, 8560);
OFFSET_ASSERT(itfChatListWork_tag, unk2174, 8564);
OFFSET_ASSERT(itfChatListWork_tag, endY, 8572);
OFFSET_ASSERT(itfChatListWork_tag, unk2180, 8576);
OFFSET_ASSERT(itfChatListWork_tag, pTexture, 8616);

struct itfChatPanelAnim_tag
{
    u8 unk0[32];
    f32 posX;
    f32 velX;
    f32 targetX;
    f32 centerX;
    f32 centerY;
    f32 unk34;
    f32 unk38;
    f32 toCenterX;
    f32 toCenterY;
    f32 angle;
    f32 angleVel;
    f32 angleTarget;
    f32 angleOffset;
    f32 angleFrom;
    f32 angleTo;
};
SIZE_ASSERT(itfChatPanelAnim_tag, 92);
OFFSET_ASSERT(itfChatPanelAnim_tag, unk0, 0);
OFFSET_ASSERT(itfChatPanelAnim_tag, posX, 32);
OFFSET_ASSERT(itfChatPanelAnim_tag, velX, 36);
OFFSET_ASSERT(itfChatPanelAnim_tag, targetX, 40);
OFFSET_ASSERT(itfChatPanelAnim_tag, centerX, 44);
OFFSET_ASSERT(itfChatPanelAnim_tag, centerY, 48);
OFFSET_ASSERT(itfChatPanelAnim_tag, unk34, 52);
OFFSET_ASSERT(itfChatPanelAnim_tag, unk38, 56);
OFFSET_ASSERT(itfChatPanelAnim_tag, toCenterX, 60);
OFFSET_ASSERT(itfChatPanelAnim_tag, toCenterY, 64);
OFFSET_ASSERT(itfChatPanelAnim_tag, angle, 68);
OFFSET_ASSERT(itfChatPanelAnim_tag, angleVel, 72);
OFFSET_ASSERT(itfChatPanelAnim_tag, angleTarget, 76);
OFFSET_ASSERT(itfChatPanelAnim_tag, angleOffset, 80);
OFFSET_ASSERT(itfChatPanelAnim_tag, angleFrom, 84);
OFFSET_ASSERT(itfChatPanelAnim_tag, angleTo, 88);

struct itfEventFlags_tag
{
    u8 flags[1];
    u8 month;
    u8 day;
    u8 calTime;
    s32 nibbles;
    s16 tableId;
    s16 order;
    u8 unkc[4];
};
SIZE_ASSERT(itfEventFlags_tag, 16);
OFFSET_ASSERT(itfEventFlags_tag, flags, 0);
OFFSET_ASSERT(itfEventFlags_tag, month, 1);
OFFSET_ASSERT(itfEventFlags_tag, day, 2);
OFFSET_ASSERT(itfEventFlags_tag, calTime, 3);
OFFSET_ASSERT(itfEventFlags_tag, nibbles, 4);
OFFSET_ASSERT(itfEventFlags_tag, tableId, 8);
OFFSET_ASSERT(itfEventFlags_tag, order, 10);
OFFSET_ASSERT(itfEventFlags_tag, unkc, 12);

#ifdef __cplusplus
extern "C" {
#endif
void itfChatPanelUpdateAnim(itfChatPanelAnim_tag *a0);
s64 itfChatPanelDraw(s64 a0, itfChatPanelAnim_tag *a1);
s64 subChatTaskCreate(gfdTask_tag *a0, u32 a1);
s64 subChatTaskIsAbsent(void);
void cmpChatListMouseInit(cmpChatListMenu_tag *a0);
s64 cmpChatListSetFrameRect(cmpProcCloseMenu_tag *a0, s64 a1, s64 a2);
s64 cmpChatListSetItemRects(cmpProcCloseMenu_tag *a0, s64 a1, s64 a2);
u32 *fldProcCloseMenuInit(cmpProcCloseMenu_tag *a0);
u32 *cmpChatListReleaseRefs(cmpChatListRefs_tag *a0);
s64 itfChatGetEntryIndexOrAdd(s64 a1);
s64 itfChatIsPastDeadline(s64 a1, s64 a1_);
void itfChatListDraw(s64 a0, itfChatListWork_tag *a1);
void itfChatListDrawBack(itfChatListWork_tag *a0, f32 a1, f32 a2, f32 a3);
void itfChatListDrawQuad(itfChatListWork_tag *a0, u32 a1, u8 a2, f32 a3, f32 a4, f32 a5);
void cmpChatListDrawIcon(s64 a0, cmpChatMenuWork_tag *a1);
s64 cmpChatListUpdateInput(utlListCtrlWork_s *a0, u32 *a1, u32 *a2, cmpChatListInput_tag *a3);
s64 cmpChatListTaskCreate(gfdTask_tag *a0);
s64 cmpChatSystemTaskUpdate(gfdTask_tag *a0);
void **cmpChatListTaskDestroy(gfdTask_tag *a0);
s64 itfChatSkipCheck(void);
s64 itfChatIsListOpen(void);
void itfChatCaptureFrame(void);
s64 itfChatCheckDayEvents(void);
itfEventFlags_tag *itfChatGetFlag(void);
void itfChatClearExpiredFlags(void);
s64 itfChatEventTaskUpdate(gfdTask_tag *a1);
s64 fclTaskWorkFree(gfdTask_tag *a0);
#ifdef __cplusplus
}
#endif
