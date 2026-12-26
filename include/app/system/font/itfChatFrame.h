#pragma once

#include "types.h"
#include "forward.h"
#include "app/battle/btlAction_types.h"

#ifdef __cplusplus
/// Size 0x8.
class cmpChatListAllocator_tag
{
public:
    virtual ~cmpChatListAllocator_tag();
};
SIZE_ASSERT(cmpChatListAllocator, 8);
#endif

/// Size 0x11.
typedef struct cmpChatListFrameRef_tag
{
    u8 unk0[16]; ///< 0x0
    u8 unk10; ///< 0x10
} cmpChatListFrameRef;
SIZE_ASSERT(cmpChatListFrameRef, 17);
OFFSET_ASSERT(cmpChatListFrameRef, unk0, 0);
OFFSET_ASSERT(cmpChatListFrameRef, unk10, 16);

/// Size 0x68.
typedef struct cmpChatListInput_tag
{
    s64 pVtable; ///< 0x0
    u8 unk8[72]; ///< 0x8
    cmpChatListPersonaView *pPersonaView; ///< 0x50
    u8 unk58[8]; ///< 0x58
    s64 pTaskContext; ///< 0x60
} cmpChatListInput;
SIZE_ASSERT(cmpChatListInput, 104);
OFFSET_ASSERT(cmpChatListInput, pVtable, 0);
OFFSET_ASSERT(cmpChatListInput, unk8, 8);
OFFSET_ASSERT(cmpChatListInput, pPersonaView, 80);
OFFSET_ASSERT(cmpChatListInput, unk58, 88);
OFFSET_ASSERT(cmpChatListInput, pTaskContext, 96);

/// Size 0x11.
typedef struct cmpChatListItemsRef_tag
{
    u8 unk0[16]; ///< 0x0
    u8 unk10; ///< 0x10
} cmpChatListItemsRef;
SIZE_ASSERT(cmpChatListItemsRef, 17);
OFFSET_ASSERT(cmpChatListItemsRef, unk0, 0);
OFFSET_ASSERT(cmpChatListItemsRef, unk10, 16);

/// Size 0x38.
typedef struct cmpChatListMenu_tag
{
    u8 unk0[8]; ///< 0x0
#ifdef __cplusplus
    cmpChatListAllocator *pAllocator; ///< 0x8
#else
    void *pAllocator; ///< 0x8
#endif
    u8 unk10[8]; ///< 0x10
    void *pRefCounted; ///< 0x18
    s64 pList; ///< 0x20
    s64 pItems; ///< 0x28
    s64 unk30; ///< 0x30
} cmpChatListMenu;
SIZE_ASSERT(cmpChatListMenu, 56);
OFFSET_ASSERT(cmpChatListMenu, unk0, 0);
OFFSET_ASSERT(cmpChatListMenu, pAllocator, 8);
OFFSET_ASSERT(cmpChatListMenu, unk10, 16);
OFFSET_ASSERT(cmpChatListMenu, pRefCounted, 24);
OFFSET_ASSERT(cmpChatListMenu, pList, 32);
OFFSET_ASSERT(cmpChatListMenu, pItems, 40);
OFFSET_ASSERT(cmpChatListMenu, unk30, 48);

/// Size 0xC4.
typedef struct cmpChatListPersonaView_tag
{
    u8 unk0[16]; ///< 0x0
    u8 unk10; ///< 0x10
    u8 unk11[175]; ///< 0x11
    s32 slot; ///< 0xC0
} cmpChatListPersonaView;
SIZE_ASSERT(cmpChatListPersonaView, 196);
OFFSET_ASSERT(cmpChatListPersonaView, unk0, 0);
OFFSET_ASSERT(cmpChatListPersonaView, unk10, 16);
OFFSET_ASSERT(cmpChatListPersonaView, unk11, 17);
OFFSET_ASSERT(cmpChatListPersonaView, slot, 192);

/// Size 0x18.
typedef struct cmpChatListRecord_tag
{
    s64 unk0; ///< 0x0
    s64 unk8; ///< 0x8
    s64 unk10; ///< 0x10
} cmpChatListRecord;
SIZE_ASSERT(cmpChatListRecord, 24);
OFFSET_ASSERT(cmpChatListRecord, unk0, 0);
OFFSET_ASSERT(cmpChatListRecord, unk8, 8);
OFFSET_ASSERT(cmpChatListRecord, unk10, 16);

/// Size 0x68.
typedef struct cmpChatListRefs_tag
{
    u8 unk0[48]; ///< 0x0
    u8 isLocked; ///< 0x30
    u8 unk31[7]; ///< 0x31
    s64 pRefA; ///< 0x38
    u8 isDirty; ///< 0x40
    u8 unk41[7]; ///< 0x41
    utlRefCounted2 *pRefB; ///< 0x48
    utlRefCounted2 *pCounter; ///< 0x50
    utlRefCounted2 *pRefC; ///< 0x58
    utlRefCounted2 *pRefD; ///< 0x60
} cmpChatListRefs;
SIZE_ASSERT(cmpChatListRefs, 104);
OFFSET_ASSERT(cmpChatListRefs, unk0, 0);
OFFSET_ASSERT(cmpChatListRefs, isLocked, 48);
OFFSET_ASSERT(cmpChatListRefs, unk31, 49);
OFFSET_ASSERT(cmpChatListRefs, pRefA, 56);
OFFSET_ASSERT(cmpChatListRefs, isDirty, 64);
OFFSET_ASSERT(cmpChatListRefs, unk41, 65);
OFFSET_ASSERT(cmpChatListRefs, pRefB, 72);
OFFSET_ASSERT(cmpChatListRefs, pCounter, 80);
OFFSET_ASSERT(cmpChatListRefs, pRefC, 88);
OFFSET_ASSERT(cmpChatListRefs, pRefD, 96);

/// Size 0x210C.
typedef struct cmpChatMenuWork_tag
{
    u8 flags; ///< 0x0
    u8 unk1[1]; ///< 0x1
    s16 state; ///< 0x2
    u8 unk4[8448]; ///< 0x4
    f32 scrollX; ///< 0x2104
    f32 scrollY; ///< 0x2108
} cmpChatMenuWork;
SIZE_ASSERT(cmpChatMenuWork, 8460);
OFFSET_ASSERT(cmpChatMenuWork, flags, 0);
OFFSET_ASSERT(cmpChatMenuWork, unk1, 1);
OFFSET_ASSERT(cmpChatMenuWork, state, 2);
OFFSET_ASSERT(cmpChatMenuWork, unk4, 4);
OFFSET_ASSERT(cmpChatMenuWork, scrollX, 8452);
OFFSET_ASSERT(cmpChatMenuWork, scrollY, 8456);

/// Size 0x68.
typedef struct cmpProcCloseMenu_tag
{
    u8 unk0[8]; ///< 0x0
    s64 pSource; ///< 0x8
    u8 unk10[32]; ///< 0x10
    u8 isDone; ///< 0x30
    u8 unk31[7]; ///< 0x31
    s64 pRefHolder; ///< 0x38
    u8 isActive; ///< 0x40
    u8 unk41[7]; ///< 0x41
    s64 pRefSlot; ///< 0x48
    s64 pViewItems; ///< 0x50
    cmpChatListFrameRef *pFrameRef; ///< 0x58
    cmpChatListItemsRef *pItemsRef; ///< 0x60
} cmpProcCloseMenu;
SIZE_ASSERT(cmpProcCloseMenu, 104);
OFFSET_ASSERT(cmpProcCloseMenu, unk0, 0);
OFFSET_ASSERT(cmpProcCloseMenu, pSource, 8);
OFFSET_ASSERT(cmpProcCloseMenu, unk10, 16);
OFFSET_ASSERT(cmpProcCloseMenu, isDone, 48);
OFFSET_ASSERT(cmpProcCloseMenu, unk31, 49);
OFFSET_ASSERT(cmpProcCloseMenu, pRefHolder, 56);
OFFSET_ASSERT(cmpProcCloseMenu, isActive, 64);
OFFSET_ASSERT(cmpProcCloseMenu, unk41, 65);
OFFSET_ASSERT(cmpProcCloseMenu, pRefSlot, 72);
OFFSET_ASSERT(cmpProcCloseMenu, pViewItems, 80);
OFFSET_ASSERT(cmpProcCloseMenu, pFrameRef, 88);
OFFSET_ASSERT(cmpProcCloseMenu, pItemsRef, 96);

/// Size 0x80.
typedef struct fldChatListDrawParam_tag
{
    s64 unk0; ///< 0x0
    s64 unk8; ///< 0x8
    s64 unk10; ///< 0x10
    s64 unk18; ///< 0x18
    s64 unk20; ///< 0x20
    s64 unk28; ///< 0x28
    s64 unk30; ///< 0x30
    s64 unk38; ///< 0x38
    s64 unk40; ///< 0x40
    s64 unk48; ///< 0x48
    s64 unk50; ///< 0x50
    s64 unk58; ///< 0x58
    s64 unk60; ///< 0x60
    s64 unk68; ///< 0x68
    s64 unk70; ///< 0x70
    s64 unk78; ///< 0x78
} fldChatListDrawParam;
SIZE_ASSERT(fldChatListDrawParam, 128);
OFFSET_ASSERT(fldChatListDrawParam, unk0, 0);
OFFSET_ASSERT(fldChatListDrawParam, unk8, 8);
OFFSET_ASSERT(fldChatListDrawParam, unk10, 16);
OFFSET_ASSERT(fldChatListDrawParam, unk18, 24);
OFFSET_ASSERT(fldChatListDrawParam, unk20, 32);
OFFSET_ASSERT(fldChatListDrawParam, unk28, 40);
OFFSET_ASSERT(fldChatListDrawParam, unk30, 48);
OFFSET_ASSERT(fldChatListDrawParam, unk38, 56);
OFFSET_ASSERT(fldChatListDrawParam, unk40, 64);
OFFSET_ASSERT(fldChatListDrawParam, unk48, 72);
OFFSET_ASSERT(fldChatListDrawParam, unk50, 80);
OFFSET_ASSERT(fldChatListDrawParam, unk58, 88);
OFFSET_ASSERT(fldChatListDrawParam, unk60, 96);
OFFSET_ASSERT(fldChatListDrawParam, unk68, 104);
OFFSET_ASSERT(fldChatListDrawParam, unk70, 112);
OFFSET_ASSERT(fldChatListDrawParam, unk78, 120);

/// Size 0x8.
typedef struct itfChatListSlot_tag
{
    s16 chatId; ///< 0x0
    s16 index; ///< 0x2
    u8 unk4[4]; ///< 0x4
} itfChatListSlot;
SIZE_ASSERT(itfChatListSlot, 8);
OFFSET_ASSERT(itfChatListSlot, chatId, 0);
OFFSET_ASSERT(itfChatListSlot, index, 2);
OFFSET_ASSERT(itfChatListSlot, unk4, 4);

/// Size 0x21B0.
typedef struct itfChatListWork_tag
{
    s16 listFlags; ///< 0x0
    u8 unk2[2]; ///< 0x2
    s16 selIndex; ///< 0x4
    s16 rowIndex; ///< 0x6
    s16 curIndex; ///< 0x8
    s16 maxIndex; ///< 0xA
    itfChatListSlot slotData; ///< 0xC
    u8 unk14[392]; ///< 0x14
    s32 entryCount; ///< 0x19C
    u8 unk1a0[20]; ///< 0x1A0
    f32 slotOffset; ///< 0x1B4
    u8 unk1b8[128]; ///< 0x1B8
    f32 field_238; ///< 0x238
    u8 unk23c[7644]; ///< 0x23C
    s8 flags; ///< 0x2018
    u8 unk2019[3]; ///< 0x2019
    f32 offsetX; ///< 0x201C
    f32 offsetY; ///< 0x2020
    f32 blendRate; ///< 0x2024
    s32 particleParam; ///< 0x2028
    u8 unk202c[184]; ///< 0x202C
    s8 viewFlags; ///< 0x20E4
    u8 unk20e5[3]; ///< 0x20E5
    s32 scrollState; ///< 0x20E8
    f32 scrollTimer; ///< 0x20EC
    f32 rowX; ///< 0x20F0
    f32 rowY; ///< 0x20F4
    f32 rowAlpha; ///< 0x20F8
    s32 activeSlot; ///< 0x20FC
    f32 phase; ///< 0x2100
    f32 slotBlend[3]; ///< 0x2104
    f32 dirX; ///< 0x2110
    f32 dirY; ///< 0x2114
    f32 sizeX; ///< 0x2118
    f32 sizeY; ///< 0x211C
    u8 unk2120[12]; ///< 0x2120
    f32 alpha; ///< 0x212C
    u8 unk2130[8]; ///< 0x2130
    f32 baseY; ///< 0x2138
    u8 unk213c[8]; ///< 0x213C
    gfdCommonVec2 slotPos; ///< 0x2144
    u8 unk214c[36]; ///< 0x214C
    f32 baseX; ///< 0x2170
    u8 unk2174[8]; ///< 0x2174
    f32 endY; ///< 0x217C
    u8 unk2180[8]; ///< 0x2180
    gfdCommonVec2 slotSize; ///< 0x2188
    u8 unk2190[24]; ///< 0x2190
    s64 pTexture; ///< 0x21A8
} itfChatListWork;
SIZE_ASSERT(itfChatListWork, 8624);
OFFSET_ASSERT(itfChatListWork, listFlags, 0);
OFFSET_ASSERT(itfChatListWork, unk2, 2);
OFFSET_ASSERT(itfChatListWork, selIndex, 4);
OFFSET_ASSERT(itfChatListWork, rowIndex, 6);
OFFSET_ASSERT(itfChatListWork, curIndex, 8);
OFFSET_ASSERT(itfChatListWork, maxIndex, 10);
OFFSET_ASSERT(itfChatListWork, slotData, 12);
OFFSET_ASSERT(itfChatListWork, unk14, 20);
OFFSET_ASSERT(itfChatListWork, entryCount, 412);
OFFSET_ASSERT(itfChatListWork, unk1a0, 416);
OFFSET_ASSERT(itfChatListWork, slotOffset, 436);
OFFSET_ASSERT(itfChatListWork, unk1b8, 440);
OFFSET_ASSERT(itfChatListWork, field_238, 568);
OFFSET_ASSERT(itfChatListWork, unk23c, 572);
OFFSET_ASSERT(itfChatListWork, flags, 8216);
OFFSET_ASSERT(itfChatListWork, unk2019, 8217);
OFFSET_ASSERT(itfChatListWork, offsetX, 8220);
OFFSET_ASSERT(itfChatListWork, offsetY, 8224);
OFFSET_ASSERT(itfChatListWork, blendRate, 8228);
OFFSET_ASSERT(itfChatListWork, particleParam, 8232);
OFFSET_ASSERT(itfChatListWork, unk202c, 8236);
OFFSET_ASSERT(itfChatListWork, viewFlags, 8420);
OFFSET_ASSERT(itfChatListWork, unk20e5, 8421);
OFFSET_ASSERT(itfChatListWork, scrollState, 8424);
OFFSET_ASSERT(itfChatListWork, scrollTimer, 8428);
OFFSET_ASSERT(itfChatListWork, rowX, 8432);
OFFSET_ASSERT(itfChatListWork, rowY, 8436);
OFFSET_ASSERT(itfChatListWork, rowAlpha, 8440);
OFFSET_ASSERT(itfChatListWork, activeSlot, 8444);
OFFSET_ASSERT(itfChatListWork, phase, 8448);
OFFSET_ASSERT(itfChatListWork, slotBlend, 8452);
OFFSET_ASSERT(itfChatListWork, dirX, 8464);
OFFSET_ASSERT(itfChatListWork, dirY, 8468);
OFFSET_ASSERT(itfChatListWork, sizeX, 8472);
OFFSET_ASSERT(itfChatListWork, sizeY, 8476);
OFFSET_ASSERT(itfChatListWork, unk2120, 8480);
OFFSET_ASSERT(itfChatListWork, alpha, 8492);
OFFSET_ASSERT(itfChatListWork, unk2130, 8496);
OFFSET_ASSERT(itfChatListWork, baseY, 8504);
OFFSET_ASSERT(itfChatListWork, unk213c, 8508);
OFFSET_ASSERT(itfChatListWork, slotPos, 8516);
OFFSET_ASSERT(itfChatListWork, unk214c, 8524);
OFFSET_ASSERT(itfChatListWork, baseX, 8560);
OFFSET_ASSERT(itfChatListWork, unk2174, 8564);
OFFSET_ASSERT(itfChatListWork, endY, 8572);
OFFSET_ASSERT(itfChatListWork, unk2180, 8576);
OFFSET_ASSERT(itfChatListWork, slotSize, 8584);
OFFSET_ASSERT(itfChatListWork, unk2190, 8592);
OFFSET_ASSERT(itfChatListWork, pTexture, 8616);

/// Size 0x5C.
typedef struct itfChatPanelAnim_tag
{
    u8 unk0[32]; ///< 0x0
    f32 posX; ///< 0x20
    f32 velX; ///< 0x24
    f32 targetX; ///< 0x28
    f32 centerX; ///< 0x2C
    f32 centerY; ///< 0x30
    f32 unk34; ///< 0x34
    f32 unk38; ///< 0x38
    f32 toCenterX; ///< 0x3C
    f32 toCenterY; ///< 0x40
    f32 angle; ///< 0x44
    f32 angleVel; ///< 0x48
    f32 angleTarget; ///< 0x4C
    f32 angleOffset; ///< 0x50
    f32 angleFrom; ///< 0x54
    f32 angleTo; ///< 0x58
} itfChatPanelAnim;
SIZE_ASSERT(itfChatPanelAnim, 92);
OFFSET_ASSERT(itfChatPanelAnim, unk0, 0);
OFFSET_ASSERT(itfChatPanelAnim, posX, 32);
OFFSET_ASSERT(itfChatPanelAnim, velX, 36);
OFFSET_ASSERT(itfChatPanelAnim, targetX, 40);
OFFSET_ASSERT(itfChatPanelAnim, centerX, 44);
OFFSET_ASSERT(itfChatPanelAnim, centerY, 48);
OFFSET_ASSERT(itfChatPanelAnim, unk34, 52);
OFFSET_ASSERT(itfChatPanelAnim, unk38, 56);
OFFSET_ASSERT(itfChatPanelAnim, toCenterX, 60);
OFFSET_ASSERT(itfChatPanelAnim, toCenterY, 64);
OFFSET_ASSERT(itfChatPanelAnim, angle, 68);
OFFSET_ASSERT(itfChatPanelAnim, angleVel, 72);
OFFSET_ASSERT(itfChatPanelAnim, angleTarget, 76);
OFFSET_ASSERT(itfChatPanelAnim, angleOffset, 80);
OFFSET_ASSERT(itfChatPanelAnim, angleFrom, 84);
OFFSET_ASSERT(itfChatPanelAnim, angleTo, 88);

/// Size 0x21B0.
typedef struct itfChatWork_tag
{
    u16 flags; ///< 0x0
    u8 unk2[8614]; ///< 0x2
    gfdTexture *pCaptureTexture; ///< 0x21A8
} itfChatWork;
SIZE_ASSERT(itfChatWork, 8624);
OFFSET_ASSERT(itfChatWork, flags, 0);
OFFSET_ASSERT(itfChatWork, unk2, 2);
OFFSET_ASSERT(itfChatWork, pCaptureTexture, 8616);

#ifdef __cplusplus
extern "C" {
#endif
void itfChatPanelUpdateAnim(itfChatPanelAnim *pAnim);
s64 itfChatPanelDraw(s64 a0, itfChatPanelAnim *a1);
s64 subChatTaskCreate(gfdTask *pParent, u32 slot);
s32 subChatTaskIsAbsent(void);
void cmpChatListMouseInit(cmpChatListMenu *a0);
s64 cmpChatListSetFrameRect(cmpProcCloseMenu *a0, s64 a1, s64 a2);
s64 cmpChatListSetItemRects(cmpProcCloseMenu *a0, s64 a1, s64 a2);
u32 *fldProcCloseMenuInit(cmpProcCloseMenu *a0);
void cmpChatListReleaseRefs(cmpChatListRefs *pRefs);
s16 itfChatGetEntryIndexOrAdd(s32 chatId);
s32 itfChatIsPastDeadline(s32 chatId, s32 entryIndex);
void itfChatListDraw(s64 a0, itfChatListWork *a1);
void itfChatListDrawBack(itfChatListWork *a0, f32 a1, f32 a2, f32 a3);
void itfChatListDrawQuad(itfChatListWork *a0, u32 a1, u8 a2, f32 a3, f32 a4, f32 a5);
void cmpChatListDrawIcon(s64 a0, cmpChatMenuWork *a1);
s32 cmpChatListUpdateInput(utlListCtrlWork_s *a0, u32 *a1, u32 *a2, cmpChatListInput *a3);
s64 cmpChatListTaskCreate(gfdTask *a0);
s64 cmpChatSystemTaskUpdate(gfdTask *a0) HIDDEN;
void **cmpChatListTaskDestroy(gfdTask *a0) HIDDEN;
s32 itfChatSkipCheck(void);
s32 itfChatIsListOpen(void);
void itfChatCaptureFrame(void);
s64 itfChatCheckDayEvents(void);
bool itfChatGetFlag(void);
void itfChatClearExpiredFlags(void);
s64 itfChatEventTaskUpdate(gfdTask *a1) HIDDEN;
s64 fclTaskWorkFree(gfdTask *pTask) HIDDEN;
extern f32 cmpChatListItemRects[8] HIDDEN;
extern fldChatListDrawParam itfChatListDrawParamA HIDDEN;
extern fldChatListDrawParam itfChatListDrawParamB HIDDEN;
extern cmpChatListRecord cmpChatListData HIDDEN;
extern const char *itfChatListEmptyMessages[11] HIDDEN;
extern void(*cmpChatDrawCallbackA)(s64, s16 *) HIDDEN;
extern void(*cmpChatDrawCallbackB)(s64, void *) HIDDEN;
extern void *fldProcCloseMenuEntry HIDDEN;
extern void *fldProcCloseMenuEntryHandler HIDDEN;
extern void *fldProcCloseMenuEntryNext HIDDEN;
extern void *fldProcCloseMenuEntryData HIDDEN;
#ifdef __cplusplus
}
#endif
