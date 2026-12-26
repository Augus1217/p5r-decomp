#pragma once

#include "types.h"
#include "forward.h"

/// Size 0x2328.
typedef struct cmpCommuBurst_tag
{
    u8 unk0[1044]; ///< 0x0
    f32 posX; ///< 0x414
    f32 posY; ///< 0x418
    f32 posZ; ///< 0x41C
    f32 rotX; ///< 0x420
    f32 rotY; ///< 0x424
    f32 rotZ; ///< 0x428
    s32 rotTime; ///< 0x42C
    f32 velX; ///< 0x430
    f32 velY; ///< 0x434
    f32 velZ; ///< 0x438
    s32 velTime; ///< 0x43C
    f32 frameIndex; ///< 0x440
    f32 sizeX; ///< 0x444
    f32 sizeY; ///< 0x448
    s32 sizeTime; ///< 0x44C
    f32 baseFrame; ///< 0x450
    f32 baseX; ///< 0x454
    f32 baseY; ///< 0x458
    u8 unk45c[4]; ///< 0x45C
    s16 burstState; ///< 0x460
    u8 unk462[18]; ///< 0x462
    f32 itemCount; ///< 0x474
    f32 itemTotal; ///< 0x478
    f32 itemLeft; ///< 0x47C
    f32 srcOriginX; ///< 0x480
    f32 srcOriginY; ///< 0x484
    f32 srcSizeX; ///< 0x488
    f32 srcSizeY; ///< 0x48C
    f32 dstOriginX; ///< 0x490
    f32 dstOriginY; ///< 0x494
    f32 dstSizeX; ///< 0x498
    f32 dstSizeY; ///< 0x49C
    f32 endOriginX; ///< 0x4A0
    f32 endOriginY; ///< 0x4A4
    f32 endSizeX; ///< 0x4A8
    f32 endSizeY; ///< 0x4AC
    f32 goalOriginX; ///< 0x4B0
    f32 goalOriginY; ///< 0x4B4
    f32 goalSizeX; ///< 0x4B8
    f32 goalSizeY; ///< 0x4BC
    f32 clipOriginX; ///< 0x4C0
    f32 clipOriginY; ///< 0x4C4
    f32 clipSizeX; ///< 0x4C8
    f32 clipSizeY; ///< 0x4CC
    f32 pivotX; ///< 0x4D0
    f32 pivotY; ///< 0x4D4
    f32 pivotW; ///< 0x4D8
    f32 pivotH; ///< 0x4DC
    s64 pBurstRef; ///< 0x4E0
    u8 unk4e8[7736]; ///< 0x4E8
    s64 unk2320; ///< 0x2320
} cmpCommuBurst;
SIZE_ASSERT(cmpCommuBurst, 9000);
OFFSET_ASSERT(cmpCommuBurst, unk0, 0);
OFFSET_ASSERT(cmpCommuBurst, posX, 1044);
OFFSET_ASSERT(cmpCommuBurst, posY, 1048);
OFFSET_ASSERT(cmpCommuBurst, posZ, 1052);
OFFSET_ASSERT(cmpCommuBurst, rotX, 1056);
OFFSET_ASSERT(cmpCommuBurst, rotY, 1060);
OFFSET_ASSERT(cmpCommuBurst, rotZ, 1064);
OFFSET_ASSERT(cmpCommuBurst, rotTime, 1068);
OFFSET_ASSERT(cmpCommuBurst, velX, 1072);
OFFSET_ASSERT(cmpCommuBurst, velY, 1076);
OFFSET_ASSERT(cmpCommuBurst, velZ, 1080);
OFFSET_ASSERT(cmpCommuBurst, velTime, 1084);
OFFSET_ASSERT(cmpCommuBurst, frameIndex, 1088);
OFFSET_ASSERT(cmpCommuBurst, sizeX, 1092);
OFFSET_ASSERT(cmpCommuBurst, sizeY, 1096);
OFFSET_ASSERT(cmpCommuBurst, sizeTime, 1100);
OFFSET_ASSERT(cmpCommuBurst, baseFrame, 1104);
OFFSET_ASSERT(cmpCommuBurst, baseX, 1108);
OFFSET_ASSERT(cmpCommuBurst, baseY, 1112);
OFFSET_ASSERT(cmpCommuBurst, unk45c, 1116);
OFFSET_ASSERT(cmpCommuBurst, burstState, 1120);
OFFSET_ASSERT(cmpCommuBurst, unk462, 1122);
OFFSET_ASSERT(cmpCommuBurst, itemCount, 1140);
OFFSET_ASSERT(cmpCommuBurst, itemTotal, 1144);
OFFSET_ASSERT(cmpCommuBurst, itemLeft, 1148);
OFFSET_ASSERT(cmpCommuBurst, srcOriginX, 1152);
OFFSET_ASSERT(cmpCommuBurst, srcOriginY, 1156);
OFFSET_ASSERT(cmpCommuBurst, srcSizeX, 1160);
OFFSET_ASSERT(cmpCommuBurst, srcSizeY, 1164);
OFFSET_ASSERT(cmpCommuBurst, dstOriginX, 1168);
OFFSET_ASSERT(cmpCommuBurst, dstOriginY, 1172);
OFFSET_ASSERT(cmpCommuBurst, dstSizeX, 1176);
OFFSET_ASSERT(cmpCommuBurst, dstSizeY, 1180);
OFFSET_ASSERT(cmpCommuBurst, endOriginX, 1184);
OFFSET_ASSERT(cmpCommuBurst, endOriginY, 1188);
OFFSET_ASSERT(cmpCommuBurst, endSizeX, 1192);
OFFSET_ASSERT(cmpCommuBurst, endSizeY, 1196);
OFFSET_ASSERT(cmpCommuBurst, goalOriginX, 1200);
OFFSET_ASSERT(cmpCommuBurst, goalOriginY, 1204);
OFFSET_ASSERT(cmpCommuBurst, goalSizeX, 1208);
OFFSET_ASSERT(cmpCommuBurst, goalSizeY, 1212);
OFFSET_ASSERT(cmpCommuBurst, clipOriginX, 1216);
OFFSET_ASSERT(cmpCommuBurst, clipOriginY, 1220);
OFFSET_ASSERT(cmpCommuBurst, clipSizeX, 1224);
OFFSET_ASSERT(cmpCommuBurst, clipSizeY, 1228);
OFFSET_ASSERT(cmpCommuBurst, pivotX, 1232);
OFFSET_ASSERT(cmpCommuBurst, pivotY, 1236);
OFFSET_ASSERT(cmpCommuBurst, pivotW, 1240);
OFFSET_ASSERT(cmpCommuBurst, pivotH, 1244);
OFFSET_ASSERT(cmpCommuBurst, pBurstRef, 1248);
OFFSET_ASSERT(cmpCommuBurst, unk4e8, 1256);
OFFSET_ASSERT(cmpCommuBurst, unk2320, 8992);

/// Size 0x4E8.
typedef struct cmpCommuMotion_tag
{
    u8 unk0[1120]; ///< 0x0
    s16 moveState; ///< 0x460
    u8 unk462[2]; ///< 0x462
    u8 pad_464[4]; ///< 0x464
    s64 unk464; ///< 0x468
    u8 unk46c[12]; ///< 0x470
    f32 moveFrame; ///< 0x47C
    f32 unk47c; ///< 0x480
    u8 unk480[60]; ///< 0x484
    f32 moveScale; ///< 0x4C0
    f32 posX; ///< 0x4C4
    f32 posY; ///< 0x4C8
    f32 posZ; ///< 0x4CC
    f32 velX; ///< 0x4D0
    f32 velY; ///< 0x4D4
    f32 velZ; ///< 0x4D8
    f32 speed; ///< 0x4DC
    f32 unk4dc; ///< 0x4E0
    u8 pad_4e4[4]; ///< 0x4E4
} cmpCommuMotion;
SIZE_ASSERT(cmpCommuMotion, 1256);
OFFSET_ASSERT(cmpCommuMotion, unk0, 0);
OFFSET_ASSERT(cmpCommuMotion, moveState, 1120);
OFFSET_ASSERT(cmpCommuMotion, unk462, 1122);
OFFSET_ASSERT(cmpCommuMotion, unk464, 1128);
OFFSET_ASSERT(cmpCommuMotion, unk46c, 1136);
OFFSET_ASSERT(cmpCommuMotion, moveFrame, 1148);
OFFSET_ASSERT(cmpCommuMotion, unk47c, 1152);
OFFSET_ASSERT(cmpCommuMotion, unk480, 1156);
OFFSET_ASSERT(cmpCommuMotion, moveScale, 1216);
OFFSET_ASSERT(cmpCommuMotion, posX, 1220);
OFFSET_ASSERT(cmpCommuMotion, posY, 1224);
OFFSET_ASSERT(cmpCommuMotion, posZ, 1228);
OFFSET_ASSERT(cmpCommuMotion, velX, 1232);
OFFSET_ASSERT(cmpCommuMotion, velY, 1236);
OFFSET_ASSERT(cmpCommuMotion, velZ, 1240);
OFFSET_ASSERT(cmpCommuMotion, speed, 1244);
OFFSET_ASSERT(cmpCommuMotion, unk4dc, 1248);

/// Size 0x20.
typedef struct cmpCommuQuestListAllocSlot_tag
{
    u8 unk0[24]; ///< 0x0
    s64 pAllocFn; ///< 0x18
} cmpCommuQuestListAllocSlot;
SIZE_ASSERT(cmpCommuQuestListAllocSlot, 32);
OFFSET_ASSERT(cmpCommuQuestListAllocSlot, unk0, 0);
OFFSET_ASSERT(cmpCommuQuestListAllocSlot, pAllocFn, 24);

/// Size 0x8.
typedef struct cmpCommuQuestListAllocator_tag
{
    cmpCommuQuestListAllocSlot *pSlot; ///< 0x0
} cmpCommuQuestListAllocator;
SIZE_ASSERT(cmpCommuQuestListAllocator, 8);
OFFSET_ASSERT(cmpCommuQuestListAllocator, pSlot, 0);

/// Size 0x20.
typedef struct cmpCommuQuestListOwnerSlot_tag
{
    u8 unk0[24]; ///< 0x0
    s64 unk18; ///< 0x18
} cmpCommuQuestListOwnerSlot;
SIZE_ASSERT(cmpCommuQuestListOwnerSlot, 32);
OFFSET_ASSERT(cmpCommuQuestListOwnerSlot, unk0, 0);
OFFSET_ASSERT(cmpCommuQuestListOwnerSlot, unk18, 24);

/// Size 0x8.
typedef struct cmpCommuQuestListOwner_tag
{
    cmpCommuQuestListOwnerSlot *unk0; ///< 0x0
} cmpCommuQuestListOwner;
SIZE_ASSERT(cmpCommuQuestListOwner, 8);
OFFSET_ASSERT(cmpCommuQuestListOwner, unk0, 0);

/// Size 0x58.
typedef struct cmpCommuQuestListState_tag
{
    cmpCommuQuestListAllocator *pAllocator; ///< 0x0
    s64 unk10; ///< 0x8
    s64 unk18; ///< 0x10
    u8 unk20[8]; ///< 0x18
    cmpCommuQuestListOwner *unk28; ///< 0x20
    s64 unk30; ///< 0x28
    s64 unk38; ///< 0x30
    s64 unk40; ///< 0x38
    s64 unk48; ///< 0x40
    s64 unk50; ///< 0x48
    s64 unk58; ///< 0x50
} cmpCommuQuestListState;
SIZE_ASSERT(cmpCommuQuestListState, 88);
OFFSET_ASSERT(cmpCommuQuestListState, pAllocator, 0);
OFFSET_ASSERT(cmpCommuQuestListState, unk10, 8);
OFFSET_ASSERT(cmpCommuQuestListState, unk18, 16);
OFFSET_ASSERT(cmpCommuQuestListState, unk20, 24);
OFFSET_ASSERT(cmpCommuQuestListState, unk28, 32);
OFFSET_ASSERT(cmpCommuQuestListState, unk30, 40);
OFFSET_ASSERT(cmpCommuQuestListState, unk38, 48);
OFFSET_ASSERT(cmpCommuQuestListState, unk40, 56);
OFFSET_ASSERT(cmpCommuQuestListState, unk48, 64);
OFFSET_ASSERT(cmpCommuQuestListState, unk50, 72);
OFFSET_ASSERT(cmpCommuQuestListState, unk58, 80);

/// Size 0x60.
typedef struct cmpCommuQuestListWork_tag
{
    s64 pVtbl; ///< 0x0
    cmpCommuQuestListAllocator *pAllocator; ///< 0x8
    s64 listCount; ///< 0x10
    s64 listCursor; ///< 0x18
    s32 listFlags; ///< 0x20
    u8 unk24[4]; ///< 0x24
    cmpCommuQuestListOwner *pOwner; ///< 0x28
    s64 pFirstItem; ///< 0x30
    s64 pRefA; ///< 0x38
    s64 pRefB; ///< 0x40
    s64 pRefC; ///< 0x48
    s64 pRefD; ///< 0x50
    s64 pChild; ///< 0x58
} cmpCommuQuestListWork;
SIZE_ASSERT(cmpCommuQuestListWork, 96);
OFFSET_ASSERT(cmpCommuQuestListWork, pVtbl, 0);
OFFSET_ASSERT(cmpCommuQuestListWork, pAllocator, 8);
OFFSET_ASSERT(cmpCommuQuestListWork, listCount, 16);
OFFSET_ASSERT(cmpCommuQuestListWork, listCursor, 24);
OFFSET_ASSERT(cmpCommuQuestListWork, listFlags, 32);
OFFSET_ASSERT(cmpCommuQuestListWork, unk24, 36);
OFFSET_ASSERT(cmpCommuQuestListWork, pOwner, 40);
OFFSET_ASSERT(cmpCommuQuestListWork, pFirstItem, 48);
OFFSET_ASSERT(cmpCommuQuestListWork, pRefA, 56);
OFFSET_ASSERT(cmpCommuQuestListWork, pRefB, 64);
OFFSET_ASSERT(cmpCommuQuestListWork, pRefC, 72);
OFFSET_ASSERT(cmpCommuQuestListWork, pRefD, 80);
OFFSET_ASSERT(cmpCommuQuestListWork, pChild, 88);

#ifdef __cplusplus
/// Size 0x60.
class cmpCommuQuestList_tag
{
public:
    cmpCommuQuestListState fields; ///< 0x8

    virtual ~cmpCommuQuestList_tag();
};
SIZE_ASSERT(cmpCommuQuestList, 96);
OFFSET_ASSERT(cmpCommuQuestList, fields, 8);
#endif

/// Size 0x21.
typedef struct cmpCommuRequest_tag
{
    u8 unk0[32]; ///< 0x0
    u8 ready; ///< 0x20
} cmpCommuRequest;
SIZE_ASSERT(cmpCommuRequest, 33);
OFFSET_ASSERT(cmpCommuRequest, unk0, 0);
OFFSET_ASSERT(cmpCommuRequest, ready, 32);

/// Size 0x11.
typedef struct cmpQuestCursor_tag
{
    u8 unk0[16]; ///< 0x0
    u8 unk10; ///< 0x10
} cmpQuestCursor;
SIZE_ASSERT(cmpQuestCursor, 17);
OFFSET_ASSERT(cmpQuestCursor, unk0, 0);
OFFSET_ASSERT(cmpQuestCursor, unk10, 16);

/// Size 0x18.
typedef struct cmpQuestMenuChildRef_tag
{
    u8 unk0[16]; ///< 0x0
    s64 unk10; ///< 0x10
} cmpQuestMenuChildRef;
SIZE_ASSERT(cmpQuestMenuChildRef, 24);
OFFSET_ASSERT(cmpQuestMenuChildRef, unk0, 0);
OFFSET_ASSERT(cmpQuestMenuChildRef, unk10, 16);

/// Size 0x8.
typedef struct cmpQuestMenuChildRefs_tag
{
    cmpQuestMenuChildRef *unk0; ///< 0x0
} cmpQuestMenuChildRefs;
SIZE_ASSERT(cmpQuestMenuChildRefs, 8);
OFFSET_ASSERT(cmpQuestMenuChildRefs, unk0, 0);

/// Size 0xE.
typedef struct cmpQuestMenuInitParams_tag
{
    u8 unk0[12]; ///< 0x0
    s16 startIdx; ///< 0xC
} cmpQuestMenuInitParams;
SIZE_ASSERT(cmpQuestMenuInitParams, 14);
OFFSET_ASSERT(cmpQuestMenuInitParams, unk0, 0);
OFFSET_ASSERT(cmpQuestMenuInitParams, startIdx, 12);

/// Size 0x11.
typedef struct cmpQuestMenuInput_tag
{
    u8 unk0[16]; ///< 0x0
    u8 unk10; ///< 0x10
} cmpQuestMenuInput;
SIZE_ASSERT(cmpQuestMenuInput, 17);
OFFSET_ASSERT(cmpQuestMenuInput, unk0, 0);
OFFSET_ASSERT(cmpQuestMenuInput, unk10, 16);

/// Size 0x11.
typedef struct cmpQuestMenuState_tag
{
    u8 unk0[16]; ///< 0x0
    u8 unk10; ///< 0x10
} cmpQuestMenuState;
SIZE_ASSERT(cmpQuestMenuState, 17);
OFFSET_ASSERT(cmpQuestMenuState, unk0, 0);
OFFSET_ASSERT(cmpQuestMenuState, unk10, 16);

/// Size 0x58.
typedef struct cmpQuestMenu_tag
{
    s64 pVtbl; ///< 0x0
    cmpQuestMenuChildRefs *pAllocator; ///< 0x8
    s64 unk10; ///< 0x10
    s64 unk18; ///< 0x18
    u8 unk20[8]; ///< 0x20
    s64 unk28; ///< 0x28
    s64 pViewItems; ///< 0x30
    cmpQuestCursor *pCursor; ///< 0x38
    cmpQuestMenuInput *pInput; ///< 0x40
    cmpQuestMenuState *unk48; ///< 0x48
    cmpCommuRequest *pRequest; ///< 0x50
} cmpQuestMenu;
SIZE_ASSERT(cmpQuestMenu, 88);
OFFSET_ASSERT(cmpQuestMenu, pVtbl, 0);
OFFSET_ASSERT(cmpQuestMenu, pAllocator, 8);
OFFSET_ASSERT(cmpQuestMenu, unk10, 16);
OFFSET_ASSERT(cmpQuestMenu, unk18, 24);
OFFSET_ASSERT(cmpQuestMenu, unk20, 32);
OFFSET_ASSERT(cmpQuestMenu, unk28, 40);
OFFSET_ASSERT(cmpQuestMenu, pViewItems, 48);
OFFSET_ASSERT(cmpQuestMenu, pCursor, 56);
OFFSET_ASSERT(cmpQuestMenu, pInput, 64);
OFFSET_ASSERT(cmpQuestMenu, unk48, 72);
OFFSET_ASSERT(cmpQuestMenu, pRequest, 80);

/// Size 0x38.
typedef struct cmpSwitchList_tag
{
    u8 unk0[8]; ///< 0x0
    s64 pSource; ///< 0x8
    s64 pBindings; ///< 0x10
    s64 count; ///< 0x18
    s64 state; ///< 0x20
    s64 pHandler; ///< 0x28
    s64 pRef; ///< 0x30
} cmpSwitchList;
SIZE_ASSERT(cmpSwitchList, 56);
OFFSET_ASSERT(cmpSwitchList, unk0, 0);
OFFSET_ASSERT(cmpSwitchList, pSource, 8);
OFFSET_ASSERT(cmpSwitchList, pBindings, 16);
OFFSET_ASSERT(cmpSwitchList, count, 24);
OFFSET_ASSERT(cmpSwitchList, state, 32);
OFFSET_ASSERT(cmpSwitchList, pHandler, 40);
OFFSET_ASSERT(cmpSwitchList, pRef, 48);

#ifdef __cplusplus
extern "C" {
#endif
void cmpCommuQuestListInit(cmpCommuQuestListWork *a0, s64 a1);
u32 *cmpCommuQuestListRelease(cmpCommuQuestListWork *a0);
#ifdef __cplusplus
u32 *cmpCommuQuestListDestroy(cmpCommuQuestList *a1);
#else
u32 *cmpCommuQuestListDestroy(void *a1);
#endif
u32 *cmpQuestMenuInit(s64 *a0, cmpQuestMenuInitParams *a1);
s64 cmpQuestMenuSetCursor(cmpQuestMenu *a0, s64 a1, s64 a2);
s64 cmpQuestMenuSetInput(cmpQuestMenu *a0, s64 a1, s64 a2);
s64 cmpSwitchListSet(cmpSwitchList *pList, evtSwitchEntry *entries, s64 count);
s64 cmpQuestMenuDirInit(cmpQuestMenu *a0);
s64 cmpQuestMenuGetInputRef(cmpQuestMenu *pMenu);
s64 cmpCommuGetStateBlock(s64 base);
u32 *cmpCommuReleaseRefs(cmpQuestMenu *a0);
void cmpCommuSetChildArg(cmpQuestMenu *a0, s64 a1);
bool cmpCommuIsRefFlagSet(cmpQuestMenu *pMenu);
void cmpCommuInitBurst(cmpCommuBurst *a0);
void cmpCommuSetMoveState(cmpCommuMotion *a0, s16 a1, s16 a2);
extern f32 cmpQuestMenuValues[8] HIDDEN;
extern f32 cmpQuestDirMenuValues[8] HIDDEN;
extern s64 cmpCommuQuestListDefault[2];
extern void *s_CmpQuestR1Name HIDDEN;
extern void *s_CmpQuestR1Items HIDDEN;
extern void *s_CmpQuestL1Name HIDDEN;
extern void *s_CmpQuestL1Items HIDDEN;
extern void *s_CmpQuestUpName HIDDEN;
extern void *s_CmpQuestUpItems HIDDEN;
extern void *s_CmpQuestDownName HIDDEN;
extern void *s_CmpQuestDownItems HIDDEN;
#ifdef __cplusplus
}
#endif
