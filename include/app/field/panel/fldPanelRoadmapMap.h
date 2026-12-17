#pragma once

#include "types.h"
#include "forward.h"

struct fldData_fields
{
    fldDataOwner_tag *m_pOwner;
    u8 m_unk10[8];
    s64 m_pRefA;
    s64 m_pRefB;
    u8 m_unk28[8];
    s64 m_pRefC;
    u8 m_unk38[8];
    s64 m_pRefD;
    u8 m_unk48[8];
    s64 m_pRefE;
    u8 m_unk58[8];
    s64 m_pRefF;
    u8 m_unk68[8];
    s64 m_pRefG;
    u8 m_unk78[8];
    s64 m_pRefH;
    u8 m_unk88[8];
    s64 m_pRefI;
    u8 m_unk98[8];
    s64 m_pRefJ;
    u8 m_unka8[8];
    s64 m_pRefK;
    u8 m_unkb8[8];
    s64 m_pRefL;
    u8 m_unkc8[8];
    s64 m_pRefM;
};
SIZE_ASSERT(fldData_fields, 208);
OFFSET_ASSERT(fldData_fields, m_pOwner, 0);
OFFSET_ASSERT(fldData_fields, m_unk10, 8);
OFFSET_ASSERT(fldData_fields, m_pRefA, 16);
OFFSET_ASSERT(fldData_fields, m_pRefB, 24);
OFFSET_ASSERT(fldData_fields, m_unk28, 32);
OFFSET_ASSERT(fldData_fields, m_pRefC, 40);
OFFSET_ASSERT(fldData_fields, m_unk38, 48);
OFFSET_ASSERT(fldData_fields, m_pRefD, 56);
OFFSET_ASSERT(fldData_fields, m_unk48, 64);
OFFSET_ASSERT(fldData_fields, m_pRefE, 72);
OFFSET_ASSERT(fldData_fields, m_unk58, 80);
OFFSET_ASSERT(fldData_fields, m_pRefF, 88);
OFFSET_ASSERT(fldData_fields, m_unk68, 96);
OFFSET_ASSERT(fldData_fields, m_pRefG, 104);
OFFSET_ASSERT(fldData_fields, m_unk78, 112);
OFFSET_ASSERT(fldData_fields, m_pRefH, 120);
OFFSET_ASSERT(fldData_fields, m_unk88, 128);
OFFSET_ASSERT(fldData_fields, m_pRefI, 136);
OFFSET_ASSERT(fldData_fields, m_unk98, 144);
OFFSET_ASSERT(fldData_fields, m_pRefJ, 152);
OFFSET_ASSERT(fldData_fields, m_unka8, 160);
OFFSET_ASSERT(fldData_fields, m_pRefK, 168);
OFFSET_ASSERT(fldData_fields, m_unkb8, 176);
OFFSET_ASSERT(fldData_fields, m_pRefL, 184);
OFFSET_ASSERT(fldData_fields, m_unkc8, 192);
OFFSET_ASSERT(fldData_fields, m_pRefM, 200);

#ifdef __cplusplus
struct fldData
{
    fldData_fields fields;
    virtual ~fldData();
    virtual u32 *Delete();
};
#else
struct fldData
{
    fldData_vtbl *__vftable;
    fldData_fields fields;
};
#endif
SIZE_ASSERT(fldData, 216);
OFFSET_ASSERT(fldData, fields, 8);

struct fldDataOwnerEntry_tag
{
    u8 unk0[24];
    s64 fnGetData;
};
SIZE_ASSERT(fldDataOwnerEntry_tag, 32);
OFFSET_ASSERT(fldDataOwnerEntry_tag, unk0, 0);
OFFSET_ASSERT(fldDataOwnerEntry_tag, fnGetData, 24);

struct fldDataOwner_tag
{
    fldDataOwnerEntry_tag *pEntry;
};
SIZE_ASSERT(fldDataOwner_tag, 8);
OFFSET_ASSERT(fldDataOwner_tag, pEntry, 0);

struct fldData_vtbl
{
    u32 *(*dtor)(void);
    u32 *(*Delete)(void);
    s64(*GetDataTable)(void);
};
SIZE_ASSERT(fldData_vtbl, 24);
OFFSET_ASSERT(fldData_vtbl, dtor, 0);
OFFSET_ASSERT(fldData_vtbl, Delete, 8);
OFFSET_ASSERT(fldData_vtbl, GetDataTable, 16);

struct fldInputBindingSet_tag
{
    u8 unk0[8];
    fldInputOwnerRef_tag *pOwner;
    u8 unk10[8];
    s64 pRefObj;
    fldInputSlotRef_tag *pSlot;
    u8 unk28[8];
    s64 pHandleTop;
    u8 unk38[8];
    s64 pHandleMid;
    u8 unk48[8];
    s64 pHandleBot;
    u8 unk58[32];
    u8 isDirty;
    u8 unk79[7];
    s64 pRefA;
    u8 isVisible;
    u8 unk89[7];
    s64 pRefB;
    u8 isFocused;
    u8 unk99[7];
    s64 pRefC;
    u8 isLocked;
    u8 unka9[7];
    s64 pRefD;
    u8 isHeld;
    u8 unkb9[7];
    s64 pRefE;
    u8 isActive;
    u8 unkc9[7];
    s64 pRefF;
};
SIZE_ASSERT(fldInputBindingSet_tag, 216);
OFFSET_ASSERT(fldInputBindingSet_tag, unk0, 0);
OFFSET_ASSERT(fldInputBindingSet_tag, pOwner, 8);
OFFSET_ASSERT(fldInputBindingSet_tag, unk10, 16);
OFFSET_ASSERT(fldInputBindingSet_tag, pRefObj, 24);
OFFSET_ASSERT(fldInputBindingSet_tag, pSlot, 32);
OFFSET_ASSERT(fldInputBindingSet_tag, unk28, 40);
OFFSET_ASSERT(fldInputBindingSet_tag, pHandleTop, 48);
OFFSET_ASSERT(fldInputBindingSet_tag, unk38, 56);
OFFSET_ASSERT(fldInputBindingSet_tag, pHandleMid, 64);
OFFSET_ASSERT(fldInputBindingSet_tag, unk48, 72);
OFFSET_ASSERT(fldInputBindingSet_tag, pHandleBot, 80);
OFFSET_ASSERT(fldInputBindingSet_tag, unk58, 88);
OFFSET_ASSERT(fldInputBindingSet_tag, isDirty, 120);
OFFSET_ASSERT(fldInputBindingSet_tag, unk79, 121);
OFFSET_ASSERT(fldInputBindingSet_tag, pRefA, 128);
OFFSET_ASSERT(fldInputBindingSet_tag, isVisible, 136);
OFFSET_ASSERT(fldInputBindingSet_tag, unk89, 137);
OFFSET_ASSERT(fldInputBindingSet_tag, pRefB, 144);
OFFSET_ASSERT(fldInputBindingSet_tag, isFocused, 152);
OFFSET_ASSERT(fldInputBindingSet_tag, unk99, 153);
OFFSET_ASSERT(fldInputBindingSet_tag, pRefC, 160);
OFFSET_ASSERT(fldInputBindingSet_tag, isLocked, 168);
OFFSET_ASSERT(fldInputBindingSet_tag, unka9, 169);
OFFSET_ASSERT(fldInputBindingSet_tag, pRefD, 176);
OFFSET_ASSERT(fldInputBindingSet_tag, isHeld, 184);
OFFSET_ASSERT(fldInputBindingSet_tag, unkb9, 185);
OFFSET_ASSERT(fldInputBindingSet_tag, pRefE, 192);
OFFSET_ASSERT(fldInputBindingSet_tag, isActive, 200);
OFFSET_ASSERT(fldInputBindingSet_tag, unkc9, 201);
OFFSET_ASSERT(fldInputBindingSet_tag, pRefF, 208);

struct fldInputOwnerExtra_tag
{
    u8 unk0[16];
    s64 pMenu;
};
SIZE_ASSERT(fldInputOwnerExtra_tag, 24);
OFFSET_ASSERT(fldInputOwnerExtra_tag, unk0, 0);
OFFSET_ASSERT(fldInputOwnerExtra_tag, pMenu, 16);

struct fldInputOwnerRef_tag
{
    fldInputOwnerExtra_tag *pExtra;
};
SIZE_ASSERT(fldInputOwnerRef_tag, 8);
OFFSET_ASSERT(fldInputOwnerRef_tag, pExtra, 0);

struct fldInputSlotRef_tag
{
    u8 unk0[16];
    u8 isValid;
};
SIZE_ASSERT(fldInputSlotRef_tag, 17);
OFFSET_ASSERT(fldInputSlotRef_tag, unk0, 0);
OFFSET_ASSERT(fldInputSlotRef_tag, isValid, 16);

struct fldKeyhelpSlotList_tag
{
    u8 unk0[120];
    u8 isEnabled;
    u8 unk79[7];
    s64 pScrollRect;
};
SIZE_ASSERT(fldKeyhelpSlotList_tag, 136);
OFFSET_ASSERT(fldKeyhelpSlotList_tag, unk0, 0);
OFFSET_ASSERT(fldKeyhelpSlotList_tag, isEnabled, 120);
OFFSET_ASSERT(fldKeyhelpSlotList_tag, unk79, 121);
OFFSET_ASSERT(fldKeyhelpSlotList_tag, pScrollRect, 128);

struct fldPanelRoadmapDrawState_tag
{
    u8 unk0[40];
    f32 opacity;
    u8 unk2c[12];
    s32 fadeMode;
    f32 fadeAmount;
    u8 unk40[12];
    s32 fadeType;
    f32 posX;
    u8 unk54[12];
    s32 easeType;
    f32 posY;
    u8 unk68[12];
    s32 easeMode;
    f32 speed;
    u8 unk7c[12];
    s32 frame;
    f32 accel;
    u8 unk90[12];
    s32 frameMax;
    f32 timer;
    u8 unka4[12];
    s32 isPaused;
    u8 unkb4[4];
    s64 pTexture;
    u8 unkc0[144];
    s32 stateBits;
    f32 sizeW;
    f32 sizeH;
    u8 unk15c[4];
    s64 pIcon;
    u8 unk168[8];
    s32 layer;
    s32 subLayer;
    f32 fadeTime;
    u8 unk17c[12];
    s64 pRectColor;
    u8 unk190[20];
    s16 mode;
    u8 unk1a6[2];
    u8 isActive;
    u8 unk1a9[7];
    f32 startX;
    f32 startY;
    f32 lerpT;
    u8 unk1bc[60];
    u8 isEnabled;
    u8 unk1f9[15];
    f32 alpha;
    u8 pad_20c[4];
};
SIZE_ASSERT(fldPanelRoadmapDrawState_tag, 528);
OFFSET_ASSERT(fldPanelRoadmapDrawState_tag, unk0, 0);
OFFSET_ASSERT(fldPanelRoadmapDrawState_tag, opacity, 40);
OFFSET_ASSERT(fldPanelRoadmapDrawState_tag, unk2c, 44);
OFFSET_ASSERT(fldPanelRoadmapDrawState_tag, fadeMode, 56);
OFFSET_ASSERT(fldPanelRoadmapDrawState_tag, fadeAmount, 60);
OFFSET_ASSERT(fldPanelRoadmapDrawState_tag, unk40, 64);
OFFSET_ASSERT(fldPanelRoadmapDrawState_tag, fadeType, 76);
OFFSET_ASSERT(fldPanelRoadmapDrawState_tag, posX, 80);
OFFSET_ASSERT(fldPanelRoadmapDrawState_tag, unk54, 84);
OFFSET_ASSERT(fldPanelRoadmapDrawState_tag, easeType, 96);
OFFSET_ASSERT(fldPanelRoadmapDrawState_tag, posY, 100);
OFFSET_ASSERT(fldPanelRoadmapDrawState_tag, unk68, 104);
OFFSET_ASSERT(fldPanelRoadmapDrawState_tag, easeMode, 116);
OFFSET_ASSERT(fldPanelRoadmapDrawState_tag, speed, 120);
OFFSET_ASSERT(fldPanelRoadmapDrawState_tag, unk7c, 124);
OFFSET_ASSERT(fldPanelRoadmapDrawState_tag, frame, 136);
OFFSET_ASSERT(fldPanelRoadmapDrawState_tag, accel, 140);
OFFSET_ASSERT(fldPanelRoadmapDrawState_tag, unk90, 144);
OFFSET_ASSERT(fldPanelRoadmapDrawState_tag, frameMax, 156);
OFFSET_ASSERT(fldPanelRoadmapDrawState_tag, timer, 160);
OFFSET_ASSERT(fldPanelRoadmapDrawState_tag, unka4, 164);
OFFSET_ASSERT(fldPanelRoadmapDrawState_tag, isPaused, 176);
OFFSET_ASSERT(fldPanelRoadmapDrawState_tag, unkb4, 180);
OFFSET_ASSERT(fldPanelRoadmapDrawState_tag, pTexture, 184);
OFFSET_ASSERT(fldPanelRoadmapDrawState_tag, unkc0, 192);
OFFSET_ASSERT(fldPanelRoadmapDrawState_tag, stateBits, 336);
OFFSET_ASSERT(fldPanelRoadmapDrawState_tag, sizeW, 340);
OFFSET_ASSERT(fldPanelRoadmapDrawState_tag, sizeH, 344);
OFFSET_ASSERT(fldPanelRoadmapDrawState_tag, unk15c, 348);
OFFSET_ASSERT(fldPanelRoadmapDrawState_tag, pIcon, 352);
OFFSET_ASSERT(fldPanelRoadmapDrawState_tag, unk168, 360);
OFFSET_ASSERT(fldPanelRoadmapDrawState_tag, layer, 368);
OFFSET_ASSERT(fldPanelRoadmapDrawState_tag, subLayer, 372);
OFFSET_ASSERT(fldPanelRoadmapDrawState_tag, fadeTime, 376);
OFFSET_ASSERT(fldPanelRoadmapDrawState_tag, unk17c, 380);
OFFSET_ASSERT(fldPanelRoadmapDrawState_tag, pRectColor, 392);
OFFSET_ASSERT(fldPanelRoadmapDrawState_tag, unk190, 400);
OFFSET_ASSERT(fldPanelRoadmapDrawState_tag, mode, 420);
OFFSET_ASSERT(fldPanelRoadmapDrawState_tag, unk1a6, 422);
OFFSET_ASSERT(fldPanelRoadmapDrawState_tag, isActive, 424);
OFFSET_ASSERT(fldPanelRoadmapDrawState_tag, unk1a9, 425);
OFFSET_ASSERT(fldPanelRoadmapDrawState_tag, startX, 432);
OFFSET_ASSERT(fldPanelRoadmapDrawState_tag, startY, 436);
OFFSET_ASSERT(fldPanelRoadmapDrawState_tag, lerpT, 440);
OFFSET_ASSERT(fldPanelRoadmapDrawState_tag, unk1bc, 444);
OFFSET_ASSERT(fldPanelRoadmapDrawState_tag, isEnabled, 504);
OFFSET_ASSERT(fldPanelRoadmapDrawState_tag, unk1f9, 505);
OFFSET_ASSERT(fldPanelRoadmapDrawState_tag, alpha, 520);

struct fldPanelRoadmapFieldWork_tag
{
    u8 unk0[1584];
    s64 pTask;
};
SIZE_ASSERT(fldPanelRoadmapFieldWork_tag, 1592);
OFFSET_ASSERT(fldPanelRoadmapFieldWork_tag, unk0, 0);
OFFSET_ASSERT(fldPanelRoadmapFieldWork_tag, pTask, 1584);

#ifdef __cplusplus
extern "C" {
#endif
void fldPanelRoadmapDrawTextured(s64 a0, fldPanelRoadmapDrawState_tag *a1);
void fldPanelRoadmapDrawFieldPanel(s64 a0, fldPanelRoadmapDrawState_tag *a1);
void fldPanelRoadmapDrawFull(s64 a0, fldPanelRoadmapDrawState_tag *a1);
s64 fldPanelRoadmapResetRenderState(void);
void fldPanelRoadmapDrawBackground(fldPanelRoadmapDrawState_tag *a0);
void fldPanelRoadmapDrawFadeOverlay(s64 a0, f32 a1);
void fldPanelRoadmapDraw(fldPanelRoadmapDrawState_tag *a0);
void fldPanelRoadmapDrawCategoryIcons(s64 a0, s16 a1, fldPanelRoadmapFieldWork_tag *a2, s64 a3, f32 a4, f32 a5, f32 a6, f32 a7);
void fldPanelRoadmapDrawEmblem(fldPanelRoadmapDrawState_tag *a0);
void fldPanelRoadmapDrawSymbolList(fldPanelRoadmapDrawState_tag *a0, u32 a1, u32 a2, char a3, long double a4);
s64 fldPanelRoadmapDrawRing(s64 a1, s64 a1_, f32 a3, f32 a4, f32 a5, f32 a6, f32 a7);
u32 *fldInputBindingInit(fldInputBindingSet_tag *a0, fldPanelMmtMapMain_tag *a1);
s64 fldKeyhelpSlotSetPos(s64 a1, s64 a1_, s64 a3, f32 a4, f32 a5);
f32 *fldKeyhelpSlotListSetPos(fldKeyhelpSlotList_tag *a0, s32 a1, s32 a2, f32 a3, f32 a4);
void fldNoop_2(void);
gfdTask_tag *fldMmtMapCreate(u64 a0);
s64 fldMmtMapUpdate(gfdTask_tag *a1, f32 a1_);
s64 fldMmtMapStart(gfdTask_tag *a0);
#ifdef __cplusplus
}
#endif
