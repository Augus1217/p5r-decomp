#pragma once

#include "types.h"
#include "forward.h"

/// Size 0xD38.
typedef struct cmpCampDrawLayout_tag
{
    u8 unk0[3140]; ///< 0x0
    f32 posX; ///< 0xC44
    f32 posY; ///< 0xC48
    u8 unkc4c[92]; ///< 0xC4C
    f32 xA; ///< 0xCA8
    f32 yA; ///< 0xCAC
    u8 unkcb0[24]; ///< 0xCB0
    f32 xB; ///< 0xCC8
    f32 yB; ///< 0xCCC
    u8 unkcd0[24]; ///< 0xCD0
    f32 xC; ///< 0xCE8
    f32 yC; ///< 0xCEC
    u8 unkcf0[24]; ///< 0xCF0
    f32 xD; ///< 0xD08
    f32 yD; ///< 0xD0C
    u8 unkd10[28]; ///< 0xD10
    f32 scaleX; ///< 0xD2C
    f32 scaleY; ///< 0xD30
    u8 unkd34[4]; ///< 0xD34
} cmpCampDrawLayout;
SIZE_ASSERT(cmpCampDrawLayout, 3384);
OFFSET_ASSERT(cmpCampDrawLayout, unk0, 0);
OFFSET_ASSERT(cmpCampDrawLayout, posX, 3140);
OFFSET_ASSERT(cmpCampDrawLayout, posY, 3144);
OFFSET_ASSERT(cmpCampDrawLayout, unkc4c, 3148);
OFFSET_ASSERT(cmpCampDrawLayout, xA, 3240);
OFFSET_ASSERT(cmpCampDrawLayout, yA, 3244);
OFFSET_ASSERT(cmpCampDrawLayout, unkcb0, 3248);
OFFSET_ASSERT(cmpCampDrawLayout, xB, 3272);
OFFSET_ASSERT(cmpCampDrawLayout, yB, 3276);
OFFSET_ASSERT(cmpCampDrawLayout, unkcd0, 3280);
OFFSET_ASSERT(cmpCampDrawLayout, xC, 3304);
OFFSET_ASSERT(cmpCampDrawLayout, yC, 3308);
OFFSET_ASSERT(cmpCampDrawLayout, unkcf0, 3312);
OFFSET_ASSERT(cmpCampDrawLayout, xD, 3336);
OFFSET_ASSERT(cmpCampDrawLayout, yD, 3340);
OFFSET_ASSERT(cmpCampDrawLayout, unkd10, 3344);
OFFSET_ASSERT(cmpCampDrawLayout, scaleX, 3372);
OFFSET_ASSERT(cmpCampDrawLayout, scaleY, 3376);
OFFSET_ASSERT(cmpCampDrawLayout, unkd34, 3380);

/// Size 0xD38.
typedef struct cmpCampDrawPose_tag
{
    u8 unk0[3140]; ///< 0x0
    f32 posX; ///< 0xC44
    f32 posY; ///< 0xC48
    f32 rotX; ///< 0xC4C
    f32 rotY; ///< 0xC50
    u8 unkc54[8]; ///< 0xC54
    f32 rotZ; ///< 0xC5C
    u8 unkc60[72]; ///< 0xC60
    f32 xA; ///< 0xCA8
    f32 yA; ///< 0xCAC
    u8 unkcb0[24]; ///< 0xCB0
    f32 xB; ///< 0xCC8
    f32 yB; ///< 0xCCC
    u8 unkcd0[24]; ///< 0xCD0
    f32 xC; ///< 0xCE8
    f32 yC; ///< 0xCEC
    u8 unkcf0[24]; ///< 0xCF0
    f32 xD; ///< 0xD08
    f32 yD; ///< 0xD0C
    u8 unkd10[28]; ///< 0xD10
    f32 scaleX; ///< 0xD2C
    f32 scaleY; ///< 0xD30
    u8 unkd34[4]; ///< 0xD34
} cmpCampDrawPose;
SIZE_ASSERT(cmpCampDrawPose, 3384);
OFFSET_ASSERT(cmpCampDrawPose, unk0, 0);
OFFSET_ASSERT(cmpCampDrawPose, posX, 3140);
OFFSET_ASSERT(cmpCampDrawPose, posY, 3144);
OFFSET_ASSERT(cmpCampDrawPose, rotX, 3148);
OFFSET_ASSERT(cmpCampDrawPose, rotY, 3152);
OFFSET_ASSERT(cmpCampDrawPose, unkc54, 3156);
OFFSET_ASSERT(cmpCampDrawPose, rotZ, 3164);
OFFSET_ASSERT(cmpCampDrawPose, unkc60, 3168);
OFFSET_ASSERT(cmpCampDrawPose, xA, 3240);
OFFSET_ASSERT(cmpCampDrawPose, yA, 3244);
OFFSET_ASSERT(cmpCampDrawPose, unkcb0, 3248);
OFFSET_ASSERT(cmpCampDrawPose, xB, 3272);
OFFSET_ASSERT(cmpCampDrawPose, yB, 3276);
OFFSET_ASSERT(cmpCampDrawPose, unkcd0, 3280);
OFFSET_ASSERT(cmpCampDrawPose, xC, 3304);
OFFSET_ASSERT(cmpCampDrawPose, yC, 3308);
OFFSET_ASSERT(cmpCampDrawPose, unkcf0, 3312);
OFFSET_ASSERT(cmpCampDrawPose, xD, 3336);
OFFSET_ASSERT(cmpCampDrawPose, yD, 3340);
OFFSET_ASSERT(cmpCampDrawPose, unkd10, 3344);
OFFSET_ASSERT(cmpCampDrawPose, scaleX, 3372);
OFFSET_ASSERT(cmpCampDrawPose, scaleY, 3376);
OFFSET_ASSERT(cmpCampDrawPose, unkd34, 3380);

/// Size 0xD38.
typedef struct cmpCampDrawState_tag
{
    u8 unk0[3140]; ///< 0x0
    f32 posX; ///< 0xC44
    f32 posY; ///< 0xC48
    u8 unkc4c[92]; ///< 0xC4C
    f32 xA; ///< 0xCA8
    f32 yA; ///< 0xCAC
    u8 unkcb0[24]; ///< 0xCB0
    f32 xB; ///< 0xCC8
    f32 yB; ///< 0xCCC
    u8 unkcd0[24]; ///< 0xCD0
    f32 xC; ///< 0xCE8
    f32 yC; ///< 0xCEC
    u8 unkcf0[24]; ///< 0xCF0
    f32 xD; ///< 0xD08
    f32 yD; ///< 0xD0C
    u8 unkd10[28]; ///< 0xD10
    f32 scaleX; ///< 0xD2C
    f32 scaleY; ///< 0xD30
    u8 unkd34[4]; ///< 0xD34
} cmpCampDrawState;
SIZE_ASSERT(cmpCampDrawState, 3384);
OFFSET_ASSERT(cmpCampDrawState, unk0, 0);
OFFSET_ASSERT(cmpCampDrawState, posX, 3140);
OFFSET_ASSERT(cmpCampDrawState, posY, 3144);
OFFSET_ASSERT(cmpCampDrawState, unkc4c, 3148);
OFFSET_ASSERT(cmpCampDrawState, xA, 3240);
OFFSET_ASSERT(cmpCampDrawState, yA, 3244);
OFFSET_ASSERT(cmpCampDrawState, unkcb0, 3248);
OFFSET_ASSERT(cmpCampDrawState, xB, 3272);
OFFSET_ASSERT(cmpCampDrawState, yB, 3276);
OFFSET_ASSERT(cmpCampDrawState, unkcd0, 3280);
OFFSET_ASSERT(cmpCampDrawState, xC, 3304);
OFFSET_ASSERT(cmpCampDrawState, yC, 3308);
OFFSET_ASSERT(cmpCampDrawState, unkcf0, 3312);
OFFSET_ASSERT(cmpCampDrawState, xD, 3336);
OFFSET_ASSERT(cmpCampDrawState, yD, 3340);
OFFSET_ASSERT(cmpCampDrawState, unkd10, 3344);
OFFSET_ASSERT(cmpCampDrawState, scaleX, 3372);
OFFSET_ASSERT(cmpCampDrawState, scaleY, 3376);
OFFSET_ASSERT(cmpCampDrawState, unkd34, 3380);

/// Size 0x20.
typedef struct cmpDetailTabEntry_tag
{
    u8 tabFlags; ///< 0x0
    u8 unk1[1]; ///< 0x1
    s16 tabId; ///< 0x2
    s16 tabIdx; ///< 0x4
    u8 unk6[6]; ///< 0x6
    f32 posX; ///< 0xC
    u8 unk10[8]; ///< 0x10
    f32 scale; ///< 0x18
    u8 unk1c[4]; ///< 0x1C
} cmpDetailTabEntry;
SIZE_ASSERT(cmpDetailTabEntry, 32);
OFFSET_ASSERT(cmpDetailTabEntry, tabFlags, 0);
OFFSET_ASSERT(cmpDetailTabEntry, unk1, 1);
OFFSET_ASSERT(cmpDetailTabEntry, tabId, 2);
OFFSET_ASSERT(cmpDetailTabEntry, tabIdx, 4);
OFFSET_ASSERT(cmpDetailTabEntry, unk6, 6);
OFFSET_ASSERT(cmpDetailTabEntry, posX, 12);
OFFSET_ASSERT(cmpDetailTabEntry, unk10, 16);
OFFSET_ASSERT(cmpDetailTabEntry, scale, 24);
OFFSET_ASSERT(cmpDetailTabEntry, unk1c, 28);

/// Size 0x10.
typedef struct cmpParticleEffectParams_tag
{
    s32 effectId; ///< 0x0
    u8 unk4[8]; ///< 0x4
    s16 colorMode; ///< 0xC
    s16 count; ///< 0xE
} cmpParticleEffectParams;
SIZE_ASSERT(cmpParticleEffectParams, 16);
OFFSET_ASSERT(cmpParticleEffectParams, effectId, 0);
OFFSET_ASSERT(cmpParticleEffectParams, unk4, 4);
OFFSET_ASSERT(cmpParticleEffectParams, colorMode, 12);
OFFSET_ASSERT(cmpParticleEffectParams, count, 14);

/// Size 0x20.
typedef struct cmpPartyPanelSlotEquip_tag
{
    s16 posX; ///< 0x0
    s16 posY; ///< 0x2
    u8 unk4[4]; ///< 0x4
    s16 itemId; ///< 0x8
    s16 unitIdx; ///< 0xA
    u8 unkc[2]; ///< 0xC
    s8 equipType; ///< 0xE
    u8 unkf[1]; ///< 0xF
    f32 offsetX; ///< 0x10
    u8 unk14[4]; ///< 0x14
    f32 scale; ///< 0x18
    u8 unk1c[4]; ///< 0x1C
} cmpPartyPanelSlotEquip;
SIZE_ASSERT(cmpPartyPanelSlotEquip, 32);
OFFSET_ASSERT(cmpPartyPanelSlotEquip, posX, 0);
OFFSET_ASSERT(cmpPartyPanelSlotEquip, posY, 2);
OFFSET_ASSERT(cmpPartyPanelSlotEquip, unk4, 4);
OFFSET_ASSERT(cmpPartyPanelSlotEquip, itemId, 8);
OFFSET_ASSERT(cmpPartyPanelSlotEquip, unitIdx, 10);
OFFSET_ASSERT(cmpPartyPanelSlotEquip, unkc, 12);
OFFSET_ASSERT(cmpPartyPanelSlotEquip, equipType, 14);
OFFSET_ASSERT(cmpPartyPanelSlotEquip, unkf, 15);
OFFSET_ASSERT(cmpPartyPanelSlotEquip, offsetX, 16);
OFFSET_ASSERT(cmpPartyPanelSlotEquip, unk14, 20);
OFFSET_ASSERT(cmpPartyPanelSlotEquip, scale, 24);
OFFSET_ASSERT(cmpPartyPanelSlotEquip, unk1c, 28);

/// Size 0x28.
typedef struct cmpPartyPanelSlotFrame_tag
{
    f32 scale; ///< 0x0
    f32 angle; ///< 0x4
    u8 unk8[24]; ///< 0x8
    s16 sprIdx; ///< 0x20
    u8 unk22[2]; ///< 0x22
    f32 pivotY; ///< 0x24
} cmpPartyPanelSlotFrame;
SIZE_ASSERT(cmpPartyPanelSlotFrame, 40);
OFFSET_ASSERT(cmpPartyPanelSlotFrame, scale, 0);
OFFSET_ASSERT(cmpPartyPanelSlotFrame, angle, 4);
OFFSET_ASSERT(cmpPartyPanelSlotFrame, unk8, 8);
OFFSET_ASSERT(cmpPartyPanelSlotFrame, sprIdx, 32);
OFFSET_ASSERT(cmpPartyPanelSlotFrame, unk22, 34);
OFFSET_ASSERT(cmpPartyPanelSlotFrame, pivotY, 36);

/// Size 0x118.
typedef struct cmpPartyPanel_tag
{
    u8 flags; ///< 0x0
    u8 unk1[1]; ///< 0x1
    s16 count; ///< 0x2
    s16 index; ///< 0x4
    u8 unk6[4]; ///< 0x6
    s16 prevIndex; ///< 0xA
    f32 posX; ///< 0xC
    f32 posY; ///< 0x10
    u8 unk14[12]; ///< 0x14
    s16 pcId; ///< 0x20
    u8 unk22[226]; ///< 0x22
    u8 isVisible; ///< 0x104
    u8 unk105[3]; ///< 0x105
    s64 baseSize; ///< 0x108
    s64 scale; ///< 0x110
} cmpPartyPanel;
SIZE_ASSERT(cmpPartyPanel, 280);
OFFSET_ASSERT(cmpPartyPanel, flags, 0);
OFFSET_ASSERT(cmpPartyPanel, unk1, 1);
OFFSET_ASSERT(cmpPartyPanel, count, 2);
OFFSET_ASSERT(cmpPartyPanel, index, 4);
OFFSET_ASSERT(cmpPartyPanel, unk6, 6);
OFFSET_ASSERT(cmpPartyPanel, prevIndex, 10);
OFFSET_ASSERT(cmpPartyPanel, posX, 12);
OFFSET_ASSERT(cmpPartyPanel, posY, 16);
OFFSET_ASSERT(cmpPartyPanel, unk14, 20);
OFFSET_ASSERT(cmpPartyPanel, pcId, 32);
OFFSET_ASSERT(cmpPartyPanel, unk22, 34);
OFFSET_ASSERT(cmpPartyPanel, isVisible, 260);
OFFSET_ASSERT(cmpPartyPanel, unk105, 261);
OFFSET_ASSERT(cmpPartyPanel, baseSize, 264);
OFFSET_ASSERT(cmpPartyPanel, scale, 272);

/// Size 0x2.
typedef struct cmpShuffle_tag
{
    s16 count; ///< 0x0
} cmpShuffle;
SIZE_ASSERT(cmpShuffle, 2);
OFFSET_ASSERT(cmpShuffle, count, 0);

/// Size 0x8.
typedef struct cmpSlotIds_tag
{
    s16 mainSlotId; ///< 0x0
    s16 slotId; ///< 0x2
    s16 subSlotId; ///< 0x4
    s16 extraSlotId; ///< 0x6
} cmpSlotIds;
SIZE_ASSERT(cmpSlotIds, 8);
OFFSET_ASSERT(cmpSlotIds, mainSlotId, 0);
OFFSET_ASSERT(cmpSlotIds, slotId, 2);
OFFSET_ASSERT(cmpSlotIds, subSlotId, 4);
OFFSET_ASSERT(cmpSlotIds, extraSlotId, 6);

/// Size 0x4B8.
typedef struct cmpSlotWork_tag
{
    s16 kind; ///< 0x0
    u8 unk2[10]; ///< 0x2
    f32 posX; ///< 0xC
    f32 posY; ///< 0x10
    f32 posZ; ///< 0x14
    u8 unk18[48]; ///< 0x18
    s16 kindA; ///< 0x48
    s16 idA; ///< 0x4A
    u8 unk4c[4]; ///< 0x4C
    f32 valXA; ///< 0x50
    f32 valYA; ///< 0x54
    f32 valZA; ///< 0x58
    u8 unk5c[48]; ///< 0x5C
    s16 kindB; ///< 0x8C
    s16 idB; ///< 0x8E
    u8 unk90[4]; ///< 0x90
    f32 valXB; ///< 0x94
    f32 valYB; ///< 0x98
    f32 valZB; ///< 0x9C
    u8 unka0[48]; ///< 0xA0
    s16 kindC; ///< 0xD0
    s16 idC; ///< 0xD2
    u8 unkd4[4]; ///< 0xD4
    f32 valXC; ///< 0xD8
    f32 valYC; ///< 0xDC
    f32 valZC; ///< 0xE0
    u8 workBuf[48]; ///< 0xE4
    u8 unk114[8]; ///< 0x114
    f32 scaleA; ///< 0x11C
    f32 field_120; ///< 0x120
    u8 unk124[8]; ///< 0x124
    f32 scaleB; ///< 0x12C
    f32 field_130; ///< 0x130
    u8 unk134[796]; ///< 0x134
    s64 unk450; ///< 0x450
    u8 unk458[24]; ///< 0x458
    s64 unk470; ///< 0x470
    u8 unk478[24]; ///< 0x478
    s64 unk490; ///< 0x490
    u8 unk498[24]; ///< 0x498
    s64 unk4b0; ///< 0x4B0
} cmpSlotWork;
SIZE_ASSERT(cmpSlotWork, 1208);
OFFSET_ASSERT(cmpSlotWork, kind, 0);
OFFSET_ASSERT(cmpSlotWork, unk2, 2);
OFFSET_ASSERT(cmpSlotWork, posX, 12);
OFFSET_ASSERT(cmpSlotWork, posY, 16);
OFFSET_ASSERT(cmpSlotWork, posZ, 20);
OFFSET_ASSERT(cmpSlotWork, unk18, 24);
OFFSET_ASSERT(cmpSlotWork, kindA, 72);
OFFSET_ASSERT(cmpSlotWork, idA, 74);
OFFSET_ASSERT(cmpSlotWork, unk4c, 76);
OFFSET_ASSERT(cmpSlotWork, valXA, 80);
OFFSET_ASSERT(cmpSlotWork, valYA, 84);
OFFSET_ASSERT(cmpSlotWork, valZA, 88);
OFFSET_ASSERT(cmpSlotWork, unk5c, 92);
OFFSET_ASSERT(cmpSlotWork, kindB, 140);
OFFSET_ASSERT(cmpSlotWork, idB, 142);
OFFSET_ASSERT(cmpSlotWork, unk90, 144);
OFFSET_ASSERT(cmpSlotWork, valXB, 148);
OFFSET_ASSERT(cmpSlotWork, valYB, 152);
OFFSET_ASSERT(cmpSlotWork, valZB, 156);
OFFSET_ASSERT(cmpSlotWork, unka0, 160);
OFFSET_ASSERT(cmpSlotWork, kindC, 208);
OFFSET_ASSERT(cmpSlotWork, idC, 210);
OFFSET_ASSERT(cmpSlotWork, unkd4, 212);
OFFSET_ASSERT(cmpSlotWork, valXC, 216);
OFFSET_ASSERT(cmpSlotWork, valYC, 220);
OFFSET_ASSERT(cmpSlotWork, valZC, 224);
OFFSET_ASSERT(cmpSlotWork, workBuf, 228);
OFFSET_ASSERT(cmpSlotWork, unk114, 276);
OFFSET_ASSERT(cmpSlotWork, scaleA, 284);
OFFSET_ASSERT(cmpSlotWork, field_120, 288);
OFFSET_ASSERT(cmpSlotWork, unk124, 292);
OFFSET_ASSERT(cmpSlotWork, scaleB, 300);
OFFSET_ASSERT(cmpSlotWork, field_130, 304);
OFFSET_ASSERT(cmpSlotWork, unk134, 308);
OFFSET_ASSERT(cmpSlotWork, unk450, 1104);
OFFSET_ASSERT(cmpSlotWork, unk458, 1112);
OFFSET_ASSERT(cmpSlotWork, unk470, 1136);
OFFSET_ASSERT(cmpSlotWork, unk478, 1144);
OFFSET_ASSERT(cmpSlotWork, unk490, 1168);
OFFSET_ASSERT(cmpSlotWork, unk498, 1176);
OFFSET_ASSERT(cmpSlotWork, unk4b0, 1200);

/// Size 0x20.
typedef struct cmpSpriteEntry_tag
{
    s64 flags; ///< 0x0
    u8 unk8[8]; ///< 0x8
    s32 scaleX; ///< 0x10
    u8 unk14[8]; ///< 0x14
    s32 scaleY; ///< 0x1C
} cmpSpriteEntry;
SIZE_ASSERT(cmpSpriteEntry, 32);
OFFSET_ASSERT(cmpSpriteEntry, flags, 0);
OFFSET_ASSERT(cmpSpriteEntry, unk8, 8);
OFFSET_ASSERT(cmpSpriteEntry, scaleX, 16);
OFFSET_ASSERT(cmpSpriteEntry, unk14, 20);
OFFSET_ASSERT(cmpSpriteEntry, scaleY, 28);

/// Size 0x60.
typedef struct cmpSpriteLayout_tag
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
} cmpSpriteLayout;
SIZE_ASSERT(cmpSpriteLayout, 96);
OFFSET_ASSERT(cmpSpriteLayout, unk0, 0);
OFFSET_ASSERT(cmpSpriteLayout, unk8, 8);
OFFSET_ASSERT(cmpSpriteLayout, unk10, 16);
OFFSET_ASSERT(cmpSpriteLayout, unk18, 24);
OFFSET_ASSERT(cmpSpriteLayout, unk20, 32);
OFFSET_ASSERT(cmpSpriteLayout, unk28, 40);
OFFSET_ASSERT(cmpSpriteLayout, unk30, 48);
OFFSET_ASSERT(cmpSpriteLayout, unk38, 56);
OFFSET_ASSERT(cmpSpriteLayout, unk40, 64);
OFFSET_ASSERT(cmpSpriteLayout, unk48, 72);
OFFSET_ASSERT(cmpSpriteLayout, unk50, 80);
OFFSET_ASSERT(cmpSpriteLayout, unk58, 88);

/// Size 0x138.
typedef struct cmpTaskStateWork_tag
{
    s16 num; ///< 0x0
    u8 unk2[34]; ///< 0x2
    cmpDetailTabEntry detailTab; ///< 0x24
    u8 unk44[224]; ///< 0x44
    f32 elapsed; ///< 0x124
    f32 rate; ///< 0x128
    f32 duration; ///< 0x12C
    f32 blend; ///< 0x130
    u8 unk134[4]; ///< 0x134
} cmpTaskStateWork;
SIZE_ASSERT(cmpTaskStateWork, 312);
OFFSET_ASSERT(cmpTaskStateWork, num, 0);
OFFSET_ASSERT(cmpTaskStateWork, unk2, 2);
OFFSET_ASSERT(cmpTaskStateWork, detailTab, 36);
OFFSET_ASSERT(cmpTaskStateWork, unk44, 68);
OFFSET_ASSERT(cmpTaskStateWork, elapsed, 292);
OFFSET_ASSERT(cmpTaskStateWork, rate, 296);
OFFSET_ASSERT(cmpTaskStateWork, duration, 300);
OFFSET_ASSERT(cmpTaskStateWork, blend, 304);
OFFSET_ASSERT(cmpTaskStateWork, unk134, 308);

/// Size 0x8.
typedef union fldPanelStampSlotData_tag
{
    u8 b[8]; ///< 0x0
    s16 h[4]; ///< 0x0
} fldPanelStampSlotData;
SIZE_ASSERT(fldPanelStampSlotData, 8);
OFFSET_ASSERT(fldPanelStampSlotData, b, 0);
OFFSET_ASSERT(fldPanelStampSlotData, h, 0);

/// Size 0xD50.
typedef struct fldPanelStampSlot_tag
{
    fldPanelStampSlotData slotData; ///< 0x0
    s16 slotId; ///< 0x8
    s16 targetSlotId; ///< 0xA
    f32 progress; ///< 0xC
    s32 progressRaw; ///< 0x10
    u8 isEnabled; ///< 0x14
    u8 unk15[3]; ///< 0x15
    f32 posX; ///< 0x18
    f32 posY; ///< 0x1C
    s16 posMode; ///< 0x20
    u8 unk22[6]; ///< 0x22
    cmpPartyPanelSlotFrame frame; ///< 0x28
    u8 unk50[8]; ///< 0x50
    f32 unk58; ///< 0x58
    s32 unk5c; ///< 0x5C
    f32 unk60; ///< 0x60
    s32 unk64; ///< 0x64
    f32 unk68; ///< 0x68
    u8 unk6c[12]; ///< 0x6C
    f32 unk78; ///< 0x78
    s32 unk7c; ///< 0x7C
    f32 unk80; ///< 0x80
    u8 unk84[8]; ///< 0x84
    f32 offsetX; ///< 0x8C
    f32 offsetY; ///< 0x90
    u8 unk94[24]; ///< 0x94
    f32 pivotX; ///< 0xAC
    f32 pivotY; ///< 0xB0
    u8 unkb4[24]; ///< 0xB4
    f32 originX; ///< 0xCC
    f32 originY; ///< 0xD0
    u8 unkd4[24]; ///< 0xD4
    f32 frameX; ///< 0xEC
    f32 frameY; ///< 0xF0
    u8 unkf4[28]; ///< 0xF4
    f32 basePosX; ///< 0x110
    f32 basePosY; ///< 0x114
    cmpPartyPanelSlotEquip equip; ///< 0x118
    u8 unk138[52]; ///< 0x138
    f32 unk16c; ///< 0x16C
    s32 unk170; ///< 0x170
    f32 unk174; ///< 0x174
    s32 unk178; ///< 0x178
    f32 unk17c; ///< 0x17C
    u8 unk180[12]; ///< 0x180
    f32 unk18c; ///< 0x18C
    s32 unk190; ///< 0x190
    f32 unk194; ///< 0x194
    u8 unk198[200]; ///< 0x198
    s64 unk260; ///< 0x260
    u8 unk268[24]; ///< 0x268
    f32 unk280; ///< 0x280
    s32 unk284; ///< 0x284
    f32 unk288; ///< 0x288
    s32 unk28c; ///< 0x28C
    f32 unk290; ///< 0x290
    u8 unk294[12]; ///< 0x294
    f32 unk2a0; ///< 0x2A0
    s32 unk2a4; ///< 0x2A4
    f32 unk2a8; ///< 0x2A8
    u8 unk2ac[232]; ///< 0x2AC
    f32 unk394; ///< 0x394
    s32 unk398; ///< 0x398
    f32 unk39c; ///< 0x39C
    s32 unk3a0; ///< 0x3A0
    f32 unk3a4; ///< 0x3A4
    u8 unk3a8[12]; ///< 0x3A8
    f32 unk3b4; ///< 0x3B4
    s32 unk3b8; ///< 0x3B8
    f32 unk3bc; ///< 0x3BC
    u8 unk3c0[200]; ///< 0x3C0
    s64 unk488; ///< 0x488
    u8 unk490[24]; ///< 0x490
    f32 unk4a8; ///< 0x4A8
    s32 unk4ac; ///< 0x4AC
    f32 unk4b0; ///< 0x4B0
    s32 unk4b4; ///< 0x4B4
    f32 unk4b8; ///< 0x4B8
    u8 unk4bc[12]; ///< 0x4BC
    f32 unk4c8; ///< 0x4C8
    s32 unk4cc; ///< 0x4CC
    f32 unk4d0; ///< 0x4D0
    u8 unk4d4[232]; ///< 0x4D4
    f32 unk5bc; ///< 0x5BC
    s32 unk5c0; ///< 0x5C0
    f32 unk5c4; ///< 0x5C4
    s32 unk5c8; ///< 0x5C8
    f32 unk5cc; ///< 0x5CC
    u8 unk5d0[12]; ///< 0x5D0
    f32 unk5dc; ///< 0x5DC
    s32 unk5e0; ///< 0x5E0
    f32 unk5e4; ///< 0x5E4
    u8 unk5e8[200]; ///< 0x5E8
    s64 unk6b0; ///< 0x6B0
    u8 unk6b8[24]; ///< 0x6B8
    f32 unk6d0; ///< 0x6D0
    s32 unk6d4; ///< 0x6D4
    f32 unk6d8; ///< 0x6D8
    s32 unk6dc; ///< 0x6DC
    f32 unk6e0; ///< 0x6E0
    u8 unk6e4[12]; ///< 0x6E4
    f32 unk6f0; ///< 0x6F0
    s32 unk6f4; ///< 0x6F4
    f32 unk6f8; ///< 0x6F8
    u8 unk6fc[232]; ///< 0x6FC
    f32 unk7e4; ///< 0x7E4
    s32 unk7e8; ///< 0x7E8
    f32 unk7ec; ///< 0x7EC
    s32 unk7f0; ///< 0x7F0
    f32 unk7f4; ///< 0x7F4
    u8 unk7f8[12]; ///< 0x7F8
    f32 unk804; ///< 0x804
    s32 unk808; ///< 0x808
    f32 unk80c; ///< 0x80C
    u8 unk810[200]; ///< 0x810
    s64 unk8d8; ///< 0x8D8
    u8 unk8e0[24]; ///< 0x8E0
    f32 unk8f8; ///< 0x8F8
    s32 unk8fc; ///< 0x8FC
    f32 unk900; ///< 0x900
    s32 unk904; ///< 0x904
    f32 unk908; ///< 0x908
    u8 unk90c[12]; ///< 0x90C
    f32 unk918; ///< 0x918
    s32 unk91c; ///< 0x91C
    f32 unk920; ///< 0x920
    u8 unk924[232]; ///< 0x924
    f32 unka0c; ///< 0xA0C
    s32 unka10; ///< 0xA10
    f32 unka14; ///< 0xA14
    s32 unka18; ///< 0xA18
    f32 unka1c; ///< 0xA1C
    u8 unka20[12]; ///< 0xA20
    f32 unka2c; ///< 0xA2C
    s32 unka30; ///< 0xA30
    f32 unka34; ///< 0xA34
    u8 unka38[200]; ///< 0xA38
    s64 unkb00; ///< 0xB00
    u8 unkb08[24]; ///< 0xB08
    f32 unkb20; ///< 0xB20
    s32 unkb24; ///< 0xB24
    f32 unkb28; ///< 0xB28
    s32 unkb2c; ///< 0xB2C
    f32 unkb30; ///< 0xB30
    u8 unkb34[12]; ///< 0xB34
    f32 unkb40; ///< 0xB40
    s32 unkb44; ///< 0xB44
    f32 unkb48; ///< 0xB48
    u8 unkb4c[192]; ///< 0xB4C
    f32 loopTime; ///< 0xC0C
    f32 loopRate; ///< 0xC10
    f32 loopDuration; ///< 0xC14
    f32 rate; ///< 0xC18
    s16 unkc1c; ///< 0xC1C
    u8 unkc1e[14]; ///< 0xC1E
    f32 curX; ///< 0xC2C
    f32 curY; ///< 0xC30
    f32 timer; ///< 0xC34
    s16 slotState; ///< 0xC38
    s16 pcId; ///< 0xC3A
    u8 unkc3c[8]; ///< 0xC3C
    f32 unkc44; ///< 0xC44
    f32 unkc48; ///< 0xC48
    u8 unkc4c[40]; ///< 0xC4C
    f32 unkc74; ///< 0xC74
    s32 unkc78; ///< 0xC78
    f32 unkc7c; ///< 0xC7C
    s32 unkc80; ///< 0xC80
    f32 unkc84; ///< 0xC84
    u8 unkc88[12]; ///< 0xC88
    f32 unkc94; ///< 0xC94
    s32 unkc98; ///< 0xC98
    f32 unkc9c; ///< 0xC9C
    u8 unkca0[8]; ///< 0xCA0
    f32 unkca8; ///< 0xCA8
    f32 unkcac; ///< 0xCAC
    u8 unkcb0[24]; ///< 0xCB0
    f32 unkcc8; ///< 0xCC8
    f32 unkccc; ///< 0xCCC
    u8 unkcd0[24]; ///< 0xCD0
    f32 unkce8; ///< 0xCE8
    f32 unkcec; ///< 0xCEC
    u8 unkcf0[24]; ///< 0xCF0
    f32 unkd08; ///< 0xD08
    f32 unkd0c; ///< 0xD0C
    u8 unkd10[28]; ///< 0xD10
    f32 unkd2c; ///< 0xD2C
    f32 unkd30; ///< 0xD30
    u8 unkd34[28]; ///< 0xD34
} fldPanelStampSlot;
SIZE_ASSERT(fldPanelStampSlot, 3408);
OFFSET_ASSERT(fldPanelStampSlot, slotData, 0);
OFFSET_ASSERT(fldPanelStampSlot, slotId, 8);
OFFSET_ASSERT(fldPanelStampSlot, targetSlotId, 10);
OFFSET_ASSERT(fldPanelStampSlot, progress, 12);
OFFSET_ASSERT(fldPanelStampSlot, progressRaw, 16);
OFFSET_ASSERT(fldPanelStampSlot, isEnabled, 20);
OFFSET_ASSERT(fldPanelStampSlot, unk15, 21);
OFFSET_ASSERT(fldPanelStampSlot, posX, 24);
OFFSET_ASSERT(fldPanelStampSlot, posY, 28);
OFFSET_ASSERT(fldPanelStampSlot, posMode, 32);
OFFSET_ASSERT(fldPanelStampSlot, unk22, 34);
OFFSET_ASSERT(fldPanelStampSlot, frame, 40);
OFFSET_ASSERT(fldPanelStampSlot, unk50, 80);
OFFSET_ASSERT(fldPanelStampSlot, unk58, 88);
OFFSET_ASSERT(fldPanelStampSlot, unk5c, 92);
OFFSET_ASSERT(fldPanelStampSlot, unk60, 96);
OFFSET_ASSERT(fldPanelStampSlot, unk64, 100);
OFFSET_ASSERT(fldPanelStampSlot, unk68, 104);
OFFSET_ASSERT(fldPanelStampSlot, unk6c, 108);
OFFSET_ASSERT(fldPanelStampSlot, unk78, 120);
OFFSET_ASSERT(fldPanelStampSlot, unk7c, 124);
OFFSET_ASSERT(fldPanelStampSlot, unk80, 128);
OFFSET_ASSERT(fldPanelStampSlot, unk84, 132);
OFFSET_ASSERT(fldPanelStampSlot, offsetX, 140);
OFFSET_ASSERT(fldPanelStampSlot, offsetY, 144);
OFFSET_ASSERT(fldPanelStampSlot, unk94, 148);
OFFSET_ASSERT(fldPanelStampSlot, pivotX, 172);
OFFSET_ASSERT(fldPanelStampSlot, pivotY, 176);
OFFSET_ASSERT(fldPanelStampSlot, unkb4, 180);
OFFSET_ASSERT(fldPanelStampSlot, originX, 204);
OFFSET_ASSERT(fldPanelStampSlot, originY, 208);
OFFSET_ASSERT(fldPanelStampSlot, unkd4, 212);
OFFSET_ASSERT(fldPanelStampSlot, frameX, 236);
OFFSET_ASSERT(fldPanelStampSlot, frameY, 240);
OFFSET_ASSERT(fldPanelStampSlot, unkf4, 244);
OFFSET_ASSERT(fldPanelStampSlot, basePosX, 272);
OFFSET_ASSERT(fldPanelStampSlot, basePosY, 276);
OFFSET_ASSERT(fldPanelStampSlot, equip, 280);
OFFSET_ASSERT(fldPanelStampSlot, unk138, 312);
OFFSET_ASSERT(fldPanelStampSlot, unk16c, 364);
OFFSET_ASSERT(fldPanelStampSlot, unk170, 368);
OFFSET_ASSERT(fldPanelStampSlot, unk174, 372);
OFFSET_ASSERT(fldPanelStampSlot, unk178, 376);
OFFSET_ASSERT(fldPanelStampSlot, unk17c, 380);
OFFSET_ASSERT(fldPanelStampSlot, unk180, 384);
OFFSET_ASSERT(fldPanelStampSlot, unk18c, 396);
OFFSET_ASSERT(fldPanelStampSlot, unk190, 400);
OFFSET_ASSERT(fldPanelStampSlot, unk194, 404);
OFFSET_ASSERT(fldPanelStampSlot, unk198, 408);
OFFSET_ASSERT(fldPanelStampSlot, unk260, 608);
OFFSET_ASSERT(fldPanelStampSlot, unk268, 616);
OFFSET_ASSERT(fldPanelStampSlot, unk280, 640);
OFFSET_ASSERT(fldPanelStampSlot, unk284, 644);
OFFSET_ASSERT(fldPanelStampSlot, unk288, 648);
OFFSET_ASSERT(fldPanelStampSlot, unk28c, 652);
OFFSET_ASSERT(fldPanelStampSlot, unk290, 656);
OFFSET_ASSERT(fldPanelStampSlot, unk294, 660);
OFFSET_ASSERT(fldPanelStampSlot, unk2a0, 672);
OFFSET_ASSERT(fldPanelStampSlot, unk2a4, 676);
OFFSET_ASSERT(fldPanelStampSlot, unk2a8, 680);
OFFSET_ASSERT(fldPanelStampSlot, unk2ac, 684);
OFFSET_ASSERT(fldPanelStampSlot, unk394, 916);
OFFSET_ASSERT(fldPanelStampSlot, unk398, 920);
OFFSET_ASSERT(fldPanelStampSlot, unk39c, 924);
OFFSET_ASSERT(fldPanelStampSlot, unk3a0, 928);
OFFSET_ASSERT(fldPanelStampSlot, unk3a4, 932);
OFFSET_ASSERT(fldPanelStampSlot, unk3a8, 936);
OFFSET_ASSERT(fldPanelStampSlot, unk3b4, 948);
OFFSET_ASSERT(fldPanelStampSlot, unk3b8, 952);
OFFSET_ASSERT(fldPanelStampSlot, unk3bc, 956);
OFFSET_ASSERT(fldPanelStampSlot, unk3c0, 960);
OFFSET_ASSERT(fldPanelStampSlot, unk488, 1160);
OFFSET_ASSERT(fldPanelStampSlot, unk490, 1168);
OFFSET_ASSERT(fldPanelStampSlot, unk4a8, 1192);
OFFSET_ASSERT(fldPanelStampSlot, unk4ac, 1196);
OFFSET_ASSERT(fldPanelStampSlot, unk4b0, 1200);
OFFSET_ASSERT(fldPanelStampSlot, unk4b4, 1204);
OFFSET_ASSERT(fldPanelStampSlot, unk4b8, 1208);
OFFSET_ASSERT(fldPanelStampSlot, unk4bc, 1212);
OFFSET_ASSERT(fldPanelStampSlot, unk4c8, 1224);
OFFSET_ASSERT(fldPanelStampSlot, unk4cc, 1228);
OFFSET_ASSERT(fldPanelStampSlot, unk4d0, 1232);
OFFSET_ASSERT(fldPanelStampSlot, unk4d4, 1236);
OFFSET_ASSERT(fldPanelStampSlot, unk5bc, 1468);
OFFSET_ASSERT(fldPanelStampSlot, unk5c0, 1472);
OFFSET_ASSERT(fldPanelStampSlot, unk5c4, 1476);
OFFSET_ASSERT(fldPanelStampSlot, unk5c8, 1480);
OFFSET_ASSERT(fldPanelStampSlot, unk5cc, 1484);
OFFSET_ASSERT(fldPanelStampSlot, unk5d0, 1488);
OFFSET_ASSERT(fldPanelStampSlot, unk5dc, 1500);
OFFSET_ASSERT(fldPanelStampSlot, unk5e0, 1504);
OFFSET_ASSERT(fldPanelStampSlot, unk5e4, 1508);
OFFSET_ASSERT(fldPanelStampSlot, unk5e8, 1512);
OFFSET_ASSERT(fldPanelStampSlot, unk6b0, 1712);
OFFSET_ASSERT(fldPanelStampSlot, unk6b8, 1720);
OFFSET_ASSERT(fldPanelStampSlot, unk6d0, 1744);
OFFSET_ASSERT(fldPanelStampSlot, unk6d4, 1748);
OFFSET_ASSERT(fldPanelStampSlot, unk6d8, 1752);
OFFSET_ASSERT(fldPanelStampSlot, unk6dc, 1756);
OFFSET_ASSERT(fldPanelStampSlot, unk6e0, 1760);
OFFSET_ASSERT(fldPanelStampSlot, unk6e4, 1764);
OFFSET_ASSERT(fldPanelStampSlot, unk6f0, 1776);
OFFSET_ASSERT(fldPanelStampSlot, unk6f4, 1780);
OFFSET_ASSERT(fldPanelStampSlot, unk6f8, 1784);
OFFSET_ASSERT(fldPanelStampSlot, unk6fc, 1788);
OFFSET_ASSERT(fldPanelStampSlot, unk7e4, 2020);
OFFSET_ASSERT(fldPanelStampSlot, unk7e8, 2024);
OFFSET_ASSERT(fldPanelStampSlot, unk7ec, 2028);
OFFSET_ASSERT(fldPanelStampSlot, unk7f0, 2032);
OFFSET_ASSERT(fldPanelStampSlot, unk7f4, 2036);
OFFSET_ASSERT(fldPanelStampSlot, unk7f8, 2040);
OFFSET_ASSERT(fldPanelStampSlot, unk804, 2052);
OFFSET_ASSERT(fldPanelStampSlot, unk808, 2056);
OFFSET_ASSERT(fldPanelStampSlot, unk80c, 2060);
OFFSET_ASSERT(fldPanelStampSlot, unk810, 2064);
OFFSET_ASSERT(fldPanelStampSlot, unk8d8, 2264);
OFFSET_ASSERT(fldPanelStampSlot, unk8e0, 2272);
OFFSET_ASSERT(fldPanelStampSlot, unk8f8, 2296);
OFFSET_ASSERT(fldPanelStampSlot, unk8fc, 2300);
OFFSET_ASSERT(fldPanelStampSlot, unk900, 2304);
OFFSET_ASSERT(fldPanelStampSlot, unk904, 2308);
OFFSET_ASSERT(fldPanelStampSlot, unk908, 2312);
OFFSET_ASSERT(fldPanelStampSlot, unk90c, 2316);
OFFSET_ASSERT(fldPanelStampSlot, unk918, 2328);
OFFSET_ASSERT(fldPanelStampSlot, unk91c, 2332);
OFFSET_ASSERT(fldPanelStampSlot, unk920, 2336);
OFFSET_ASSERT(fldPanelStampSlot, unk924, 2340);
OFFSET_ASSERT(fldPanelStampSlot, unka0c, 2572);
OFFSET_ASSERT(fldPanelStampSlot, unka10, 2576);
OFFSET_ASSERT(fldPanelStampSlot, unka14, 2580);
OFFSET_ASSERT(fldPanelStampSlot, unka18, 2584);
OFFSET_ASSERT(fldPanelStampSlot, unka1c, 2588);
OFFSET_ASSERT(fldPanelStampSlot, unka20, 2592);
OFFSET_ASSERT(fldPanelStampSlot, unka2c, 2604);
OFFSET_ASSERT(fldPanelStampSlot, unka30, 2608);
OFFSET_ASSERT(fldPanelStampSlot, unka34, 2612);
OFFSET_ASSERT(fldPanelStampSlot, unka38, 2616);
OFFSET_ASSERT(fldPanelStampSlot, unkb00, 2816);
OFFSET_ASSERT(fldPanelStampSlot, unkb08, 2824);
OFFSET_ASSERT(fldPanelStampSlot, unkb20, 2848);
OFFSET_ASSERT(fldPanelStampSlot, unkb24, 2852);
OFFSET_ASSERT(fldPanelStampSlot, unkb28, 2856);
OFFSET_ASSERT(fldPanelStampSlot, unkb2c, 2860);
OFFSET_ASSERT(fldPanelStampSlot, unkb30, 2864);
OFFSET_ASSERT(fldPanelStampSlot, unkb34, 2868);
OFFSET_ASSERT(fldPanelStampSlot, unkb40, 2880);
OFFSET_ASSERT(fldPanelStampSlot, unkb44, 2884);
OFFSET_ASSERT(fldPanelStampSlot, unkb48, 2888);
OFFSET_ASSERT(fldPanelStampSlot, unkb4c, 2892);
OFFSET_ASSERT(fldPanelStampSlot, loopTime, 3084);
OFFSET_ASSERT(fldPanelStampSlot, loopRate, 3088);
OFFSET_ASSERT(fldPanelStampSlot, loopDuration, 3092);
OFFSET_ASSERT(fldPanelStampSlot, rate, 3096);
OFFSET_ASSERT(fldPanelStampSlot, unkc1c, 3100);
OFFSET_ASSERT(fldPanelStampSlot, unkc1e, 3102);
OFFSET_ASSERT(fldPanelStampSlot, curX, 3116);
OFFSET_ASSERT(fldPanelStampSlot, curY, 3120);
OFFSET_ASSERT(fldPanelStampSlot, timer, 3124);
OFFSET_ASSERT(fldPanelStampSlot, slotState, 3128);
OFFSET_ASSERT(fldPanelStampSlot, pcId, 3130);
OFFSET_ASSERT(fldPanelStampSlot, unkc3c, 3132);
OFFSET_ASSERT(fldPanelStampSlot, unkc44, 3140);
OFFSET_ASSERT(fldPanelStampSlot, unkc48, 3144);
OFFSET_ASSERT(fldPanelStampSlot, unkc4c, 3148);
OFFSET_ASSERT(fldPanelStampSlot, unkc74, 3188);
OFFSET_ASSERT(fldPanelStampSlot, unkc78, 3192);
OFFSET_ASSERT(fldPanelStampSlot, unkc7c, 3196);
OFFSET_ASSERT(fldPanelStampSlot, unkc80, 3200);
OFFSET_ASSERT(fldPanelStampSlot, unkc84, 3204);
OFFSET_ASSERT(fldPanelStampSlot, unkc88, 3208);
OFFSET_ASSERT(fldPanelStampSlot, unkc94, 3220);
OFFSET_ASSERT(fldPanelStampSlot, unkc98, 3224);
OFFSET_ASSERT(fldPanelStampSlot, unkc9c, 3228);
OFFSET_ASSERT(fldPanelStampSlot, unkca0, 3232);
OFFSET_ASSERT(fldPanelStampSlot, unkca8, 3240);
OFFSET_ASSERT(fldPanelStampSlot, unkcac, 3244);
OFFSET_ASSERT(fldPanelStampSlot, unkcb0, 3248);
OFFSET_ASSERT(fldPanelStampSlot, unkcc8, 3272);
OFFSET_ASSERT(fldPanelStampSlot, unkccc, 3276);
OFFSET_ASSERT(fldPanelStampSlot, unkcd0, 3280);
OFFSET_ASSERT(fldPanelStampSlot, unkce8, 3304);
OFFSET_ASSERT(fldPanelStampSlot, unkcec, 3308);
OFFSET_ASSERT(fldPanelStampSlot, unkcf0, 3312);
OFFSET_ASSERT(fldPanelStampSlot, unkd08, 3336);
OFFSET_ASSERT(fldPanelStampSlot, unkd0c, 3340);
OFFSET_ASSERT(fldPanelStampSlot, unkd10, 3344);
OFFSET_ASSERT(fldPanelStampSlot, unkd2c, 3372);
OFFSET_ASSERT(fldPanelStampSlot, unkd30, 3376);
OFFSET_ASSERT(fldPanelStampSlot, unkd34, 3380);

/// Size 0x28.
class gameSkillObj
{
public:
    utlAllocator *m_pAllocator; ///< 0x8
    u8 unk10[8]; ///< 0x10
    utlRefCounted2 *m_pRefA; ///< 0x18
    utlRefCounted2 *m_pRefB; ///< 0x20

    virtual ~gameSkillObj();
    gameSkillObj(utlAllocator *pAllocator);

    static void operator delete(void *p);
};
SIZE_ASSERT(gameSkillObj, 40);
OFFSET_ASSERT(gameSkillObj, m_pAllocator, 8);
OFFSET_ASSERT(gameSkillObj, unk10, 16);
OFFSET_ASSERT(gameSkillObj, m_pRefA, 24);
OFFSET_ASSERT(gameSkillObj, m_pRefB, 32);

extern "C" {
void cmpDrawTwoDigitNumber(s32 a0, u8 a1, u8 a2, u8 a3, s32 a4, u32 a5, f32 a6, f32 a7, f32 a8, f32 a9);
f64 cmpDrawPlayerStatus(s64 a1, s64 a2, s64 a3, s64 a4, s64 a5, s64 a6, f32 a7, f32 a8, f32 a9, f32 a10);
f32 cmpDrawBulletCount(u32 a0, u8 a1, u32 a2, u16 a3, f32 a4, f32 a5, f32 a6);
s64 cmpDrawEquipStats(s64 a1, s64 a2, s64 a3, s64 a4, f32 a5, f32 a6, f32 a7, f32 a8);
void cmpMenuSelectInit(fldPanelStampSlot *a0, u32 a1, u8 a2, s32 a3, f32 a4, f32 a5, f32 a6, f32 a7, f32 a8, f32 a9);
s64 cmpMenuSelectUpdate(fldPanelStampSlot *a0, u32 a1, u32 a2, u32 a3, u8 a4, u8 a5, f32 a6, f32 a7);
void cmpPartyPanelDrawSlotStats(fldPanelStampSlot *a0, u32 a1, s32 a2, u8 a3, char a4, f32 a5, f32 a6);
void cmpPartyEffectUpdate(cmpPartyPanel *a0, s16 a1);
bool cmpPartyEffectDone(cmpPartyPanel *pPanel);
void cmpPartyPnlEffectKill(void);
s64 cmpCharDrawUpdateSlot(s64 a1);
void cmpCharDrawUpdate(cmpCharState *a0, char a1, char a2, char a3);
s64 cmpCampDrawButton(cmpCampDrawState *a0, s64 a1, s64 a3, s64 a4, s64 a5, s64 a6, f32 a7, f32 a8);
void cmpCampDrawButtonMasked(cmpCampDrawLayout *a0, s16 a1, u8 a2, f32 a3, f32 a4, s64 a5, s64 a6, char a7);
void cmpCampDrawCharacter(cmpCampDrawPose *a0, u32 a1, u8 a2, s16 a3, f32 a4, f32 a5, s64 a6, char a7, char a8, char a9);
void cmpCharSpriteDraw(s32 a1, u8 a2, u8 a3, u8 a4, s16 a5, char a6, s16 a7, char a8, f32 a9, f32 a10, long double a11, long double a12, f32 a13, long double a14, f32 a15, f32 a16, f32 a17, char a18);
void cmpCampDrawUpdate(s64 a1, s64 a2, s64 a3, s64 a4, s64 a5, s64 a6, s64 a7, s64 a8, f64 a9, f64 a10);
cmpSlotWork *cmpSlotCreate(s16 a0, cmpSlotIds *a1);
s64 j_gfdMemFree_0(s64 a1);
void cmpSlotShuffle(cmpShuffle *a0, s32 a1);
cmpSpriteEntry *cmpSpriteListReset(cmpSpriteEntry *result);
void cmpDetailTabUpdate(cmpTaskStateWork *a0, u8 a1, sprWork_s *a2, f32 a3, f32 a4);
void cmpCharPartDraw(s64 a0, u16 a1, u32 a2, u32 a3, u8 a4, f32 a5, f32 a6, f32 a7, f32 a8, f32 a9);
void cmpMaskedSpriteDraw(s64 a0, u32 a1, u8 a2, s32 a3, long double a4, long double a5, f32 a6, f32 a7, long double a8);
void cmpParticleDraw(s64 a0, cmpParticleEffectParams *a1) HIDDEN;
f32 cmpDrawRotatedDigits3(u32 a0, u32 a1, u8 a2, u32 a3, f32 a4, f32 a5, f32 a6);
void cmpDrawSprGauge(u32 a0, u32 a1, u8 a2, u16 a3, u16 a4, f32 a5, f32 a6, f32 a7, f32 a8);
void cmpDrawSprGaugeScaled(sprWork_s *a0, u32 a1, u32 a2, u8 a3, u16 a4, u16 a5, f32 a6, f32 a7, f32 a8, f32 a9, f32 a10, f32 a11);
extern u32 cmpPartyPanelSprTable[55] HIDDEN;
extern f32 cmpPartyPanelPortraitPose[33] HIDDEN;
extern u32 cmpSlotEffectIds[11] HIDDEN;
extern cmpSpriteLayout cmpSpriteLayoutTable HIDDEN;
}
