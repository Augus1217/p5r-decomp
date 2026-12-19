#pragma once

#include "types.h"
#include "forward.h"

#ifdef __cplusplus
/// Size 0xD8.
class fldData
{
public:
    fldDataOwner *m_pOwner; ///< 0x8
    u8 m_unk10[8]; ///< 0x10
    s64 m_pRefA; ///< 0x18
    s64 m_pRefB; ///< 0x20
    u8 m_unk28[8]; ///< 0x28
    s64 m_pRefC; ///< 0x30
    u8 m_unk38[8]; ///< 0x38
    s64 m_pRefD; ///< 0x40
    u8 m_unk48[8]; ///< 0x48
    s64 m_pRefE; ///< 0x50
    u8 m_unk58[8]; ///< 0x58
    s64 m_pRefF; ///< 0x60
    u8 m_unk68[8]; ///< 0x68
    s64 m_pRefG; ///< 0x70
    u8 m_unk78[8]; ///< 0x78
    s64 m_pRefH; ///< 0x80
    u8 m_unk88[8]; ///< 0x88
    s64 m_pRefI; ///< 0x90
    u8 m_unk98[8]; ///< 0x98
    s64 m_pRefJ; ///< 0xA0
    u8 m_unka8[8]; ///< 0xA8
    s64 m_pRefK; ///< 0xB0
    u8 m_unkb8[8]; ///< 0xB8
    s64 m_pRefL; ///< 0xC0
    u8 m_unkc8[8]; ///< 0xC8
    s64 m_pRefM; ///< 0xD0

    virtual u32 *dtor();
    virtual u32 *Delete();
    virtual s64 GetDataTable();
    ~fldData();
};
SIZE_ASSERT(fldData, 216);
OFFSET_ASSERT(fldData, m_pOwner, 8);
OFFSET_ASSERT(fldData, m_unk10, 16);
OFFSET_ASSERT(fldData, m_pRefA, 24);
OFFSET_ASSERT(fldData, m_pRefB, 32);
OFFSET_ASSERT(fldData, m_unk28, 40);
OFFSET_ASSERT(fldData, m_pRefC, 48);
OFFSET_ASSERT(fldData, m_unk38, 56);
OFFSET_ASSERT(fldData, m_pRefD, 64);
OFFSET_ASSERT(fldData, m_unk48, 72);
OFFSET_ASSERT(fldData, m_pRefE, 80);
OFFSET_ASSERT(fldData, m_unk58, 88);
OFFSET_ASSERT(fldData, m_pRefF, 96);
OFFSET_ASSERT(fldData, m_unk68, 104);
OFFSET_ASSERT(fldData, m_pRefG, 112);
OFFSET_ASSERT(fldData, m_unk78, 120);
OFFSET_ASSERT(fldData, m_pRefH, 128);
OFFSET_ASSERT(fldData, m_unk88, 136);
OFFSET_ASSERT(fldData, m_pRefI, 144);
OFFSET_ASSERT(fldData, m_unk98, 152);
OFFSET_ASSERT(fldData, m_pRefJ, 160);
OFFSET_ASSERT(fldData, m_unka8, 168);
OFFSET_ASSERT(fldData, m_pRefK, 176);
OFFSET_ASSERT(fldData, m_unkb8, 184);
OFFSET_ASSERT(fldData, m_pRefL, 192);
OFFSET_ASSERT(fldData, m_unkc8, 200);
OFFSET_ASSERT(fldData, m_pRefM, 208);
#endif

/// Size 0x20.
typedef struct fldDataOwnerEntry_tag
{
    u8 unk0[24]; ///< 0x0
    s64 fnGetData; ///< 0x18
} fldDataOwnerEntry;
SIZE_ASSERT(fldDataOwnerEntry, 32);
OFFSET_ASSERT(fldDataOwnerEntry, unk0, 0);
OFFSET_ASSERT(fldDataOwnerEntry, fnGetData, 24);

/// Size 0x8.
typedef struct fldDataOwner_tag
{
    fldDataOwnerEntry *pEntry; ///< 0x0
} fldDataOwner;
SIZE_ASSERT(fldDataOwner, 8);
OFFSET_ASSERT(fldDataOwner, pEntry, 0);

/// Size 0xD8.
typedef struct fldInputBindingSet_tag
{
    s64 pVtbl; ///< 0x0
    fldInputOwnerRef *pOwner; ///< 0x8
    u8 unk10[8]; ///< 0x10
    s64 pRefObj; ///< 0x18
    fldInputSlotRef *pSlot; ///< 0x20
    u8 unk28[8]; ///< 0x28
    s64 pHandleTop; ///< 0x30
    u8 unk38[8]; ///< 0x38
    s64 pHandleMid; ///< 0x40
    u8 unk48[8]; ///< 0x48
    s64 pHandleBot; ///< 0x50
    u8 unk58[32]; ///< 0x58
    u8 isDirty; ///< 0x78
    u8 unk79[7]; ///< 0x79
    s64 pRefA; ///< 0x80
    u8 isVisible; ///< 0x88
    u8 unk89[7]; ///< 0x89
    s64 pRefB; ///< 0x90
    u8 isFocused; ///< 0x98
    u8 unk99[7]; ///< 0x99
    s64 pRefC; ///< 0xA0
    u8 isLocked; ///< 0xA8
    u8 unka9[7]; ///< 0xA9
    s64 pRefD; ///< 0xB0
    u8 isHeld; ///< 0xB8
    u8 unkb9[7]; ///< 0xB9
    s64 pRefE; ///< 0xC0
    u8 isActive; ///< 0xC8
    u8 unkc9[7]; ///< 0xC9
    s64 pRefF; ///< 0xD0
} fldInputBindingSet;
SIZE_ASSERT(fldInputBindingSet, 216);
OFFSET_ASSERT(fldInputBindingSet, pVtbl, 0);
OFFSET_ASSERT(fldInputBindingSet, pOwner, 8);
OFFSET_ASSERT(fldInputBindingSet, unk10, 16);
OFFSET_ASSERT(fldInputBindingSet, pRefObj, 24);
OFFSET_ASSERT(fldInputBindingSet, pSlot, 32);
OFFSET_ASSERT(fldInputBindingSet, unk28, 40);
OFFSET_ASSERT(fldInputBindingSet, pHandleTop, 48);
OFFSET_ASSERT(fldInputBindingSet, unk38, 56);
OFFSET_ASSERT(fldInputBindingSet, pHandleMid, 64);
OFFSET_ASSERT(fldInputBindingSet, unk48, 72);
OFFSET_ASSERT(fldInputBindingSet, pHandleBot, 80);
OFFSET_ASSERT(fldInputBindingSet, unk58, 88);
OFFSET_ASSERT(fldInputBindingSet, isDirty, 120);
OFFSET_ASSERT(fldInputBindingSet, unk79, 121);
OFFSET_ASSERT(fldInputBindingSet, pRefA, 128);
OFFSET_ASSERT(fldInputBindingSet, isVisible, 136);
OFFSET_ASSERT(fldInputBindingSet, unk89, 137);
OFFSET_ASSERT(fldInputBindingSet, pRefB, 144);
OFFSET_ASSERT(fldInputBindingSet, isFocused, 152);
OFFSET_ASSERT(fldInputBindingSet, unk99, 153);
OFFSET_ASSERT(fldInputBindingSet, pRefC, 160);
OFFSET_ASSERT(fldInputBindingSet, isLocked, 168);
OFFSET_ASSERT(fldInputBindingSet, unka9, 169);
OFFSET_ASSERT(fldInputBindingSet, pRefD, 176);
OFFSET_ASSERT(fldInputBindingSet, isHeld, 184);
OFFSET_ASSERT(fldInputBindingSet, unkb9, 185);
OFFSET_ASSERT(fldInputBindingSet, pRefE, 192);
OFFSET_ASSERT(fldInputBindingSet, isActive, 200);
OFFSET_ASSERT(fldInputBindingSet, unkc9, 201);
OFFSET_ASSERT(fldInputBindingSet, pRefF, 208);

/// Size 0x18.
typedef struct fldInputOwnerExtra_tag
{
    u8 unk0[16]; ///< 0x0
    s64 pMenu; ///< 0x10
} fldInputOwnerExtra;
SIZE_ASSERT(fldInputOwnerExtra, 24);
OFFSET_ASSERT(fldInputOwnerExtra, unk0, 0);
OFFSET_ASSERT(fldInputOwnerExtra, pMenu, 16);

/// Size 0x8.
typedef struct fldInputOwnerRef_tag
{
    fldInputOwnerExtra *pExtra; ///< 0x0
} fldInputOwnerRef;
SIZE_ASSERT(fldInputOwnerRef, 8);
OFFSET_ASSERT(fldInputOwnerRef, pExtra, 0);

/// Size 0x11.
typedef struct fldInputSlotRef_tag
{
    u8 unk0[16]; ///< 0x0
    u8 isValid; ///< 0x10
} fldInputSlotRef;
SIZE_ASSERT(fldInputSlotRef, 17);
OFFSET_ASSERT(fldInputSlotRef, unk0, 0);
OFFSET_ASSERT(fldInputSlotRef, isValid, 16);

/// Size 0x88.
typedef struct fldKeyhelpSlotList_tag
{
    s64 vtab; ///< 0x0
    u8 unk8[32]; ///< 0x8
    u8 slotEntries[80]; ///< 0x28
    u8 isEnabled; ///< 0x78
    u8 unk79[7]; ///< 0x79
    s64 pScrollRect; ///< 0x80
} fldKeyhelpSlotList;
SIZE_ASSERT(fldKeyhelpSlotList, 136);
OFFSET_ASSERT(fldKeyhelpSlotList, vtab, 0);
OFFSET_ASSERT(fldKeyhelpSlotList, unk8, 8);
OFFSET_ASSERT(fldKeyhelpSlotList, slotEntries, 40);
OFFSET_ASSERT(fldKeyhelpSlotList, isEnabled, 120);
OFFSET_ASSERT(fldKeyhelpSlotList, unk79, 121);
OFFSET_ASSERT(fldKeyhelpSlotList, pScrollRect, 128);

/// Size 0x210.
typedef struct fldPanelRoadmapDrawState_tag
{
    u8 unk0[16]; ///< 0x0
    s32 flags; ///< 0x10
    u8 unk14[8]; ///< 0x14
    u8 posXy[12]; ///< 0x1C
    f32 opacity; ///< 0x28
    u8 unk2c[8]; ///< 0x2C
    u8 posZ[4]; ///< 0x34
    s32 fadeMode; ///< 0x38
    f32 fadeAmount; ///< 0x3C
    u8 unk40[12]; ///< 0x40
    s32 fadeType; ///< 0x4C
    f32 posX; ///< 0x50
    u8 unk54[12]; ///< 0x54
    s32 easeType; ///< 0x60
    f32 posY; ///< 0x64
    u8 unk68[12]; ///< 0x68
    s32 easeMode; ///< 0x74
    f32 speed; ///< 0x78
    u8 unk7c[12]; ///< 0x7C
    s32 frame; ///< 0x88
    f32 accel; ///< 0x8C
    u8 unk90[12]; ///< 0x90
    s32 frameMax; ///< 0x9C
    f32 timer; ///< 0xA0
    u8 unka4[12]; ///< 0xA4
    s32 isPaused; ///< 0xB0
    u8 unkb4[4]; ///< 0xB4
    s64 pTexture; ///< 0xB8
    u8 unkc0[76]; ///< 0xC0
    f32 animTime; ///< 0x10C
    u8 unk110[64]; ///< 0x110
    s32 stateBits; ///< 0x150
    f32 sizeW; ///< 0x154
    f32 sizeH; ///< 0x158
    u8 unk15c[4]; ///< 0x15C
    s64 pIcon; ///< 0x160
    u8 unk168[8]; ///< 0x168
    s32 layer; ///< 0x170
    s32 subLayer; ///< 0x174
    f32 fadeTime; ///< 0x178
    u8 unk17c[12]; ///< 0x17C
    s64 pRectColor; ///< 0x188
    u8 unk190[20]; ///< 0x190
    s16 mode; ///< 0x1A4
    u8 unk1a6[2]; ///< 0x1A6
    u8 isActive; ///< 0x1A8
    u8 unk1a9[7]; ///< 0x1A9
    f32 startX; ///< 0x1B0
    f32 startY; ///< 0x1B4
    f32 lerpT; ///< 0x1B8
    u8 unk1bc[16]; ///< 0x1BC
    f32 easeTime; ///< 0x1CC
    u8 unk1d0[40]; ///< 0x1D0
    u8 isEnabled; ///< 0x1F8
    u8 unk1f9[15]; ///< 0x1F9
    f32 alpha; ///< 0x208
    u8 pad_20c[4]; ///< 0x20C
} fldPanelRoadmapDrawState;
SIZE_ASSERT(fldPanelRoadmapDrawState, 528);
OFFSET_ASSERT(fldPanelRoadmapDrawState, unk0, 0);
OFFSET_ASSERT(fldPanelRoadmapDrawState, flags, 16);
OFFSET_ASSERT(fldPanelRoadmapDrawState, unk14, 20);
OFFSET_ASSERT(fldPanelRoadmapDrawState, posXy, 28);
OFFSET_ASSERT(fldPanelRoadmapDrawState, opacity, 40);
OFFSET_ASSERT(fldPanelRoadmapDrawState, unk2c, 44);
OFFSET_ASSERT(fldPanelRoadmapDrawState, posZ, 52);
OFFSET_ASSERT(fldPanelRoadmapDrawState, fadeMode, 56);
OFFSET_ASSERT(fldPanelRoadmapDrawState, fadeAmount, 60);
OFFSET_ASSERT(fldPanelRoadmapDrawState, unk40, 64);
OFFSET_ASSERT(fldPanelRoadmapDrawState, fadeType, 76);
OFFSET_ASSERT(fldPanelRoadmapDrawState, posX, 80);
OFFSET_ASSERT(fldPanelRoadmapDrawState, unk54, 84);
OFFSET_ASSERT(fldPanelRoadmapDrawState, easeType, 96);
OFFSET_ASSERT(fldPanelRoadmapDrawState, posY, 100);
OFFSET_ASSERT(fldPanelRoadmapDrawState, unk68, 104);
OFFSET_ASSERT(fldPanelRoadmapDrawState, easeMode, 116);
OFFSET_ASSERT(fldPanelRoadmapDrawState, speed, 120);
OFFSET_ASSERT(fldPanelRoadmapDrawState, unk7c, 124);
OFFSET_ASSERT(fldPanelRoadmapDrawState, frame, 136);
OFFSET_ASSERT(fldPanelRoadmapDrawState, accel, 140);
OFFSET_ASSERT(fldPanelRoadmapDrawState, unk90, 144);
OFFSET_ASSERT(fldPanelRoadmapDrawState, frameMax, 156);
OFFSET_ASSERT(fldPanelRoadmapDrawState, timer, 160);
OFFSET_ASSERT(fldPanelRoadmapDrawState, unka4, 164);
OFFSET_ASSERT(fldPanelRoadmapDrawState, isPaused, 176);
OFFSET_ASSERT(fldPanelRoadmapDrawState, unkb4, 180);
OFFSET_ASSERT(fldPanelRoadmapDrawState, pTexture, 184);
OFFSET_ASSERT(fldPanelRoadmapDrawState, unkc0, 192);
OFFSET_ASSERT(fldPanelRoadmapDrawState, animTime, 268);
OFFSET_ASSERT(fldPanelRoadmapDrawState, unk110, 272);
OFFSET_ASSERT(fldPanelRoadmapDrawState, stateBits, 336);
OFFSET_ASSERT(fldPanelRoadmapDrawState, sizeW, 340);
OFFSET_ASSERT(fldPanelRoadmapDrawState, sizeH, 344);
OFFSET_ASSERT(fldPanelRoadmapDrawState, unk15c, 348);
OFFSET_ASSERT(fldPanelRoadmapDrawState, pIcon, 352);
OFFSET_ASSERT(fldPanelRoadmapDrawState, unk168, 360);
OFFSET_ASSERT(fldPanelRoadmapDrawState, layer, 368);
OFFSET_ASSERT(fldPanelRoadmapDrawState, subLayer, 372);
OFFSET_ASSERT(fldPanelRoadmapDrawState, fadeTime, 376);
OFFSET_ASSERT(fldPanelRoadmapDrawState, unk17c, 380);
OFFSET_ASSERT(fldPanelRoadmapDrawState, pRectColor, 392);
OFFSET_ASSERT(fldPanelRoadmapDrawState, unk190, 400);
OFFSET_ASSERT(fldPanelRoadmapDrawState, mode, 420);
OFFSET_ASSERT(fldPanelRoadmapDrawState, unk1a6, 422);
OFFSET_ASSERT(fldPanelRoadmapDrawState, isActive, 424);
OFFSET_ASSERT(fldPanelRoadmapDrawState, unk1a9, 425);
OFFSET_ASSERT(fldPanelRoadmapDrawState, startX, 432);
OFFSET_ASSERT(fldPanelRoadmapDrawState, startY, 436);
OFFSET_ASSERT(fldPanelRoadmapDrawState, lerpT, 440);
OFFSET_ASSERT(fldPanelRoadmapDrawState, unk1bc, 444);
OFFSET_ASSERT(fldPanelRoadmapDrawState, easeTime, 460);
OFFSET_ASSERT(fldPanelRoadmapDrawState, unk1d0, 464);
OFFSET_ASSERT(fldPanelRoadmapDrawState, isEnabled, 504);
OFFSET_ASSERT(fldPanelRoadmapDrawState, unk1f9, 505);
OFFSET_ASSERT(fldPanelRoadmapDrawState, alpha, 520);

/// Size 0x638.
typedef struct fldPanelRoadmapFieldWork_tag
{
    u8 unk0[1584]; ///< 0x0
    s64 pTask; ///< 0x630
} fldPanelRoadmapFieldWork;
SIZE_ASSERT(fldPanelRoadmapFieldWork, 1592);
OFFSET_ASSERT(fldPanelRoadmapFieldWork, unk0, 0);
OFFSET_ASSERT(fldPanelRoadmapFieldWork, pTask, 1584);

#ifdef __cplusplus
extern "C" {
#endif
void fldPanelRoadmapDrawTextured(s64 a0, fldPanelRoadmapDrawState *a1);
void fldPanelRoadmapDrawFieldPanel(s64 a0, fldPanelRoadmapDrawState *a1);
void fldPanelRoadmapDrawFull(s64 a0, fldPanelRoadmapDrawState *a1);
s64 fldPanelRoadmapResetRenderState(void);
void fldPanelRoadmapDrawBackground(fldPanelRoadmapDrawState *a0);
void fldPanelRoadmapDrawFadeOverlay(s64 a0, f32 a1);
void fldPanelRoadmapDraw(fldPanelRoadmapDrawState *a0);
void fldPanelRoadmapDrawCategoryIcons(s64 a0, s16 a1, fldPanelRoadmapFieldWork *a2, s64 a3, f32 a4, f32 a5, f32 a6, f32 a7);
void fldPanelRoadmapDrawEmblem(fldPanelRoadmapDrawState *a0);
void fldPanelRoadmapDrawSymbolList(fldPanelRoadmapDrawState *a0, u32 a1, u32 a2, char a3, long double a4);
s64 fldPanelRoadmapDrawRing(s64 a1, s64 a2, f32 a3, f32 a4, f32 a5, f32 a6, f32 a7);
u32 *fldInputBindingInit(fldInputBindingSet *a0, fldPanelMmtMapMain *a1);
s64 fldKeyhelpSlotSetPos(s64 a1, s64 a2, s64 a3, f32 a4, f32 a5);
f32 *fldKeyhelpSlotListSetPos(fldKeyhelpSlotList *a0, s32 a1, s32 a2, f32 a3, f32 a4);
void fldNoop_2(void);
gfdTask *fldMmtMapCreate(u64 a0);
s64 fldMmtMapUpdate(gfdTask *a1, f32 a2);
s64 fldMmtMapStart(gfdTask *a0);
extern fldHitTarget fldPanelRoadmapTable HIDDEN;
extern u32 fldPanelRoadmapDigitColorTable[3] HIDDEN;
extern f32 fldPanelRoadmapDigitOffsets[40] HIDDEN;
extern f32 fldPanelRoadmapScaleStart[7] HIDDEN;
extern f32 fldPanelRoadmapScaleEnd[7] HIDDEN;
extern u32 fldKeyhelpSlotRectTable[24] HIDDEN;
extern s32 fldKeyhelpSlotCountTable[3] HIDDEN;
extern u32 fldKeyhelpScrollRect[8] HIDDEN;
extern u32 fldATDngMarkLayout[5] HIDDEN;
extern void *campHelpOkLabel HIDDEN;
extern void *campHelpCancelLabel HIDDEN;
extern void *campHelpZoomLabel HIDDEN;
#ifdef __cplusplus
}
#endif
