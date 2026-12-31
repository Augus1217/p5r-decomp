#pragma once

#include "types.h"
#include "forward.h"
#include "app/battle/btlAction_types.h"
#include "app/battle/camera/btlCamera.h"

/// Size 0x8.
union _1F40198246C3E1585C74651EBD2F0D89
{
    u8 b[8]; ///< 0x0
    s16 i16[4]; ///< 0x0
    s32 i32[2]; ///< 0x0
    s64 i64[1]; ///< 0x0
};
SIZE_ASSERT(_1F40198246C3E1585C74651EBD2F0D89, 8);
OFFSET_ASSERT(_1F40198246C3E1585C74651EBD2F0D89, b, 0);
OFFSET_ASSERT(_1F40198246C3E1585C74651EBD2F0D89, i16, 0);
OFFSET_ASSERT(_1F40198246C3E1585C74651EBD2F0D89, i32, 0);
OFFSET_ASSERT(_1F40198246C3E1585C74651EBD2F0D89, i64, 0);

/// Size 0x4.
union _DC9877137089F3914FD97C8D2703EB05
{
    u8 b[4]; ///< 0x0
    s16 i16[2]; ///< 0x0
    s32 i32[1]; ///< 0x0
    f32 f32_[1]; ///< 0x0
};
SIZE_ASSERT(_DC9877137089F3914FD97C8D2703EB05, 4);
OFFSET_ASSERT(_DC9877137089F3914FD97C8D2703EB05, b, 0);
OFFSET_ASSERT(_DC9877137089F3914FD97C8D2703EB05, i16, 0);
OFFSET_ASSERT(_DC9877137089F3914FD97C8D2703EB05, i32, 0);
OFFSET_ASSERT(_DC9877137089F3914FD97C8D2703EB05, f32_, 0);

/// Size 0x8.
typedef struct fclNameEntryBlendValue_tag
{
    f32 alpha; ///< 0x0
    f32 blend; ///< 0x4
} fclNameEntryBlendValue;
SIZE_ASSERT(fclNameEntryBlendValue, 8);
OFFSET_ASSERT(fclNameEntryBlendValue, alpha, 0);
OFFSET_ASSERT(fclNameEntryBlendValue, blend, 4);

/// Size 0xF628.
typedef struct fclNameEntryBoardWork_tag
{
    u8 unk0[24]; ///< 0x0
    s32 isActive; ///< 0x18
    u8 unk1c[4]; ///< 0x1C
    s16 state; ///< 0x20
    s16 isExtended; ///< 0x22
    u8 index; ///< 0x24
    u8 unk25[19]; ///< 0x25
    s64 pSprBase; ///< 0x38
    s64 pSprWork; ///< 0x40
    s64 pSprSub; ///< 0x48
    u8 unk50[8]; ///< 0x50
    s64 pTexture; ///< 0x58
    f32 posX; ///< 0x60
    u8 unk64[4]; ///< 0x64
    f32 posY; ///< 0x68
    u8 unk6c[4]; ///< 0x6C
    u8 colorR; ///< 0x70
    u8 colorG; ///< 0x71
    u8 colorB; ///< 0x72
    u8 unk73[1]; ///< 0x73
    u8 lightR; ///< 0x74
    u8 lightG; ///< 0x75
    u8 lightB; ///< 0x76
    u8 unk77[1]; ///< 0x77
    u8 darkR; ///< 0x78
    u8 darkG; ///< 0x79
    u8 darkB; ///< 0x7A
    u8 unk7b[4]; ///< 0x7B
    u8 kind; ///< 0x7F
    u8 tintR; ///< 0x80
    u8 tintG; ///< 0x81
    u8 tintB; ///< 0x82
    u8 alpha; ///< 0x83
    u8 unk84[3]; ///< 0x84
    u8 subState; ///< 0x87
    u8 unk88[3]; ///< 0x88
    u8 anmIdx; ///< 0x8B
    u8 anmNum; ///< 0x8C
    u8 anmMode; ///< 0x8D
    u8 slotA; ///< 0x8E
    u8 slotB; ///< 0x8F
    u8 slotC; ///< 0x90
    u8 unk91[2]; ///< 0x91
    u8 waitTime; ///< 0x93
    u8 unk94[3]; ///< 0x94
    u8 inputA; ///< 0x97
    u8 inputB; ///< 0x98
    u8 inputC; ///< 0x99
    u8 rowIdx; ///< 0x9A
    u8 colIdx; ///< 0x9B
    u8 slotIdx; ///< 0x9C
    u8 selIdx; ///< 0x9D
    u8 prevIdx; ///< 0x9E
    u8 nextIdx; ///< 0x9F
    u8 prevTintR; ///< 0xA0
    u8 prevTintG; ///< 0xA1
    u8 prevTintB; ///< 0xA2
    u8 unka3[5]; ///< 0xA3
    u8 isDone; ///< 0xA8
    u8 unka9[7]; ///< 0xA9
    f32 timer; ///< 0xB0
    u8 isReady; ///< 0xB4
    u8 prevState; ///< 0xB5
    u8 unkb6[6]; ///< 0xB6
    f32 fadeTimer; ///< 0xBC
    u8 unkc0[1]; ///< 0xC0
    u8 isStart; ///< 0xC1
    u8 unkc2[6]; ///< 0xC2
    f32 phase; ///< 0xC8
    u8 unkcc[20]; ///< 0xCC
    f32 ofsX; ///< 0xE0
    f32 ofsY; ///< 0xE4
    u8 unke8[24]; ///< 0xE8
    f32 baseX; ///< 0x100
    f32 baseY; ///< 0x104
    u8 unk108[24]; ///< 0x108
    f32 tgtX; ///< 0x120
    f32 tgtY; ///< 0x124
    u8 unk128[24]; ///< 0x128
    f32 homeX; ///< 0x140
    f32 homeY; ///< 0x144
    u8 unk148[52]; ///< 0x148
    f32 speedX; ///< 0x17C
    f32 speedY; ///< 0x180
    u8 unk184[188]; ///< 0x184
    s32 width; ///< 0x240
    u8 unk244[12]; ///< 0x244
    s32 height; ///< 0x250
    u8 unk254[40]; ///< 0x254
    f32 field_27c; ///< 0x27C
    f32 field_280; ///< 0x280
    f32 field_284; ///< 0x284
    f32 field_288; ///< 0x288
    f32 field_28c; ///< 0x28C
    f32 field_290; ///< 0x290
    f32 field_294; ///< 0x294
    f32 field_298; ///< 0x298
    u8 unk29c[8]; ///< 0x29C
    f32 anchorX; ///< 0x2A4
    f32 anchorY; ///< 0x2A8
    u8 align; ///< 0x2AC
    u8 unk2ad[3]; ///< 0x2AD
    f32 dispX; ///< 0x2B0
    f32 dispY; ///< 0x2B4
    u8 unk2b8[16]; ///< 0x2B8
    f32 dispRot; ///< 0x2C8
    u8 unk2cc[84]; ///< 0x2CC
    f32 pivotX; ///< 0x320
    f32 pivotY; ///< 0x324
    u8 unk328[16]; ///< 0x328
    f32 shiftX; ///< 0x338
    u8 unk33c[8]; ///< 0x33C
    f32 scaleX; ///< 0x344
    f32 scaleY; ///< 0x348
    u8 unk34c[16]; ///< 0x34C
    gfdCommonVec2 origin; ///< 0x35C
    u8 unk364[24]; ///< 0x364
    f32 minWidth; ///< 0x37C
    f32 minHeight; ///< 0x380
    u8 unk384[100]; ///< 0x384
    f32 leftX; ///< 0x3E8
    f32 topX; ///< 0x3EC
    f32 rightX; ///< 0x3F0
    f32 bottomX; ///< 0x3F4
    f32 centerX; ///< 0x3F8
    f32 leftY; ///< 0x3FC
    f32 topY; ///< 0x400
    f32 rightY; ///< 0x404
    f32 bottomY; ///< 0x408
    f32 centerY; ///< 0x40C
    u8 unk410[40]; ///< 0x410
    f32 insetLeft; ///< 0x438
    f32 insetTop; ///< 0x43C
    f32 insetRight; ///< 0x440
    f32 insetBottom; ///< 0x444
    f32 insetCenter; ///< 0x448
    u8 unk44c[48]; ///< 0x44C
    f32 fadeAmt; ///< 0x47C
    u8 unk480[16]; ///< 0x480
    f32 hitRadius; ///< 0x490
    u8 unk494[16]; ///< 0x494
    f32 slideX; ///< 0x4A4
    u8 unk4a8[16]; ///< 0x4A8
    f32 slideY; ///< 0x4B8
    u8 unk4bc[16]; ///< 0x4BC
    f32 gaugeVal; ///< 0x4CC
    u8 unk4d0[4]; ///< 0x4D0
    u8 gaugeMode; ///< 0x4D4
    u8 unk4d5[11]; ///< 0x4D5
    f32 gaugeMax; ///< 0x4E0
    u8 unk4e4[16]; ///< 0x4E4
    f32 barFrom; ///< 0x4F4
    u8 unk4f8[16]; ///< 0x4F8
    f32 barTo; ///< 0x508
    u8 unk50c[16]; ///< 0x50C
    f32 barNext; ///< 0x51C
    u8 unk520[160]; ///< 0x520
    f32 edgeL; ///< 0x5C0
    f32 edgeR; ///< 0x5C4
    u8 unk5c8[4]; ///< 0x5C8
    _C3AD596546F8B2B617B3DDAC6587CCD2 blendFromX; ///< 0x5CC
    _C3AD596546F8B2B617B3DDAC6587CCD2 blendFromY; ///< 0x5D0
    f32 blendOutX; ///< 0x5D4
    f32 blendOutY; ///< 0x5D8
    _C3AD596546F8B2B617B3DDAC6587CCD2 blendToX; ///< 0x5DC
    _C3AD596546F8B2B617B3DDAC6587CCD2 blendToY; ///< 0x5E0
    _C3AD596546F8B2B617B3DDAC6587CCD2 blendT; ///< 0x5E4
    u8 unk5e8[4]; ///< 0x5E8
    f32 fromX; ///< 0x5EC
    f32 fromY; ///< 0x5F0
    f32 toX; ///< 0x5F4
    f32 toY; ///< 0x5F8
    u8 unk5fc[8]; ///< 0x5FC
    f32 progX; ///< 0x604
    f32 endX; ///< 0x608
    f32 fromZ; ///< 0x60C
    f32 fromW; ///< 0x610
    f32 toZ; ///< 0x614
    f32 toW; ///< 0x618
    u8 unk61c[8]; ///< 0x61C
    f32 progY; ///< 0x624
    f32 endY; ///< 0x628
    f32 fromS; ///< 0x62C
    f32 fromT; ///< 0x630
    f32 toS; ///< 0x634
    f32 toT; ///< 0x638
    u8 unk63c[8]; ///< 0x63C
    f32 progZ; ///< 0x644
    f32 endZ; ///< 0x648
    f32 fromU; ///< 0x64C
    f32 fromV; ///< 0x650
    f32 toU; ///< 0x654
    f32 toV; ///< 0x658
    u8 unk65c[8]; ///< 0x65C
    f32 progW; ///< 0x664
    f32 endW; ///< 0x668
    u8 unk66c[64]; ///< 0x66C
    f32 cellSizeX; ///< 0x6AC
    f32 field_6b0; ///< 0x6B0
    f32 cellStepX; ///< 0x6B4
    f32 field_6b8; ///< 0x6B8
    u8 unk6bc[8]; ///< 0x6BC
    s32 isDirty; ///< 0x6C4
    u8 unk6c8[36]; ///< 0x6C8
    f32 charSizeX; ///< 0x6EC
    f32 field_6f0; ///< 0x6F0
    f32 charStepX; ///< 0x6F4
    f32 field_6f8; ///< 0x6F8
    u8 unk6fc[8]; ///< 0x6FC
    s32 needRedraw; ///< 0x704
    u8 unk708[68]; ///< 0x708
    _C3AD596546F8B2B617B3DDAC6587CCD2 animFromX; ///< 0x74C
    _C3AD596546F8B2B617B3DDAC6587CCD2 animFromY; ///< 0x750
    _C3AD596546F8B2B617B3DDAC6587CCD2 animToX; ///< 0x754
    _C3AD596546F8B2B617B3DDAC6587CCD2 animToY; ///< 0x758
    u8 unk75c[8]; ///< 0x75C
    _C3AD596546F8B2B617B3DDAC6587CCD2 slideTimer; ///< 0x764
    f32 slideMax; ///< 0x768
    u8 unk76c[32]; ///< 0x76C
    _C3AD596546F8B2B617B3DDAC6587CCD2 subFromX; ///< 0x78C
    _C3AD596546F8B2B617B3DDAC6587CCD2 subFromY; ///< 0x790
    _C3AD596546F8B2B617B3DDAC6587CCD2 subToX; ///< 0x794
    _C3AD596546F8B2B617B3DDAC6587CCD2 subToY; ///< 0x798
    u8 unk79c[8]; ///< 0x79C
    _C3AD596546F8B2B617B3DDAC6587CCD2 holdTimer; ///< 0x7A4
    f32 holdMax; ///< 0x7A8
    u8 unk7ac[32]; ///< 0x7AC
    f32 slideFromX; ///< 0x7CC
    f32 field_7d0; ///< 0x7D0
    f32 slideToX; ///< 0x7D4
    f32 field_7d8; ///< 0x7D8
    s32 prevStep; ///< 0x7DC
    s64 baseScale; ///< 0x7E0
    f32 cellPosX; ///< 0x7E8
    f32 normOffX; ///< 0x7EC
    f32 field_7f0; ///< 0x7F0
    f32 selOffX; ///< 0x7F4
    f32 field_7f8; ///< 0x7F8
    f32 animOffX; ///< 0x7FC
    f32 field_800; ///< 0x800
    s32 cellMode; ///< 0x804
    f32 cellPosY; ///< 0x808
    f32 leftOffX; ///< 0x80C
    f32 field_810; ///< 0x810
    f32 rightOffX; ///< 0x814
    f32 field_818; ///< 0x818
    f32 edgeOffX; ///< 0x81C
    f32 field_820; ///< 0x820
    s32 cellCount; ///< 0x824
    f32 cellPosZ; ///< 0x828
    f32 fullOffX; ///< 0x82C
    f32 field_830; ///< 0x830
    f32 maxOffX; ///< 0x834
    f32 field_838; ///< 0x838
    f32 extOffX; ///< 0x83C
    f32 field_840; ///< 0x840
    s32 cellFlag; ///< 0x844
    f32 cellPosW; ///< 0x848
    u8 unk84c[1132]; ///< 0x84C
    u8 isPending; ///< 0xCB8
    u8 unkcb9[1831]; ///< 0xCB9
    s64 unk13e0; ///< 0x13E0
    u8 unk13e8[56]; ///< 0x13E8
    s64 unk1420; ///< 0x1420
    u8 unk1428[56]; ///< 0x1428
    s64 unk1460; ///< 0x1460
    u8 unk1468[56]; ///< 0x1468
    s64 unk14a0; ///< 0x14A0
    u8 unk14a8[2588]; ///< 0x14A8
    s32 curIdx; ///< 0x1EC4
    s32 curStep; ///< 0x1EC8
    u8 unk1ecc[4]; ///< 0x1ECC
    s16 isOn; ///< 0x1ED0
    u8 unk1ed2[1542]; ///< 0x1ED2
    u16 nameBuf[512]; ///< 0x24D8
    s16 inputHold; ///< 0x28D8
    s16 inputPress; ///< 0x28DA
    s16 inputRelease; ///< 0x28DC
    s16 inputRepeat; ///< 0x28DE
    s16 inputCancel; ///< 0x28E0
    s16 inputDecide; ///< 0x28E2
    s16 inputUp; ///< 0x28E4
    s16 inputDown; ///< 0x28E6
    s16 inputLeft; ///< 0x28E8
    s16 inputRight; ///< 0x28EA
    s16 inputSubmit; ///< 0x28EC
    s16 inputCheck; ///< 0x28EE
    u8 unk28f0[1000]; ///< 0x28F0
    s32 numTop; ///< 0x2CD8
    s32 numBottom; ///< 0x2CDC
    s32 hasCursor; ///< 0x2CE0
    s32 baseIdx; ///< 0x2CE4
    s32 extraIdx; ///< 0x2CE8
    s32 totalIdx; ///< 0x2CEC
    u8 unk2cf0[16]; ///< 0x2CF0
    _98941AE0DA0456EEDF8DECB24F052F31 flagBits; ///< 0x2D00
    u8 unk2d02[26]; ///< 0x2D02
    s32 isEditing; ///< 0x2D1C
    u8 unk2d20[512]; ///< 0x2D20
    _DC9877137089F3914FD97C8D2703EB05 entryNum; ///< 0x2F20
    s32 prevEntryNum; ///< 0x2F24
    u8 unk2f28[8]; ///< 0x2F28
    s32 savedIdx; ///< 0x2F30
    u8 unk2f34[4]; ///< 0x2F34
    s16 kindId; ///< 0x2F38
    s16 modeId; ///< 0x2F3A
    s16 subKind; ///< 0x2F3C
    s16 charId; ///< 0x2F3E
    f32 curRate; ///< 0x2F40
    f32 scrollPos; ///< 0x2F44
    u8 isLocked; ///< 0x2F48
    u8 isVisible; ///< 0x2F49
    u8 unk2f4a[262]; ///< 0x2F4A
    u8 pendingBits; ///< 0x3050
    u8 unk3051[7]; ///< 0x3051
    _C3AD596546F8B2B617B3DDAC6587CCD2 animTimer; ///< 0x3058
    u8 unk305c[4]; ///< 0x305C
    s16 animPhase; ///< 0x3060
    u8 unk3062[278]; ///< 0x3062
    _C3AD596546F8B2B617B3DDAC6587CCD2 fadeTime; ///< 0x3178
    _C3AD596546F8B2B617B3DDAC6587CCD2 slideTime; ///< 0x317C
    u8 unk3180[4]; ///< 0x3180
    s32 frameCount; ///< 0x3184
    u8 unk3188[984]; ///< 0x3188
    s64 unk3560; ///< 0x3560
    u8 unk3568[56]; ///< 0x3568
    s64 unk35a0; ///< 0x35A0
    u8 unk35a8[440]; ///< 0x35A8
    s64 unk3760; ///< 0x3760
    u8 unk3768[56]; ///< 0x3768
    s64 unk37a0; ///< 0x37A0
    u8 unk37a8[1720]; ///< 0x37A8
    s64 unk3e60; ///< 0x3E60
    u8 unk3e68[56]; ///< 0x3E68
    s64 unk3ea0; ///< 0x3EA0
    u8 unk3ea8[184]; ///< 0x3EA8
    s64 unk3f60; ///< 0x3F60
    u8 unk3f68[56]; ///< 0x3F68
    s64 unk3fa0; ///< 0x3FA0
    u8 unk3fa8[56]; ///< 0x3FA8
    s64 unk3fe0; ///< 0x3FE0
    u8 unk3fe8[120]; ///< 0x3FE8
    s64 unk4060; ///< 0x4060
    u8 unk4068[56]; ///< 0x4068
    s64 unk40a0; ///< 0x40A0
    u8 unk40a8[56]; ///< 0x40A8
    s64 unk40e0; ///< 0x40E0
    u8 unk40e8[120]; ///< 0x40E8
    s64 unk4160; ///< 0x4160
    u8 unk4168[56]; ///< 0x4168
    s64 unk41a0; ///< 0x41A0
    u8 unk41a8[56]; ///< 0x41A8
    s64 unk41e0; ///< 0x41E0
    u8 unk41e8[46136]; ///< 0x41E8
    s64 unkf620; ///< 0xF620
} fclNameEntryBoardWork;
SIZE_ASSERT(fclNameEntryBoardWork, 63016);
OFFSET_ASSERT(fclNameEntryBoardWork, unk0, 0);
OFFSET_ASSERT(fclNameEntryBoardWork, isActive, 24);
OFFSET_ASSERT(fclNameEntryBoardWork, unk1c, 28);
OFFSET_ASSERT(fclNameEntryBoardWork, state, 32);
OFFSET_ASSERT(fclNameEntryBoardWork, isExtended, 34);
OFFSET_ASSERT(fclNameEntryBoardWork, index, 36);
OFFSET_ASSERT(fclNameEntryBoardWork, unk25, 37);
OFFSET_ASSERT(fclNameEntryBoardWork, pSprBase, 56);
OFFSET_ASSERT(fclNameEntryBoardWork, pSprWork, 64);
OFFSET_ASSERT(fclNameEntryBoardWork, pSprSub, 72);
OFFSET_ASSERT(fclNameEntryBoardWork, unk50, 80);
OFFSET_ASSERT(fclNameEntryBoardWork, pTexture, 88);
OFFSET_ASSERT(fclNameEntryBoardWork, posX, 96);
OFFSET_ASSERT(fclNameEntryBoardWork, unk64, 100);
OFFSET_ASSERT(fclNameEntryBoardWork, posY, 104);
OFFSET_ASSERT(fclNameEntryBoardWork, unk6c, 108);
OFFSET_ASSERT(fclNameEntryBoardWork, colorR, 112);
OFFSET_ASSERT(fclNameEntryBoardWork, colorG, 113);
OFFSET_ASSERT(fclNameEntryBoardWork, colorB, 114);
OFFSET_ASSERT(fclNameEntryBoardWork, unk73, 115);
OFFSET_ASSERT(fclNameEntryBoardWork, lightR, 116);
OFFSET_ASSERT(fclNameEntryBoardWork, lightG, 117);
OFFSET_ASSERT(fclNameEntryBoardWork, lightB, 118);
OFFSET_ASSERT(fclNameEntryBoardWork, unk77, 119);
OFFSET_ASSERT(fclNameEntryBoardWork, darkR, 120);
OFFSET_ASSERT(fclNameEntryBoardWork, darkG, 121);
OFFSET_ASSERT(fclNameEntryBoardWork, darkB, 122);
OFFSET_ASSERT(fclNameEntryBoardWork, unk7b, 123);
OFFSET_ASSERT(fclNameEntryBoardWork, kind, 127);
OFFSET_ASSERT(fclNameEntryBoardWork, tintR, 128);
OFFSET_ASSERT(fclNameEntryBoardWork, tintG, 129);
OFFSET_ASSERT(fclNameEntryBoardWork, tintB, 130);
OFFSET_ASSERT(fclNameEntryBoardWork, alpha, 131);
OFFSET_ASSERT(fclNameEntryBoardWork, unk84, 132);
OFFSET_ASSERT(fclNameEntryBoardWork, subState, 135);
OFFSET_ASSERT(fclNameEntryBoardWork, unk88, 136);
OFFSET_ASSERT(fclNameEntryBoardWork, anmIdx, 139);
OFFSET_ASSERT(fclNameEntryBoardWork, anmNum, 140);
OFFSET_ASSERT(fclNameEntryBoardWork, anmMode, 141);
OFFSET_ASSERT(fclNameEntryBoardWork, slotA, 142);
OFFSET_ASSERT(fclNameEntryBoardWork, slotB, 143);
OFFSET_ASSERT(fclNameEntryBoardWork, slotC, 144);
OFFSET_ASSERT(fclNameEntryBoardWork, unk91, 145);
OFFSET_ASSERT(fclNameEntryBoardWork, waitTime, 147);
OFFSET_ASSERT(fclNameEntryBoardWork, unk94, 148);
OFFSET_ASSERT(fclNameEntryBoardWork, inputA, 151);
OFFSET_ASSERT(fclNameEntryBoardWork, inputB, 152);
OFFSET_ASSERT(fclNameEntryBoardWork, inputC, 153);
OFFSET_ASSERT(fclNameEntryBoardWork, rowIdx, 154);
OFFSET_ASSERT(fclNameEntryBoardWork, colIdx, 155);
OFFSET_ASSERT(fclNameEntryBoardWork, slotIdx, 156);
OFFSET_ASSERT(fclNameEntryBoardWork, selIdx, 157);
OFFSET_ASSERT(fclNameEntryBoardWork, prevIdx, 158);
OFFSET_ASSERT(fclNameEntryBoardWork, nextIdx, 159);
OFFSET_ASSERT(fclNameEntryBoardWork, prevTintR, 160);
OFFSET_ASSERT(fclNameEntryBoardWork, prevTintG, 161);
OFFSET_ASSERT(fclNameEntryBoardWork, prevTintB, 162);
OFFSET_ASSERT(fclNameEntryBoardWork, unka3, 163);
OFFSET_ASSERT(fclNameEntryBoardWork, isDone, 168);
OFFSET_ASSERT(fclNameEntryBoardWork, unka9, 169);
OFFSET_ASSERT(fclNameEntryBoardWork, timer, 176);
OFFSET_ASSERT(fclNameEntryBoardWork, isReady, 180);
OFFSET_ASSERT(fclNameEntryBoardWork, prevState, 181);
OFFSET_ASSERT(fclNameEntryBoardWork, unkb6, 182);
OFFSET_ASSERT(fclNameEntryBoardWork, fadeTimer, 188);
OFFSET_ASSERT(fclNameEntryBoardWork, unkc0, 192);
OFFSET_ASSERT(fclNameEntryBoardWork, isStart, 193);
OFFSET_ASSERT(fclNameEntryBoardWork, unkc2, 194);
OFFSET_ASSERT(fclNameEntryBoardWork, phase, 200);
OFFSET_ASSERT(fclNameEntryBoardWork, unkcc, 204);
OFFSET_ASSERT(fclNameEntryBoardWork, ofsX, 224);
OFFSET_ASSERT(fclNameEntryBoardWork, ofsY, 228);
OFFSET_ASSERT(fclNameEntryBoardWork, unke8, 232);
OFFSET_ASSERT(fclNameEntryBoardWork, baseX, 256);
OFFSET_ASSERT(fclNameEntryBoardWork, baseY, 260);
OFFSET_ASSERT(fclNameEntryBoardWork, unk108, 264);
OFFSET_ASSERT(fclNameEntryBoardWork, tgtX, 288);
OFFSET_ASSERT(fclNameEntryBoardWork, tgtY, 292);
OFFSET_ASSERT(fclNameEntryBoardWork, unk128, 296);
OFFSET_ASSERT(fclNameEntryBoardWork, homeX, 320);
OFFSET_ASSERT(fclNameEntryBoardWork, homeY, 324);
OFFSET_ASSERT(fclNameEntryBoardWork, unk148, 328);
OFFSET_ASSERT(fclNameEntryBoardWork, speedX, 380);
OFFSET_ASSERT(fclNameEntryBoardWork, speedY, 384);
OFFSET_ASSERT(fclNameEntryBoardWork, unk184, 388);
OFFSET_ASSERT(fclNameEntryBoardWork, width, 576);
OFFSET_ASSERT(fclNameEntryBoardWork, unk244, 580);
OFFSET_ASSERT(fclNameEntryBoardWork, height, 592);
OFFSET_ASSERT(fclNameEntryBoardWork, unk254, 596);
OFFSET_ASSERT(fclNameEntryBoardWork, field_27c, 636);
OFFSET_ASSERT(fclNameEntryBoardWork, field_280, 640);
OFFSET_ASSERT(fclNameEntryBoardWork, field_284, 644);
OFFSET_ASSERT(fclNameEntryBoardWork, field_288, 648);
OFFSET_ASSERT(fclNameEntryBoardWork, field_28c, 652);
OFFSET_ASSERT(fclNameEntryBoardWork, field_290, 656);
OFFSET_ASSERT(fclNameEntryBoardWork, field_294, 660);
OFFSET_ASSERT(fclNameEntryBoardWork, field_298, 664);
OFFSET_ASSERT(fclNameEntryBoardWork, unk29c, 668);
OFFSET_ASSERT(fclNameEntryBoardWork, anchorX, 676);
OFFSET_ASSERT(fclNameEntryBoardWork, anchorY, 680);
OFFSET_ASSERT(fclNameEntryBoardWork, align, 684);
OFFSET_ASSERT(fclNameEntryBoardWork, unk2ad, 685);
OFFSET_ASSERT(fclNameEntryBoardWork, dispX, 688);
OFFSET_ASSERT(fclNameEntryBoardWork, dispY, 692);
OFFSET_ASSERT(fclNameEntryBoardWork, unk2b8, 696);
OFFSET_ASSERT(fclNameEntryBoardWork, dispRot, 712);
OFFSET_ASSERT(fclNameEntryBoardWork, unk2cc, 716);
OFFSET_ASSERT(fclNameEntryBoardWork, pivotX, 800);
OFFSET_ASSERT(fclNameEntryBoardWork, pivotY, 804);
OFFSET_ASSERT(fclNameEntryBoardWork, unk328, 808);
OFFSET_ASSERT(fclNameEntryBoardWork, shiftX, 824);
OFFSET_ASSERT(fclNameEntryBoardWork, unk33c, 828);
OFFSET_ASSERT(fclNameEntryBoardWork, scaleX, 836);
OFFSET_ASSERT(fclNameEntryBoardWork, scaleY, 840);
OFFSET_ASSERT(fclNameEntryBoardWork, unk34c, 844);
OFFSET_ASSERT(fclNameEntryBoardWork, origin, 860);
OFFSET_ASSERT(fclNameEntryBoardWork, unk364, 868);
OFFSET_ASSERT(fclNameEntryBoardWork, minWidth, 892);
OFFSET_ASSERT(fclNameEntryBoardWork, minHeight, 896);
OFFSET_ASSERT(fclNameEntryBoardWork, unk384, 900);
OFFSET_ASSERT(fclNameEntryBoardWork, leftX, 1000);
OFFSET_ASSERT(fclNameEntryBoardWork, topX, 1004);
OFFSET_ASSERT(fclNameEntryBoardWork, rightX, 1008);
OFFSET_ASSERT(fclNameEntryBoardWork, bottomX, 1012);
OFFSET_ASSERT(fclNameEntryBoardWork, centerX, 1016);
OFFSET_ASSERT(fclNameEntryBoardWork, leftY, 1020);
OFFSET_ASSERT(fclNameEntryBoardWork, topY, 1024);
OFFSET_ASSERT(fclNameEntryBoardWork, rightY, 1028);
OFFSET_ASSERT(fclNameEntryBoardWork, bottomY, 1032);
OFFSET_ASSERT(fclNameEntryBoardWork, centerY, 1036);
OFFSET_ASSERT(fclNameEntryBoardWork, unk410, 1040);
OFFSET_ASSERT(fclNameEntryBoardWork, insetLeft, 1080);
OFFSET_ASSERT(fclNameEntryBoardWork, insetTop, 1084);
OFFSET_ASSERT(fclNameEntryBoardWork, insetRight, 1088);
OFFSET_ASSERT(fclNameEntryBoardWork, insetBottom, 1092);
OFFSET_ASSERT(fclNameEntryBoardWork, insetCenter, 1096);
OFFSET_ASSERT(fclNameEntryBoardWork, unk44c, 1100);
OFFSET_ASSERT(fclNameEntryBoardWork, fadeAmt, 1148);
OFFSET_ASSERT(fclNameEntryBoardWork, unk480, 1152);
OFFSET_ASSERT(fclNameEntryBoardWork, hitRadius, 1168);
OFFSET_ASSERT(fclNameEntryBoardWork, unk494, 1172);
OFFSET_ASSERT(fclNameEntryBoardWork, slideX, 1188);
OFFSET_ASSERT(fclNameEntryBoardWork, unk4a8, 1192);
OFFSET_ASSERT(fclNameEntryBoardWork, slideY, 1208);
OFFSET_ASSERT(fclNameEntryBoardWork, unk4bc, 1212);
OFFSET_ASSERT(fclNameEntryBoardWork, gaugeVal, 1228);
OFFSET_ASSERT(fclNameEntryBoardWork, unk4d0, 1232);
OFFSET_ASSERT(fclNameEntryBoardWork, gaugeMode, 1236);
OFFSET_ASSERT(fclNameEntryBoardWork, unk4d5, 1237);
OFFSET_ASSERT(fclNameEntryBoardWork, gaugeMax, 1248);
OFFSET_ASSERT(fclNameEntryBoardWork, unk4e4, 1252);
OFFSET_ASSERT(fclNameEntryBoardWork, barFrom, 1268);
OFFSET_ASSERT(fclNameEntryBoardWork, unk4f8, 1272);
OFFSET_ASSERT(fclNameEntryBoardWork, barTo, 1288);
OFFSET_ASSERT(fclNameEntryBoardWork, unk50c, 1292);
OFFSET_ASSERT(fclNameEntryBoardWork, barNext, 1308);
OFFSET_ASSERT(fclNameEntryBoardWork, unk520, 1312);
OFFSET_ASSERT(fclNameEntryBoardWork, edgeL, 1472);
OFFSET_ASSERT(fclNameEntryBoardWork, edgeR, 1476);
OFFSET_ASSERT(fclNameEntryBoardWork, unk5c8, 1480);
OFFSET_ASSERT(fclNameEntryBoardWork, blendFromX, 1484);
OFFSET_ASSERT(fclNameEntryBoardWork, blendFromY, 1488);
OFFSET_ASSERT(fclNameEntryBoardWork, blendOutX, 1492);
OFFSET_ASSERT(fclNameEntryBoardWork, blendOutY, 1496);
OFFSET_ASSERT(fclNameEntryBoardWork, blendToX, 1500);
OFFSET_ASSERT(fclNameEntryBoardWork, blendToY, 1504);
OFFSET_ASSERT(fclNameEntryBoardWork, blendT, 1508);
OFFSET_ASSERT(fclNameEntryBoardWork, unk5e8, 1512);
OFFSET_ASSERT(fclNameEntryBoardWork, fromX, 1516);
OFFSET_ASSERT(fclNameEntryBoardWork, fromY, 1520);
OFFSET_ASSERT(fclNameEntryBoardWork, toX, 1524);
OFFSET_ASSERT(fclNameEntryBoardWork, toY, 1528);
OFFSET_ASSERT(fclNameEntryBoardWork, unk5fc, 1532);
OFFSET_ASSERT(fclNameEntryBoardWork, progX, 1540);
OFFSET_ASSERT(fclNameEntryBoardWork, endX, 1544);
OFFSET_ASSERT(fclNameEntryBoardWork, fromZ, 1548);
OFFSET_ASSERT(fclNameEntryBoardWork, fromW, 1552);
OFFSET_ASSERT(fclNameEntryBoardWork, toZ, 1556);
OFFSET_ASSERT(fclNameEntryBoardWork, toW, 1560);
OFFSET_ASSERT(fclNameEntryBoardWork, unk61c, 1564);
OFFSET_ASSERT(fclNameEntryBoardWork, progY, 1572);
OFFSET_ASSERT(fclNameEntryBoardWork, endY, 1576);
OFFSET_ASSERT(fclNameEntryBoardWork, fromS, 1580);
OFFSET_ASSERT(fclNameEntryBoardWork, fromT, 1584);
OFFSET_ASSERT(fclNameEntryBoardWork, toS, 1588);
OFFSET_ASSERT(fclNameEntryBoardWork, toT, 1592);
OFFSET_ASSERT(fclNameEntryBoardWork, unk63c, 1596);
OFFSET_ASSERT(fclNameEntryBoardWork, progZ, 1604);
OFFSET_ASSERT(fclNameEntryBoardWork, endZ, 1608);
OFFSET_ASSERT(fclNameEntryBoardWork, fromU, 1612);
OFFSET_ASSERT(fclNameEntryBoardWork, fromV, 1616);
OFFSET_ASSERT(fclNameEntryBoardWork, toU, 1620);
OFFSET_ASSERT(fclNameEntryBoardWork, toV, 1624);
OFFSET_ASSERT(fclNameEntryBoardWork, unk65c, 1628);
OFFSET_ASSERT(fclNameEntryBoardWork, progW, 1636);
OFFSET_ASSERT(fclNameEntryBoardWork, endW, 1640);
OFFSET_ASSERT(fclNameEntryBoardWork, unk66c, 1644);
OFFSET_ASSERT(fclNameEntryBoardWork, cellSizeX, 1708);
OFFSET_ASSERT(fclNameEntryBoardWork, field_6b0, 1712);
OFFSET_ASSERT(fclNameEntryBoardWork, cellStepX, 1716);
OFFSET_ASSERT(fclNameEntryBoardWork, field_6b8, 1720);
OFFSET_ASSERT(fclNameEntryBoardWork, unk6bc, 1724);
OFFSET_ASSERT(fclNameEntryBoardWork, isDirty, 1732);
OFFSET_ASSERT(fclNameEntryBoardWork, unk6c8, 1736);
OFFSET_ASSERT(fclNameEntryBoardWork, charSizeX, 1772);
OFFSET_ASSERT(fclNameEntryBoardWork, field_6f0, 1776);
OFFSET_ASSERT(fclNameEntryBoardWork, charStepX, 1780);
OFFSET_ASSERT(fclNameEntryBoardWork, field_6f8, 1784);
OFFSET_ASSERT(fclNameEntryBoardWork, unk6fc, 1788);
OFFSET_ASSERT(fclNameEntryBoardWork, needRedraw, 1796);
OFFSET_ASSERT(fclNameEntryBoardWork, unk708, 1800);
OFFSET_ASSERT(fclNameEntryBoardWork, animFromX, 1868);
OFFSET_ASSERT(fclNameEntryBoardWork, animFromY, 1872);
OFFSET_ASSERT(fclNameEntryBoardWork, animToX, 1876);
OFFSET_ASSERT(fclNameEntryBoardWork, animToY, 1880);
OFFSET_ASSERT(fclNameEntryBoardWork, unk75c, 1884);
OFFSET_ASSERT(fclNameEntryBoardWork, slideTimer, 1892);
OFFSET_ASSERT(fclNameEntryBoardWork, slideMax, 1896);
OFFSET_ASSERT(fclNameEntryBoardWork, unk76c, 1900);
OFFSET_ASSERT(fclNameEntryBoardWork, subFromX, 1932);
OFFSET_ASSERT(fclNameEntryBoardWork, subFromY, 1936);
OFFSET_ASSERT(fclNameEntryBoardWork, subToX, 1940);
OFFSET_ASSERT(fclNameEntryBoardWork, subToY, 1944);
OFFSET_ASSERT(fclNameEntryBoardWork, unk79c, 1948);
OFFSET_ASSERT(fclNameEntryBoardWork, holdTimer, 1956);
OFFSET_ASSERT(fclNameEntryBoardWork, holdMax, 1960);
OFFSET_ASSERT(fclNameEntryBoardWork, unk7ac, 1964);
OFFSET_ASSERT(fclNameEntryBoardWork, slideFromX, 1996);
OFFSET_ASSERT(fclNameEntryBoardWork, field_7d0, 2000);
OFFSET_ASSERT(fclNameEntryBoardWork, slideToX, 2004);
OFFSET_ASSERT(fclNameEntryBoardWork, field_7d8, 2008);
OFFSET_ASSERT(fclNameEntryBoardWork, prevStep, 2012);
OFFSET_ASSERT(fclNameEntryBoardWork, baseScale, 2016);
OFFSET_ASSERT(fclNameEntryBoardWork, cellPosX, 2024);
OFFSET_ASSERT(fclNameEntryBoardWork, normOffX, 2028);
OFFSET_ASSERT(fclNameEntryBoardWork, field_7f0, 2032);
OFFSET_ASSERT(fclNameEntryBoardWork, selOffX, 2036);
OFFSET_ASSERT(fclNameEntryBoardWork, field_7f8, 2040);
OFFSET_ASSERT(fclNameEntryBoardWork, animOffX, 2044);
OFFSET_ASSERT(fclNameEntryBoardWork, field_800, 2048);
OFFSET_ASSERT(fclNameEntryBoardWork, cellMode, 2052);
OFFSET_ASSERT(fclNameEntryBoardWork, cellPosY, 2056);
OFFSET_ASSERT(fclNameEntryBoardWork, leftOffX, 2060);
OFFSET_ASSERT(fclNameEntryBoardWork, field_810, 2064);
OFFSET_ASSERT(fclNameEntryBoardWork, rightOffX, 2068);
OFFSET_ASSERT(fclNameEntryBoardWork, field_818, 2072);
OFFSET_ASSERT(fclNameEntryBoardWork, edgeOffX, 2076);
OFFSET_ASSERT(fclNameEntryBoardWork, field_820, 2080);
OFFSET_ASSERT(fclNameEntryBoardWork, cellCount, 2084);
OFFSET_ASSERT(fclNameEntryBoardWork, cellPosZ, 2088);
OFFSET_ASSERT(fclNameEntryBoardWork, fullOffX, 2092);
OFFSET_ASSERT(fclNameEntryBoardWork, field_830, 2096);
OFFSET_ASSERT(fclNameEntryBoardWork, maxOffX, 2100);
OFFSET_ASSERT(fclNameEntryBoardWork, field_838, 2104);
OFFSET_ASSERT(fclNameEntryBoardWork, extOffX, 2108);
OFFSET_ASSERT(fclNameEntryBoardWork, field_840, 2112);
OFFSET_ASSERT(fclNameEntryBoardWork, cellFlag, 2116);
OFFSET_ASSERT(fclNameEntryBoardWork, cellPosW, 2120);
OFFSET_ASSERT(fclNameEntryBoardWork, unk84c, 2124);
OFFSET_ASSERT(fclNameEntryBoardWork, isPending, 3256);
OFFSET_ASSERT(fclNameEntryBoardWork, unkcb9, 3257);
OFFSET_ASSERT(fclNameEntryBoardWork, unk13e0, 5088);
OFFSET_ASSERT(fclNameEntryBoardWork, unk13e8, 5096);
OFFSET_ASSERT(fclNameEntryBoardWork, unk1420, 5152);
OFFSET_ASSERT(fclNameEntryBoardWork, unk1428, 5160);
OFFSET_ASSERT(fclNameEntryBoardWork, unk1460, 5216);
OFFSET_ASSERT(fclNameEntryBoardWork, unk1468, 5224);
OFFSET_ASSERT(fclNameEntryBoardWork, unk14a0, 5280);
OFFSET_ASSERT(fclNameEntryBoardWork, unk14a8, 5288);
OFFSET_ASSERT(fclNameEntryBoardWork, curIdx, 7876);
OFFSET_ASSERT(fclNameEntryBoardWork, curStep, 7880);
OFFSET_ASSERT(fclNameEntryBoardWork, unk1ecc, 7884);
OFFSET_ASSERT(fclNameEntryBoardWork, isOn, 7888);
OFFSET_ASSERT(fclNameEntryBoardWork, unk1ed2, 7890);
OFFSET_ASSERT(fclNameEntryBoardWork, nameBuf, 9432);
OFFSET_ASSERT(fclNameEntryBoardWork, inputHold, 10456);
OFFSET_ASSERT(fclNameEntryBoardWork, inputPress, 10458);
OFFSET_ASSERT(fclNameEntryBoardWork, inputRelease, 10460);
OFFSET_ASSERT(fclNameEntryBoardWork, inputRepeat, 10462);
OFFSET_ASSERT(fclNameEntryBoardWork, inputCancel, 10464);
OFFSET_ASSERT(fclNameEntryBoardWork, inputDecide, 10466);
OFFSET_ASSERT(fclNameEntryBoardWork, inputUp, 10468);
OFFSET_ASSERT(fclNameEntryBoardWork, inputDown, 10470);
OFFSET_ASSERT(fclNameEntryBoardWork, inputLeft, 10472);
OFFSET_ASSERT(fclNameEntryBoardWork, inputRight, 10474);
OFFSET_ASSERT(fclNameEntryBoardWork, inputSubmit, 10476);
OFFSET_ASSERT(fclNameEntryBoardWork, inputCheck, 10478);
OFFSET_ASSERT(fclNameEntryBoardWork, unk28f0, 10480);
OFFSET_ASSERT(fclNameEntryBoardWork, numTop, 11480);
OFFSET_ASSERT(fclNameEntryBoardWork, numBottom, 11484);
OFFSET_ASSERT(fclNameEntryBoardWork, hasCursor, 11488);
OFFSET_ASSERT(fclNameEntryBoardWork, baseIdx, 11492);
OFFSET_ASSERT(fclNameEntryBoardWork, extraIdx, 11496);
OFFSET_ASSERT(fclNameEntryBoardWork, totalIdx, 11500);
OFFSET_ASSERT(fclNameEntryBoardWork, unk2cf0, 11504);
OFFSET_ASSERT(fclNameEntryBoardWork, flagBits, 11520);
OFFSET_ASSERT(fclNameEntryBoardWork, unk2d02, 11522);
OFFSET_ASSERT(fclNameEntryBoardWork, isEditing, 11548);
OFFSET_ASSERT(fclNameEntryBoardWork, unk2d20, 11552);
OFFSET_ASSERT(fclNameEntryBoardWork, entryNum, 12064);
OFFSET_ASSERT(fclNameEntryBoardWork, prevEntryNum, 12068);
OFFSET_ASSERT(fclNameEntryBoardWork, unk2f28, 12072);
OFFSET_ASSERT(fclNameEntryBoardWork, savedIdx, 12080);
OFFSET_ASSERT(fclNameEntryBoardWork, unk2f34, 12084);
OFFSET_ASSERT(fclNameEntryBoardWork, kindId, 12088);
OFFSET_ASSERT(fclNameEntryBoardWork, modeId, 12090);
OFFSET_ASSERT(fclNameEntryBoardWork, subKind, 12092);
OFFSET_ASSERT(fclNameEntryBoardWork, charId, 12094);
OFFSET_ASSERT(fclNameEntryBoardWork, curRate, 12096);
OFFSET_ASSERT(fclNameEntryBoardWork, scrollPos, 12100);
OFFSET_ASSERT(fclNameEntryBoardWork, isLocked, 12104);
OFFSET_ASSERT(fclNameEntryBoardWork, isVisible, 12105);
OFFSET_ASSERT(fclNameEntryBoardWork, unk2f4a, 12106);
OFFSET_ASSERT(fclNameEntryBoardWork, pendingBits, 12368);
OFFSET_ASSERT(fclNameEntryBoardWork, unk3051, 12369);
OFFSET_ASSERT(fclNameEntryBoardWork, animTimer, 12376);
OFFSET_ASSERT(fclNameEntryBoardWork, unk305c, 12380);
OFFSET_ASSERT(fclNameEntryBoardWork, animPhase, 12384);
OFFSET_ASSERT(fclNameEntryBoardWork, unk3062, 12386);
OFFSET_ASSERT(fclNameEntryBoardWork, fadeTime, 12664);
OFFSET_ASSERT(fclNameEntryBoardWork, slideTime, 12668);
OFFSET_ASSERT(fclNameEntryBoardWork, unk3180, 12672);
OFFSET_ASSERT(fclNameEntryBoardWork, frameCount, 12676);
OFFSET_ASSERT(fclNameEntryBoardWork, unk3188, 12680);
OFFSET_ASSERT(fclNameEntryBoardWork, unk3560, 13664);
OFFSET_ASSERT(fclNameEntryBoardWork, unk3568, 13672);
OFFSET_ASSERT(fclNameEntryBoardWork, unk35a0, 13728);
OFFSET_ASSERT(fclNameEntryBoardWork, unk35a8, 13736);
OFFSET_ASSERT(fclNameEntryBoardWork, unk3760, 14176);
OFFSET_ASSERT(fclNameEntryBoardWork, unk3768, 14184);
OFFSET_ASSERT(fclNameEntryBoardWork, unk37a0, 14240);
OFFSET_ASSERT(fclNameEntryBoardWork, unk37a8, 14248);
OFFSET_ASSERT(fclNameEntryBoardWork, unk3e60, 15968);
OFFSET_ASSERT(fclNameEntryBoardWork, unk3e68, 15976);
OFFSET_ASSERT(fclNameEntryBoardWork, unk3ea0, 16032);
OFFSET_ASSERT(fclNameEntryBoardWork, unk3ea8, 16040);
OFFSET_ASSERT(fclNameEntryBoardWork, unk3f60, 16224);
OFFSET_ASSERT(fclNameEntryBoardWork, unk3f68, 16232);
OFFSET_ASSERT(fclNameEntryBoardWork, unk3fa0, 16288);
OFFSET_ASSERT(fclNameEntryBoardWork, unk3fa8, 16296);
OFFSET_ASSERT(fclNameEntryBoardWork, unk3fe0, 16352);
OFFSET_ASSERT(fclNameEntryBoardWork, unk3fe8, 16360);
OFFSET_ASSERT(fclNameEntryBoardWork, unk4060, 16480);
OFFSET_ASSERT(fclNameEntryBoardWork, unk4068, 16488);
OFFSET_ASSERT(fclNameEntryBoardWork, unk40a0, 16544);
OFFSET_ASSERT(fclNameEntryBoardWork, unk40a8, 16552);
OFFSET_ASSERT(fclNameEntryBoardWork, unk40e0, 16608);
OFFSET_ASSERT(fclNameEntryBoardWork, unk40e8, 16616);
OFFSET_ASSERT(fclNameEntryBoardWork, unk4160, 16736);
OFFSET_ASSERT(fclNameEntryBoardWork, unk4168, 16744);
OFFSET_ASSERT(fclNameEntryBoardWork, unk41a0, 16800);
OFFSET_ASSERT(fclNameEntryBoardWork, unk41a8, 16808);
OFFSET_ASSERT(fclNameEntryBoardWork, unk41e0, 16864);
OFFSET_ASSERT(fclNameEntryBoardWork, unk41e8, 16872);
OFFSET_ASSERT(fclNameEntryBoardWork, unkf620, 63008);

/// Size 0x2D20.
typedef struct fclNameEntryCellWork_tag
{
    u8 unk0[36]; ///< 0x0
    u8 isValid; ///< 0x24
    u8 unk25[9395]; ///< 0x25
    s16 charCodes[512]; ///< 0x24D8
    s16 cellCode; ///< 0x28D8
    s16 cellStateA; ///< 0x28DA
    s16 cellStateB; ///< 0x28DC
    s16 cellStateC; ///< 0x28DE
    s16 cellStateD; ///< 0x28E0
    s16 cellStateE; ///< 0x28E2
    s16 cellStateF; ///< 0x28E4
    s16 cellStateG; ///< 0x28E6
    s16 cellStateH; ///< 0x28E8
    s16 cellStateI; ///< 0x28EA
    s16 cellStateJ; ///< 0x28EC
    s16 cellStateK; ///< 0x28EE
    u8 unk28f0[1000]; ///< 0x28F0
    s32 hitCount; ///< 0x2CD8
    s32 flashCount; ///< 0x2CDC
    s32 inputIndex; ///< 0x2CE0
    s32 cursorA; ///< 0x2CE4
    s32 cursorB; ///< 0x2CE8
    s32 cursorC; ///< 0x2CEC
    u8 unk2cf0[44]; ///< 0x2CF0
    s32 isFinished; ///< 0x2D1C
} fclNameEntryCellWork;
SIZE_ASSERT(fclNameEntryCellWork, 11552);
OFFSET_ASSERT(fclNameEntryCellWork, unk0, 0);
OFFSET_ASSERT(fclNameEntryCellWork, isValid, 36);
OFFSET_ASSERT(fclNameEntryCellWork, unk25, 37);
OFFSET_ASSERT(fclNameEntryCellWork, charCodes, 9432);
OFFSET_ASSERT(fclNameEntryCellWork, cellCode, 10456);
OFFSET_ASSERT(fclNameEntryCellWork, cellStateA, 10458);
OFFSET_ASSERT(fclNameEntryCellWork, cellStateB, 10460);
OFFSET_ASSERT(fclNameEntryCellWork, cellStateC, 10462);
OFFSET_ASSERT(fclNameEntryCellWork, cellStateD, 10464);
OFFSET_ASSERT(fclNameEntryCellWork, cellStateE, 10466);
OFFSET_ASSERT(fclNameEntryCellWork, cellStateF, 10468);
OFFSET_ASSERT(fclNameEntryCellWork, cellStateG, 10470);
OFFSET_ASSERT(fclNameEntryCellWork, cellStateH, 10472);
OFFSET_ASSERT(fclNameEntryCellWork, cellStateI, 10474);
OFFSET_ASSERT(fclNameEntryCellWork, cellStateJ, 10476);
OFFSET_ASSERT(fclNameEntryCellWork, cellStateK, 10478);
OFFSET_ASSERT(fclNameEntryCellWork, unk28f0, 10480);
OFFSET_ASSERT(fclNameEntryCellWork, hitCount, 11480);
OFFSET_ASSERT(fclNameEntryCellWork, flashCount, 11484);
OFFSET_ASSERT(fclNameEntryCellWork, inputIndex, 11488);
OFFSET_ASSERT(fclNameEntryCellWork, cursorA, 11492);
OFFSET_ASSERT(fclNameEntryCellWork, cursorB, 11496);
OFFSET_ASSERT(fclNameEntryCellWork, cursorC, 11500);
OFFSET_ASSERT(fclNameEntryCellWork, unk2cf0, 11504);
OFFSET_ASSERT(fclNameEntryCellWork, isFinished, 11548);

/// Size 0xAC.
typedef struct fclNameEntryCursorLayout_tag
{
    u8 unk0[132]; ///< 0x0
    f32 cursorOffX; ///< 0x84
    u8 unk88[24]; ///< 0x88
    f32 cursorScale; ///< 0xA0
    f32 posFrom; ///< 0xA4
    f32 posTo; ///< 0xA8
} fclNameEntryCursorLayout;
SIZE_ASSERT(fclNameEntryCursorLayout, 172);
OFFSET_ASSERT(fclNameEntryCursorLayout, unk0, 0);
OFFSET_ASSERT(fclNameEntryCursorLayout, cursorOffX, 132);
OFFSET_ASSERT(fclNameEntryCursorLayout, unk88, 136);
OFFSET_ASSERT(fclNameEntryCursorLayout, cursorScale, 160);
OFFSET_ASSERT(fclNameEntryCursorLayout, posFrom, 164);
OFFSET_ASSERT(fclNameEntryCursorLayout, posTo, 168);

/// Size 0x10.
typedef struct fclNameEntryInputBuffer_tag
{
    s8 charCode; ///< 0x0
    s8 subCode; ///< 0x1
    u8 unk2[14]; ///< 0x2
} fclNameEntryInputBuffer;
SIZE_ASSERT(fclNameEntryInputBuffer, 16);
OFFSET_ASSERT(fclNameEntryInputBuffer, charCode, 0);
OFFSET_ASSERT(fclNameEntryInputBuffer, subCode, 1);
OFFSET_ASSERT(fclNameEntryInputBuffer, unk2, 2);

/// Size 0x18.
typedef struct fclNameEntryLayout_tag
{
    s64 unk0; ///< 0x0
    s64 unk8; ///< 0x8
    s64 unk10; ///< 0x10
} fclNameEntryLayout_t;
SIZE_ASSERT(fclNameEntryLayout_t, 24);
OFFSET_ASSERT(fclNameEntryLayout_t, unk0, 0);
OFFSET_ASSERT(fclNameEntryLayout_t, unk8, 8);
OFFSET_ASSERT(fclNameEntryLayout_t, unk10, 16);

/// Size 0xAC.
typedef struct fclNameEntryParticleWork_tag
{
    u8 unk0[160]; ///< 0x0
    f32 scaleX; ///< 0xA0
    f32 scaleY; ///< 0xA4
    s32 lifeTime; ///< 0xA8
} fclNameEntryParticleWork;
SIZE_ASSERT(fclNameEntryParticleWork, 172);
OFFSET_ASSERT(fclNameEntryParticleWork, unk0, 0);
OFFSET_ASSERT(fclNameEntryParticleWork, scaleX, 160);
OFFSET_ASSERT(fclNameEntryParticleWork, scaleY, 164);
OFFSET_ASSERT(fclNameEntryParticleWork, lifeTime, 168);

/// Size 0x20.
class fclNameEntryRef
{
public:
    utlAllocator *m_pAllocator; ///< 0x8
    utlRefCounted2 *m_pRefB; ///< 0x10
    utlRefCounted2 *m_pRefA; ///< 0x18

    virtual ~fclNameEntryRef();
    virtual s64 GetList();

    static void operator delete(void *p);
};
SIZE_ASSERT(fclNameEntryRef, 32);
OFFSET_ASSERT(fclNameEntryRef, m_pAllocator, 8);
OFFSET_ASSERT(fclNameEntryRef, m_pRefB, 16);
OFFSET_ASSERT(fclNameEntryRef, m_pRefA, 24);

/// Size 0x3188.
typedef struct fclNameEntryResultWork_tag
{
    u8 unk0[24]; ///< 0x0
    s32 state; ///< 0x18
    u8 unk1c[136]; ///< 0x1C
    f32 fadeTime; ///< 0xA4
    u8 unka8[692]; ///< 0xA8
    f32 unk35c; ///< 0x35C
    f32 unk360; ///< 0x360
    f32 unk364; ///< 0x364
    f32 unk368; ///< 0x368
    f32 unk36c; ///< 0x36C
    f32 unk370; ///< 0x370
    f32 unk374; ///< 0x374
    f32 unk378; ///< 0x378
    u8 unk37c[11788]; ///< 0x37C
} fclNameEntryResultWork;
SIZE_ASSERT(fclNameEntryResultWork, 12680);
OFFSET_ASSERT(fclNameEntryResultWork, unk0, 0);
OFFSET_ASSERT(fclNameEntryResultWork, state, 24);
OFFSET_ASSERT(fclNameEntryResultWork, unk1c, 28);
OFFSET_ASSERT(fclNameEntryResultWork, fadeTime, 164);
OFFSET_ASSERT(fclNameEntryResultWork, unka8, 168);
OFFSET_ASSERT(fclNameEntryResultWork, unk35c, 860);
OFFSET_ASSERT(fclNameEntryResultWork, unk360, 864);
OFFSET_ASSERT(fclNameEntryResultWork, unk364, 868);
OFFSET_ASSERT(fclNameEntryResultWork, unk368, 872);
OFFSET_ASSERT(fclNameEntryResultWork, unk36c, 876);
OFFSET_ASSERT(fclNameEntryResultWork, unk370, 880);
OFFSET_ASSERT(fclNameEntryResultWork, unk374, 884);
OFFSET_ASSERT(fclNameEntryResultWork, unk378, 888);
OFFSET_ASSERT(fclNameEntryResultWork, unk37c, 892);

/// Size 0x20.
typedef struct fclNameEntryTextTransform_tag
{
    f32 posX; ///< 0x0
    f32 posY; ///< 0x4
    f32 sizeX; ///< 0x8
    f32 sizeY; ///< 0xC
    f32 offsetX; ///< 0x10
    f32 offsetY; ///< 0x14
    f32 scaleX; ///< 0x18
    f32 scaleY; ///< 0x1C
} fclNameEntryTextTransform;
SIZE_ASSERT(fclNameEntryTextTransform, 32);
OFFSET_ASSERT(fclNameEntryTextTransform, posX, 0);
OFFSET_ASSERT(fclNameEntryTextTransform, posY, 4);
OFFSET_ASSERT(fclNameEntryTextTransform, sizeX, 8);
OFFSET_ASSERT(fclNameEntryTextTransform, sizeY, 12);
OFFSET_ASSERT(fclNameEntryTextTransform, offsetX, 16);
OFFSET_ASSERT(fclNameEntryTextTransform, offsetY, 20);
OFFSET_ASSERT(fclNameEntryTextTransform, scaleX, 24);
OFFSET_ASSERT(fclNameEntryTextTransform, scaleY, 28);

/// Size 0x14738.
typedef struct fclNameEntryWork_tag
{
    u8 unk0[24]; ///< 0x0
    s32 phase; ///< 0x18
    u8 unk1c[4]; ///< 0x1C
    s16 selectIndex; ///< 0x20
    s16 prevSelectIndex; ///< 0x22
    u8 isEnabled; ///< 0x24
    u8 unk25[1]; ///< 0x25
    u8 isReady; ///< 0x26
    u8 unk27[154]; ///< 0x27
    u8 isDirty; ///< 0xC1
    u8 unkc2[6]; ///< 0xC2
    s32 waitFrames; ///< 0xC8
    u8 unkcc[176]; ///< 0xCC
    f32 blendA; ///< 0x17C
    f32 blendB; ///< 0x180
    f32 blendFromA; ///< 0x184
    f32 blendFromB; ///< 0x188
    f32 blendToA; ///< 0x18C
    f32 blendToB; ///< 0x190
    u8 unk194[32]; ///< 0x194
    f32 timer; ///< 0x1B4
    u8 unk1b8[180]; ///< 0x1B8
    s32 posXRaw; ///< 0x26C
    s32 posYRaw; ///< 0x270
    _C3AD596546F8B2B617B3DDAC6587CCD2 posX; ///< 0x274
    _C3AD596546F8B2B617B3DDAC6587CCD2 posY; ///< 0x278
    u8 unk27c[32]; ///< 0x27C
    s32 pendingCount; ///< 0x29C
    u8 unk2a0[468]; ///< 0x2A0
    f32 scaleStartX; ///< 0x474
    f32 field_478; ///< 0x478
    f32 scaleEndX; ///< 0x47C
    f32 field_480; ///< 0x480
    u8 isMarked; ///< 0x484
    u8 unk485[3]; ///< 0x485
    s64 scaleVec; ///< 0x488
    s64 scale; ///< 0x490
    u8 isShown; ///< 0x498
    u8 unk499[3]; ///< 0x499
    f32 sizeStartX; ///< 0x49C
    f32 field_4a0; ///< 0x4A0
    f32 sizeEndX; ///< 0x4A4
    f32 field_4a8; ///< 0x4A8
    u8 isLit; ///< 0x4AC
    u8 unk4ad[3]; ///< 0x4AD
    s64 sizeVec; ///< 0x4B0
    s64 zoom; ///< 0x4B8
    u8 isPlaying; ///< 0x4C0
    u8 unk4c1[3]; ///< 0x4C1
    f32 offsetStartX; ///< 0x4C4
    f32 field_4c8; ///< 0x4C8
    f32 offsetEndX; ///< 0x4CC
    f32 field_4d0; ///< 0x4D0
    u8 isFaded; ///< 0x4D4
    u8 unk4d5[3]; ///< 0x4D5
    s64 offsetVec; ///< 0x4D8
    s64 speed; ///< 0x4E0
    u8 isBlinking; ///< 0x4E8
    u8 unk4e9[3]; ///< 0x4E9
    f32 stepStartX; ///< 0x4EC
    f32 field_4f0; ///< 0x4F0
    f32 stepEndX; ///< 0x4F4
    f32 field_4f8; ///< 0x4F8
    u8 isHighlight; ///< 0x4FC
    u8 unk4fd[3]; ///< 0x4FD
    s64 stepVec; ///< 0x500
    s64 weight; ///< 0x508
    u8 isSticky; ///< 0x510
    u8 unk511[3]; ///< 0x511
    f32 dirStartX; ///< 0x514
    f32 field_518; ///< 0x518
    f32 dirEndX; ///< 0x51C
    f32 field_520; ///< 0x520
    u8 isPinned; ///< 0x524
    u8 unk525[3]; ///< 0x525
    s64 dirVec; ///< 0x528
    s64 gain; ///< 0x530
    u8 isRolled; ///< 0x538
    u8 unk539[43]; ///< 0x539
    f32 slotStartX; ///< 0x564
    f32 field_568; ///< 0x568
    f32 slotEndX; ///< 0x56C
    f32 field_570; ///< 0x570
    u8 isOpen; ///< 0x574
    u8 unk575[143]; ///< 0x575
    s32 slotState; ///< 0x604
    u8 unk608[28]; ///< 0x608
    s32 slotTimer; ///< 0x624
    u8 unk628[28]; ///< 0x628
    s32 slotIndex; ///< 0x644
    u8 unk648[28]; ///< 0x648
    s32 slotCount; ///< 0x664
    u8 unk668[68]; ///< 0x668
    f32 hitAreaStartX; ///< 0x6AC
    f32 field_6b0; ///< 0x6B0
    f32 hitAreaEndX; ///< 0x6B4
    f32 field_6b8; ///< 0x6B8
    u8 unk6bc[8]; ///< 0x6BC
    s32 hitCount; ///< 0x6C4
    f32 progress; ///< 0x6C8
    u8 unk6cc[32]; ///< 0x6CC
    f32 focusBoundX; ///< 0x6EC
    f32 field_6f0; ///< 0x6F0
    f32 focusBoundEndX; ///< 0x6F4
    f32 field_6f8; ///< 0x6F8
    u8 unk6fc[8]; ///< 0x6FC
    s32 focusIndex; ///< 0x704
    u8 unk708[68]; ///< 0x708
    f32 scrollBoundX; ///< 0x74C
    f32 field_750; ///< 0x750
    f32 scrollBoundEndX; ///< 0x754
    f32 field_758; ///< 0x758
    u8 unk75c[8]; ///< 0x75C
    s32 scrollPos; ///< 0x764
    u8 unk768[36]; ///< 0x768
    f32 cursorBoundX; ///< 0x78C
    f32 field_790; ///< 0x790
    f32 cursorBoundEndX; ///< 0x794
    f32 field_798; ///< 0x798
    u8 unk79c[8]; ///< 0x79C
    s32 cursorPos; ///< 0x7A4
    u8 unk7a8[1246]; ///< 0x7A8
    u8 statusBits; ///< 0xC86
    u8 unkc87[3]; ///< 0xC87
    u8 cellBits; ///< 0xC8A
    u8 unkc8b[29]; ///< 0xC8B
    _055B979D277805594691668546E814ED cellPos; ///< 0xCA8
    s32 prevCol; ///< 0xCB0
    s32 prevRow; ///< 0xCB4
    u8 isLangAlt; ///< 0xCB8
    u8 unkcb9[4615]; ///< 0xCB9
    s16 entryNum; ///< 0x1EC0
    u8 unk1ec2[2]; ///< 0x1EC2
    s32 rangeBegin; ///< 0x1EC4
    s32 rangeCount; ///< 0x1EC8
    u8 unk1ecc[4]; ///< 0x1ECC
    s16 frameLeft; ///< 0x1ED0
    u8 unk1ed2[512]; ///< 0x1ED2
    s16 colViewIds[2]; ///< 0x20D2
    s16 curSlot; ///< 0x20D6
    u8 unk20d8[512]; ///< 0x20D8
    s32 rowView; ///< 0x22D8
    s16 rowIndex; ///< 0x22DC
    u8 unk22de[194]; ///< 0x22DE
    s64 unk23a0; ///< 0x23A0
    u8 unk23a8[56]; ///< 0x23A8
    s64 unk23e0; ///< 0x23E0
    u8 unk23e8[240]; ///< 0x23E8
    s16 lineCharA; ///< 0x24D8
    s16 lineCharB; ///< 0x24DA
    s16 lineCharC; ///< 0x24DC
    u8 unk24de[2]; ///< 0x24DE
    s64 unk24e0; ///< 0x24E0
    u8 unk24e8[56]; ///< 0x24E8
    s64 unk2520; ///< 0x2520
    u8 unk2528[248]; ///< 0x2528
    s64 unk2620; ///< 0x2620
    u8 unk2628[56]; ///< 0x2628
    s64 unk2660; ///< 0x2660
    u8 unk2668[112]; ///< 0x2668
    s16 wideCharA; ///< 0x26D8
    s16 wideCharB; ///< 0x26DA
    s16 wideCharC; ///< 0x26DC
    s16 wideCharD; ///< 0x26DE
    u8 unk26e0[128]; ///< 0x26E0
    s64 unk2760; ///< 0x2760
    u8 unk2768[56]; ///< 0x2768
    s64 unk27a0; ///< 0x27A0
    u8 unk27a8[248]; ///< 0x27A8
    s64 unk28a0; ///< 0x28A0
    u8 unk28a8[48]; ///< 0x28A8
    s16 nameCharA; ///< 0x28D8
    s16 nameCharB; ///< 0x28DA
    s16 nameCharC; ///< 0x28DC
    s16 nameCharD; ///< 0x28DE
    _E5436A9DEB19F11343FF266A8D0CFE2D nameCharRow; ///< 0x28E0
    s16 nameCharE; ///< 0x28E8
    s16 nameCharF; ///< 0x28EA
    s16 nameCharG; ///< 0x28EC
    s16 nameCharH; ///< 0x28EE
    s16 nameCharI; ///< 0x28F0
    u8 unk28f2[486]; ///< 0x28F2
    s16 titleChar; ///< 0x2AD8
    u8 unk2ada[70]; ///< 0x2ADA
    s64 unk2b20; ///< 0x2B20
    u8 unk2b28[56]; ///< 0x2B28
    s64 unk2b60; ///< 0x2B60
    u8 unk2b68[368]; ///< 0x2B68
    s32 rowNum; ///< 0x2CD8
    s32 colNum; ///< 0x2CDC
    s32 cellNum; ///< 0x2CE0
    s32 textLen; ///< 0x2CE4
    s32 auxLen; ///< 0x2CE8
    s32 charNum; ///< 0x2CEC
    u8 unk2cf0[16]; ///< 0x2CF0
    _98941AE0DA0456EEDF8DECB24F052F31 hintFlags; ///< 0x2D00
    u8 isHinted; ///< 0x2D02
    u8 unk2d03[5]; ///< 0x2D03
    u8 isLocked; ///< 0x2D08
    u8 unk2d09[19]; ///< 0x2D09
    s32 mode; ///< 0x2D1C
    u8 unk2d20[520]; ///< 0x2D20
    s32 hoverIndex; ///< 0x2F28
    u8 unk2f2c[4]; ///< 0x2F2C
    s32 isDone; ///< 0x2F30
    u8 isConfirm; ///< 0x2F34
    u8 isCancel; ///< 0x2F35
    u8 isNext; ///< 0x2F36
    u8 isPrev; ///< 0x2F37
    u8 unk2f38[16]; ///< 0x2F38
    u8 isSkip; ///< 0x2F48
    u8 unk2f49[3]; ///< 0x2F49
    s32 subState; ///< 0x2F4C
    u8 unk2f50[276]; ///< 0x2F50
    s32 slotPos; ///< 0x3064
    s32 tempPos; ///< 0x3068
    u8 unk306c[256]; ///< 0x306C
    s32 lastVal; ///< 0x316C
    u8 unk3170[3]; ///< 0x3170
    u8 isSetup; ///< 0x3173
    u8 isBusy; ///< 0x3174
    u8 unk3175[20]; ///< 0x3175
    u8 isRedraw; ///< 0x3189
    u8 unk318a[982]; ///< 0x318A
    s64 unk3560; ///< 0x3560
    u8 unk3568[56]; ///< 0x3568
    s64 unk35a0; ///< 0x35A0
    u8 unk35a8[440]; ///< 0x35A8
    s64 unk3760; ///< 0x3760
    u8 unk3768[56]; ///< 0x3768
    s64 unk37a0; ///< 0x37A0
    u8 unk37a8[696]; ///< 0x37A8
    s64 unk3a60; ///< 0x3A60
    u8 unk3a68[56]; ///< 0x3A68
    s64 unk3aa0; ///< 0x3AA0
    u8 unk3aa8[440]; ///< 0x3AA8
    s64 unk3c60; ///< 0x3C60
    u8 unk3c68[56]; ///< 0x3C68
    s64 unk3ca0; ///< 0x3CA0
    u8 unk3ca8[47480]; ///< 0x3CA8
    s64 unkf620; ///< 0xF620
    u8 unkf628[20744]; ///< 0xF628
    s64 unk14730; ///< 0x14730
} fclNameEntryWork;
SIZE_ASSERT(fclNameEntryWork, 83768);
OFFSET_ASSERT(fclNameEntryWork, unk0, 0);
OFFSET_ASSERT(fclNameEntryWork, phase, 24);
OFFSET_ASSERT(fclNameEntryWork, unk1c, 28);
OFFSET_ASSERT(fclNameEntryWork, selectIndex, 32);
OFFSET_ASSERT(fclNameEntryWork, prevSelectIndex, 34);
OFFSET_ASSERT(fclNameEntryWork, isEnabled, 36);
OFFSET_ASSERT(fclNameEntryWork, unk25, 37);
OFFSET_ASSERT(fclNameEntryWork, isReady, 38);
OFFSET_ASSERT(fclNameEntryWork, unk27, 39);
OFFSET_ASSERT(fclNameEntryWork, isDirty, 193);
OFFSET_ASSERT(fclNameEntryWork, unkc2, 194);
OFFSET_ASSERT(fclNameEntryWork, waitFrames, 200);
OFFSET_ASSERT(fclNameEntryWork, unkcc, 204);
OFFSET_ASSERT(fclNameEntryWork, blendA, 380);
OFFSET_ASSERT(fclNameEntryWork, blendB, 384);
OFFSET_ASSERT(fclNameEntryWork, blendFromA, 388);
OFFSET_ASSERT(fclNameEntryWork, blendFromB, 392);
OFFSET_ASSERT(fclNameEntryWork, blendToA, 396);
OFFSET_ASSERT(fclNameEntryWork, blendToB, 400);
OFFSET_ASSERT(fclNameEntryWork, unk194, 404);
OFFSET_ASSERT(fclNameEntryWork, timer, 436);
OFFSET_ASSERT(fclNameEntryWork, unk1b8, 440);
OFFSET_ASSERT(fclNameEntryWork, posXRaw, 620);
OFFSET_ASSERT(fclNameEntryWork, posYRaw, 624);
OFFSET_ASSERT(fclNameEntryWork, posX, 628);
OFFSET_ASSERT(fclNameEntryWork, posY, 632);
OFFSET_ASSERT(fclNameEntryWork, unk27c, 636);
OFFSET_ASSERT(fclNameEntryWork, pendingCount, 668);
OFFSET_ASSERT(fclNameEntryWork, unk2a0, 672);
OFFSET_ASSERT(fclNameEntryWork, scaleStartX, 1140);
OFFSET_ASSERT(fclNameEntryWork, field_478, 1144);
OFFSET_ASSERT(fclNameEntryWork, scaleEndX, 1148);
OFFSET_ASSERT(fclNameEntryWork, field_480, 1152);
OFFSET_ASSERT(fclNameEntryWork, isMarked, 1156);
OFFSET_ASSERT(fclNameEntryWork, unk485, 1157);
OFFSET_ASSERT(fclNameEntryWork, scaleVec, 1160);
OFFSET_ASSERT(fclNameEntryWork, scale, 1168);
OFFSET_ASSERT(fclNameEntryWork, isShown, 1176);
OFFSET_ASSERT(fclNameEntryWork, unk499, 1177);
OFFSET_ASSERT(fclNameEntryWork, sizeStartX, 1180);
OFFSET_ASSERT(fclNameEntryWork, field_4a0, 1184);
OFFSET_ASSERT(fclNameEntryWork, sizeEndX, 1188);
OFFSET_ASSERT(fclNameEntryWork, field_4a8, 1192);
OFFSET_ASSERT(fclNameEntryWork, isLit, 1196);
OFFSET_ASSERT(fclNameEntryWork, unk4ad, 1197);
OFFSET_ASSERT(fclNameEntryWork, sizeVec, 1200);
OFFSET_ASSERT(fclNameEntryWork, zoom, 1208);
OFFSET_ASSERT(fclNameEntryWork, isPlaying, 1216);
OFFSET_ASSERT(fclNameEntryWork, unk4c1, 1217);
OFFSET_ASSERT(fclNameEntryWork, offsetStartX, 1220);
OFFSET_ASSERT(fclNameEntryWork, field_4c8, 1224);
OFFSET_ASSERT(fclNameEntryWork, offsetEndX, 1228);
OFFSET_ASSERT(fclNameEntryWork, field_4d0, 1232);
OFFSET_ASSERT(fclNameEntryWork, isFaded, 1236);
OFFSET_ASSERT(fclNameEntryWork, unk4d5, 1237);
OFFSET_ASSERT(fclNameEntryWork, offsetVec, 1240);
OFFSET_ASSERT(fclNameEntryWork, speed, 1248);
OFFSET_ASSERT(fclNameEntryWork, isBlinking, 1256);
OFFSET_ASSERT(fclNameEntryWork, unk4e9, 1257);
OFFSET_ASSERT(fclNameEntryWork, stepStartX, 1260);
OFFSET_ASSERT(fclNameEntryWork, field_4f0, 1264);
OFFSET_ASSERT(fclNameEntryWork, stepEndX, 1268);
OFFSET_ASSERT(fclNameEntryWork, field_4f8, 1272);
OFFSET_ASSERT(fclNameEntryWork, isHighlight, 1276);
OFFSET_ASSERT(fclNameEntryWork, unk4fd, 1277);
OFFSET_ASSERT(fclNameEntryWork, stepVec, 1280);
OFFSET_ASSERT(fclNameEntryWork, weight, 1288);
OFFSET_ASSERT(fclNameEntryWork, isSticky, 1296);
OFFSET_ASSERT(fclNameEntryWork, unk511, 1297);
OFFSET_ASSERT(fclNameEntryWork, dirStartX, 1300);
OFFSET_ASSERT(fclNameEntryWork, field_518, 1304);
OFFSET_ASSERT(fclNameEntryWork, dirEndX, 1308);
OFFSET_ASSERT(fclNameEntryWork, field_520, 1312);
OFFSET_ASSERT(fclNameEntryWork, isPinned, 1316);
OFFSET_ASSERT(fclNameEntryWork, unk525, 1317);
OFFSET_ASSERT(fclNameEntryWork, dirVec, 1320);
OFFSET_ASSERT(fclNameEntryWork, gain, 1328);
OFFSET_ASSERT(fclNameEntryWork, isRolled, 1336);
OFFSET_ASSERT(fclNameEntryWork, unk539, 1337);
OFFSET_ASSERT(fclNameEntryWork, slotStartX, 1380);
OFFSET_ASSERT(fclNameEntryWork, field_568, 1384);
OFFSET_ASSERT(fclNameEntryWork, slotEndX, 1388);
OFFSET_ASSERT(fclNameEntryWork, field_570, 1392);
OFFSET_ASSERT(fclNameEntryWork, isOpen, 1396);
OFFSET_ASSERT(fclNameEntryWork, unk575, 1397);
OFFSET_ASSERT(fclNameEntryWork, slotState, 1540);
OFFSET_ASSERT(fclNameEntryWork, unk608, 1544);
OFFSET_ASSERT(fclNameEntryWork, slotTimer, 1572);
OFFSET_ASSERT(fclNameEntryWork, unk628, 1576);
OFFSET_ASSERT(fclNameEntryWork, slotIndex, 1604);
OFFSET_ASSERT(fclNameEntryWork, unk648, 1608);
OFFSET_ASSERT(fclNameEntryWork, slotCount, 1636);
OFFSET_ASSERT(fclNameEntryWork, unk668, 1640);
OFFSET_ASSERT(fclNameEntryWork, hitAreaStartX, 1708);
OFFSET_ASSERT(fclNameEntryWork, field_6b0, 1712);
OFFSET_ASSERT(fclNameEntryWork, hitAreaEndX, 1716);
OFFSET_ASSERT(fclNameEntryWork, field_6b8, 1720);
OFFSET_ASSERT(fclNameEntryWork, unk6bc, 1724);
OFFSET_ASSERT(fclNameEntryWork, hitCount, 1732);
OFFSET_ASSERT(fclNameEntryWork, progress, 1736);
OFFSET_ASSERT(fclNameEntryWork, unk6cc, 1740);
OFFSET_ASSERT(fclNameEntryWork, focusBoundX, 1772);
OFFSET_ASSERT(fclNameEntryWork, field_6f0, 1776);
OFFSET_ASSERT(fclNameEntryWork, focusBoundEndX, 1780);
OFFSET_ASSERT(fclNameEntryWork, field_6f8, 1784);
OFFSET_ASSERT(fclNameEntryWork, unk6fc, 1788);
OFFSET_ASSERT(fclNameEntryWork, focusIndex, 1796);
OFFSET_ASSERT(fclNameEntryWork, unk708, 1800);
OFFSET_ASSERT(fclNameEntryWork, scrollBoundX, 1868);
OFFSET_ASSERT(fclNameEntryWork, field_750, 1872);
OFFSET_ASSERT(fclNameEntryWork, scrollBoundEndX, 1876);
OFFSET_ASSERT(fclNameEntryWork, field_758, 1880);
OFFSET_ASSERT(fclNameEntryWork, unk75c, 1884);
OFFSET_ASSERT(fclNameEntryWork, scrollPos, 1892);
OFFSET_ASSERT(fclNameEntryWork, unk768, 1896);
OFFSET_ASSERT(fclNameEntryWork, cursorBoundX, 1932);
OFFSET_ASSERT(fclNameEntryWork, field_790, 1936);
OFFSET_ASSERT(fclNameEntryWork, cursorBoundEndX, 1940);
OFFSET_ASSERT(fclNameEntryWork, field_798, 1944);
OFFSET_ASSERT(fclNameEntryWork, unk79c, 1948);
OFFSET_ASSERT(fclNameEntryWork, cursorPos, 1956);
OFFSET_ASSERT(fclNameEntryWork, unk7a8, 1960);
OFFSET_ASSERT(fclNameEntryWork, statusBits, 3206);
OFFSET_ASSERT(fclNameEntryWork, unkc87, 3207);
OFFSET_ASSERT(fclNameEntryWork, cellBits, 3210);
OFFSET_ASSERT(fclNameEntryWork, unkc8b, 3211);
OFFSET_ASSERT(fclNameEntryWork, cellPos, 3240);
OFFSET_ASSERT(fclNameEntryWork, prevCol, 3248);
OFFSET_ASSERT(fclNameEntryWork, prevRow, 3252);
OFFSET_ASSERT(fclNameEntryWork, isLangAlt, 3256);
OFFSET_ASSERT(fclNameEntryWork, unkcb9, 3257);
OFFSET_ASSERT(fclNameEntryWork, entryNum, 7872);
OFFSET_ASSERT(fclNameEntryWork, unk1ec2, 7874);
OFFSET_ASSERT(fclNameEntryWork, rangeBegin, 7876);
OFFSET_ASSERT(fclNameEntryWork, rangeCount, 7880);
OFFSET_ASSERT(fclNameEntryWork, unk1ecc, 7884);
OFFSET_ASSERT(fclNameEntryWork, frameLeft, 7888);
OFFSET_ASSERT(fclNameEntryWork, unk1ed2, 7890);
OFFSET_ASSERT(fclNameEntryWork, colViewIds, 8402);
OFFSET_ASSERT(fclNameEntryWork, curSlot, 8406);
OFFSET_ASSERT(fclNameEntryWork, unk20d8, 8408);
OFFSET_ASSERT(fclNameEntryWork, rowView, 8920);
OFFSET_ASSERT(fclNameEntryWork, rowIndex, 8924);
OFFSET_ASSERT(fclNameEntryWork, unk22de, 8926);
OFFSET_ASSERT(fclNameEntryWork, unk23a0, 9120);
OFFSET_ASSERT(fclNameEntryWork, unk23a8, 9128);
OFFSET_ASSERT(fclNameEntryWork, unk23e0, 9184);
OFFSET_ASSERT(fclNameEntryWork, unk23e8, 9192);
OFFSET_ASSERT(fclNameEntryWork, lineCharA, 9432);
OFFSET_ASSERT(fclNameEntryWork, lineCharB, 9434);
OFFSET_ASSERT(fclNameEntryWork, lineCharC, 9436);
OFFSET_ASSERT(fclNameEntryWork, unk24de, 9438);
OFFSET_ASSERT(fclNameEntryWork, unk24e0, 9440);
OFFSET_ASSERT(fclNameEntryWork, unk24e8, 9448);
OFFSET_ASSERT(fclNameEntryWork, unk2520, 9504);
OFFSET_ASSERT(fclNameEntryWork, unk2528, 9512);
OFFSET_ASSERT(fclNameEntryWork, unk2620, 9760);
OFFSET_ASSERT(fclNameEntryWork, unk2628, 9768);
OFFSET_ASSERT(fclNameEntryWork, unk2660, 9824);
OFFSET_ASSERT(fclNameEntryWork, unk2668, 9832);
OFFSET_ASSERT(fclNameEntryWork, wideCharA, 9944);
OFFSET_ASSERT(fclNameEntryWork, wideCharB, 9946);
OFFSET_ASSERT(fclNameEntryWork, wideCharC, 9948);
OFFSET_ASSERT(fclNameEntryWork, wideCharD, 9950);
OFFSET_ASSERT(fclNameEntryWork, unk26e0, 9952);
OFFSET_ASSERT(fclNameEntryWork, unk2760, 10080);
OFFSET_ASSERT(fclNameEntryWork, unk2768, 10088);
OFFSET_ASSERT(fclNameEntryWork, unk27a0, 10144);
OFFSET_ASSERT(fclNameEntryWork, unk27a8, 10152);
OFFSET_ASSERT(fclNameEntryWork, unk28a0, 10400);
OFFSET_ASSERT(fclNameEntryWork, unk28a8, 10408);
OFFSET_ASSERT(fclNameEntryWork, nameCharA, 10456);
OFFSET_ASSERT(fclNameEntryWork, nameCharB, 10458);
OFFSET_ASSERT(fclNameEntryWork, nameCharC, 10460);
OFFSET_ASSERT(fclNameEntryWork, nameCharD, 10462);
OFFSET_ASSERT(fclNameEntryWork, nameCharRow, 10464);
OFFSET_ASSERT(fclNameEntryWork, nameCharE, 10472);
OFFSET_ASSERT(fclNameEntryWork, nameCharF, 10474);
OFFSET_ASSERT(fclNameEntryWork, nameCharG, 10476);
OFFSET_ASSERT(fclNameEntryWork, nameCharH, 10478);
OFFSET_ASSERT(fclNameEntryWork, nameCharI, 10480);
OFFSET_ASSERT(fclNameEntryWork, unk28f2, 10482);
OFFSET_ASSERT(fclNameEntryWork, titleChar, 10968);
OFFSET_ASSERT(fclNameEntryWork, unk2ada, 10970);
OFFSET_ASSERT(fclNameEntryWork, unk2b20, 11040);
OFFSET_ASSERT(fclNameEntryWork, unk2b28, 11048);
OFFSET_ASSERT(fclNameEntryWork, unk2b60, 11104);
OFFSET_ASSERT(fclNameEntryWork, unk2b68, 11112);
OFFSET_ASSERT(fclNameEntryWork, rowNum, 11480);
OFFSET_ASSERT(fclNameEntryWork, colNum, 11484);
OFFSET_ASSERT(fclNameEntryWork, cellNum, 11488);
OFFSET_ASSERT(fclNameEntryWork, textLen, 11492);
OFFSET_ASSERT(fclNameEntryWork, auxLen, 11496);
OFFSET_ASSERT(fclNameEntryWork, charNum, 11500);
OFFSET_ASSERT(fclNameEntryWork, unk2cf0, 11504);
OFFSET_ASSERT(fclNameEntryWork, hintFlags, 11520);
OFFSET_ASSERT(fclNameEntryWork, isHinted, 11522);
OFFSET_ASSERT(fclNameEntryWork, unk2d03, 11523);
OFFSET_ASSERT(fclNameEntryWork, isLocked, 11528);
OFFSET_ASSERT(fclNameEntryWork, unk2d09, 11529);
OFFSET_ASSERT(fclNameEntryWork, mode, 11548);
OFFSET_ASSERT(fclNameEntryWork, unk2d20, 11552);
OFFSET_ASSERT(fclNameEntryWork, hoverIndex, 12072);
OFFSET_ASSERT(fclNameEntryWork, unk2f2c, 12076);
OFFSET_ASSERT(fclNameEntryWork, isDone, 12080);
OFFSET_ASSERT(fclNameEntryWork, isConfirm, 12084);
OFFSET_ASSERT(fclNameEntryWork, isCancel, 12085);
OFFSET_ASSERT(fclNameEntryWork, isNext, 12086);
OFFSET_ASSERT(fclNameEntryWork, isPrev, 12087);
OFFSET_ASSERT(fclNameEntryWork, unk2f38, 12088);
OFFSET_ASSERT(fclNameEntryWork, isSkip, 12104);
OFFSET_ASSERT(fclNameEntryWork, unk2f49, 12105);
OFFSET_ASSERT(fclNameEntryWork, subState, 12108);
OFFSET_ASSERT(fclNameEntryWork, unk2f50, 12112);
OFFSET_ASSERT(fclNameEntryWork, slotPos, 12388);
OFFSET_ASSERT(fclNameEntryWork, tempPos, 12392);
OFFSET_ASSERT(fclNameEntryWork, unk306c, 12396);
OFFSET_ASSERT(fclNameEntryWork, lastVal, 12652);
OFFSET_ASSERT(fclNameEntryWork, unk3170, 12656);
OFFSET_ASSERT(fclNameEntryWork, isSetup, 12659);
OFFSET_ASSERT(fclNameEntryWork, isBusy, 12660);
OFFSET_ASSERT(fclNameEntryWork, unk3175, 12661);
OFFSET_ASSERT(fclNameEntryWork, isRedraw, 12681);
OFFSET_ASSERT(fclNameEntryWork, unk318a, 12682);
OFFSET_ASSERT(fclNameEntryWork, unk3560, 13664);
OFFSET_ASSERT(fclNameEntryWork, unk3568, 13672);
OFFSET_ASSERT(fclNameEntryWork, unk35a0, 13728);
OFFSET_ASSERT(fclNameEntryWork, unk35a8, 13736);
OFFSET_ASSERT(fclNameEntryWork, unk3760, 14176);
OFFSET_ASSERT(fclNameEntryWork, unk3768, 14184);
OFFSET_ASSERT(fclNameEntryWork, unk37a0, 14240);
OFFSET_ASSERT(fclNameEntryWork, unk37a8, 14248);
OFFSET_ASSERT(fclNameEntryWork, unk3a60, 14944);
OFFSET_ASSERT(fclNameEntryWork, unk3a68, 14952);
OFFSET_ASSERT(fclNameEntryWork, unk3aa0, 15008);
OFFSET_ASSERT(fclNameEntryWork, unk3aa8, 15016);
OFFSET_ASSERT(fclNameEntryWork, unk3c60, 15456);
OFFSET_ASSERT(fclNameEntryWork, unk3c68, 15464);
OFFSET_ASSERT(fclNameEntryWork, unk3ca0, 15520);
OFFSET_ASSERT(fclNameEntryWork, unk3ca8, 15528);
OFFSET_ASSERT(fclNameEntryWork, unkf620, 63008);
OFFSET_ASSERT(fclNameEntryWork, unkf628, 63016);
OFFSET_ASSERT(fclNameEntryWork, unk14730, 83760);

/// Size 0x58.
typedef struct khNameEntryCharClass_tag
{
    s64 unk0; ///< 0x0
    s64 unk8; ///< 0x8
    s64 unk10; ///< 0x10
    u8 unk18[8]; ///< 0x18
    s64 unk20; ///< 0x20
    s64 unk28; ///< 0x28
    s64 table; ///< 0x30
    s64 unk38; ///< 0x38
    s64 unk40; ///< 0x40
    s64 unk48; ///< 0x48
    s32 unk50; ///< 0x50
    u8 unk54[4]; ///< 0x54
} khNameEntryCharClass;
SIZE_ASSERT(khNameEntryCharClass, 88);
OFFSET_ASSERT(khNameEntryCharClass, unk0, 0);
OFFSET_ASSERT(khNameEntryCharClass, unk8, 8);
OFFSET_ASSERT(khNameEntryCharClass, unk10, 16);
OFFSET_ASSERT(khNameEntryCharClass, unk18, 24);
OFFSET_ASSERT(khNameEntryCharClass, unk20, 32);
OFFSET_ASSERT(khNameEntryCharClass, unk28, 40);
OFFSET_ASSERT(khNameEntryCharClass, table, 48);
OFFSET_ASSERT(khNameEntryCharClass, unk38, 56);
OFFSET_ASSERT(khNameEntryCharClass, unk40, 64);
OFFSET_ASSERT(khNameEntryCharClass, unk48, 72);
OFFSET_ASSERT(khNameEntryCharClass, unk50, 80);
OFFSET_ASSERT(khNameEntryCharClass, unk54, 84);

/// Size 0x3190.
typedef struct khNameEntryDrawWork_tag
{
    u8 unk0[16]; ///< 0x0
    s32 msgSlot; ///< 0x10
    s32 step; ///< 0x14
    _055B979D277805594691668546E814ED modes; ///< 0x18
    s16 enabled; ///< 0x20
    u8 unk22[2]; ///< 0x22
    u8 selected; ///< 0x24
    u8 unk25[1]; ///< 0x25
    u8 locked; ///< 0x26
    u8 unk27[73]; ///< 0x27
    _1F40198246C3E1585C74651EBD2F0D89 colorBase; ///< 0x70
    _B6733AC314D88DA0C444A622E59D68DE colorTop; ///< 0x78
    _F0855C99630D73C444EE8FFB262EB1AC colorFrame; ///< 0x7C
    _98941AE0DA0456EEDF8DECB24F052F31 colorGlow; ///< 0x80
    u8 alphaMain; ///< 0x82
    u8 alphaHover; ///< 0x83
    u8 unk84[3]; ///< 0x84
    u8 alphaDim; ///< 0x87
    _B6733AC314D88DA0C444A622E59D68DE colorShadow; ///< 0x88
    _98941AE0DA0456EEDF8DECB24F052F31 colorEdge; ///< 0x8C
    u8 unk8e[6]; ///< 0x8E
    s32 clipMask; ///< 0x94
    s16 clipFlag; ///< 0x98
    _98941AE0DA0456EEDF8DECB24F052F31 fadeAlpha; ///< 0x9A
    u8 alphaFill; ///< 0x9C
    u8 unk9d[7]; ///< 0x9D
    _C3AD596546F8B2B617B3DDAC6587CCD2 scale; ///< 0xA4
    u8 alphaText; ///< 0xA8
    u8 unka9[3]; ///< 0xA9
    _C3AD596546F8B2B617B3DDAC6587CCD2 timer; ///< 0xAC
    _C3AD596546F8B2B617B3DDAC6587CCD2 phase; ///< 0xB0
    u8 open; ///< 0xB4
    u8 dirty; ///< 0xB5
    u8 unkb6[2]; ///< 0xB6
    _7A729F41986D5A20E2F0944D97588777 moveVel; ///< 0xB8
    _98941AE0DA0456EEDF8DECB24F052F31 readyFlags; ///< 0xC0
    u8 unkc2[6]; ///< 0xC2
    s32 timeLimit; ///< 0xC8
    u8 active; ///< 0xCC
    u8 unkcd[3]; ///< 0xCD
    fclNameEntryCursorLayout cursorLayout; ///< 0xD0
    u8 unk17c[60]; ///< 0x17C
    fclNameEntryCursorLayout cursorLayoutSub; ///< 0x1B8
    s32 selIndex; ///< 0x264
    s32 subIndex; ///< 0x268
    s32 prevSelIndex; ///< 0x26C
    s32 prevSubIndex; ///< 0x270
    s32 backupSelIndex; ///< 0x274
    s32 backupSubIndex; ///< 0x278
    u8 unk27c[32]; ///< 0x27C
    s32 cursor; ///< 0x29C
    u8 unk2a0[12]; ///< 0x2A0
    u8 focusIndex; ///< 0x2AC
    u8 unk2ad[3]; ///< 0x2AD
    _7A729F41986D5A20E2F0944D97588777 blendOut; ///< 0x2B0
    _C3AD596546F8B2B617B3DDAC6587CCD2 blendFrom; ///< 0x2B8
    f32 fadeFrom; ///< 0x2BC
    f32 blendTo; ///< 0x2C0
    _C3AD596546F8B2B617B3DDAC6587CCD2 fadeTo; ///< 0x2C4
    _4E71D63C2E7C212AB9418F9925A6CB5A posA; ///< 0x2C8
    _7A729F41986D5A20E2F0944D97588777 posB; ///< 0x2D0
    _7A729F41986D5A20E2F0944D97588777 posC; ///< 0x2D8
    _7A729F41986D5A20E2F0944D97588777 posD; ///< 0x2E0
    _7A729F41986D5A20E2F0944D97588777 posE; ///< 0x2E8
    _7A729F41986D5A20E2F0944D97588777 posF; ///< 0x2F0
    _C3AD596546F8B2B617B3DDAC6587CCD2 posG; ///< 0x2F8
    f32 fadeStart; ///< 0x2FC
    f32 xFrom; ///< 0x300
    f32 yFrom; ///< 0x304
    f32 slideFrom; ///< 0x308
    f32 fadeEnd; ///< 0x30C
    f32 xTo; ///< 0x310
    f32 yTo; ///< 0x314
    f32 slideTo; ///< 0x318
    f32 waitTime; ///< 0x31C
    _7A729F41986D5A20E2F0944D97588777 ratioPos; ///< 0x320
    _7A729F41986D5A20E2F0944D97588777 ratioFrom; ///< 0x328
    _7A729F41986D5A20E2F0944D97588777 ratioTo; ///< 0x330
    _7A729F41986D5A20E2F0944D97588777 edgePos; ///< 0x338
    _C3AD596546F8B2B617B3DDAC6587CCD2 edgeSpeed; ///< 0x340
    f32 gain; ///< 0x344
    f32 bias; ///< 0x348
    _C3AD596546F8B2B617B3DDAC6587CCD2 gainFrom; ///< 0x34C
    _7A729F41986D5A20E2F0944D97588777 gainTo; ///< 0x350
    _C3AD596546F8B2B617B3DDAC6587CCD2 biasTo; ///< 0x358
    f32 topIn; ///< 0x35C
    f32 leftIn; ///< 0x360
    f32 rightIn; ///< 0x364
    f32 bottomIn; ///< 0x368
    f32 topOut; ///< 0x36C
    f32 leftOut; ///< 0x370
    f32 rightOut; ///< 0x374
    f32 bottomOut; ///< 0x378
    f32 delay; ///< 0x37C
    f32 elapsed; ///< 0x380
    _C3AD596546F8B2B617B3DDAC6587CCD2 duration; ///< 0x384
    f32 countdown; ///< 0x388
    f32 holdTime; ///< 0x38C
    f32 speed; ///< 0x390
    u8 hidden; ///< 0x394
    u8 unk395[3]; ///< 0x395
    _7A729F41986D5A20E2F0944D97588777 boxFrom; ///< 0x398
    _7A729F41986D5A20E2F0944D97588777 rectFrom; ///< 0x3A0
    _7A729F41986D5A20E2F0944D97588777 sizeFrom; ///< 0x3A8
    _7A729F41986D5A20E2F0944D97588777 shiftFrom; ///< 0x3B0
    _C3AD596546F8B2B617B3DDAC6587CCD2 scaleFrom; ///< 0x3B8
    _C3AD596546F8B2B617B3DDAC6587CCD2 alphaFrom; ///< 0x3BC
    _7A729F41986D5A20E2F0944D97588777 boxTo; ///< 0x3C0
    _7A729F41986D5A20E2F0944D97588777 rectTo; ///< 0x3C8
    _7A729F41986D5A20E2F0944D97588777 sizeTo; ///< 0x3D0
    _7A729F41986D5A20E2F0944D97588777 shiftTo; ///< 0x3D8
    _C3AD596546F8B2B617B3DDAC6587CCD2 scaleTo; ///< 0x3E0
    _C3AD596546F8B2B617B3DDAC6587CCD2 alphaTo; ///< 0x3E4
    _7A729F41986D5A20E2F0944D97588777 boxOut; ///< 0x3E8
    _7A729F41986D5A20E2F0944D97588777 rectOut; ///< 0x3F0
    _C3AD596546F8B2B617B3DDAC6587CCD2 sizeOutX; ///< 0x3F8
    f32 sizeOutY; ///< 0x3FC
    f32 shiftOutX; ///< 0x400
    f32 shiftOutY; ///< 0x404
    f32 scaleOut; ///< 0x408
    _C3AD596546F8B2B617B3DDAC6587CCD2 alphaOut; ///< 0x40C
    _7A729F41986D5A20E2F0944D97588777 anchorFrom; ///< 0x410
    _7A729F41986D5A20E2F0944D97588777 offsetFrom; ///< 0x418
    _C3AD596546F8B2B617B3DDAC6587CCD2 tiltFrom; ///< 0x420
    f32 anchorToX; ///< 0x424
    f32 anchorToY; ///< 0x428
    f32 offsetToX; ///< 0x42C
    f32 offsetToY; ///< 0x430
    _C3AD596546F8B2B617B3DDAC6587CCD2 tiltTo; ///< 0x434
    _7A729F41986D5A20E2F0944D97588777 anchorOut; ///< 0x438
    _7A729F41986D5A20E2F0944D97588777 offsetOut; ///< 0x440
    _C3AD596546F8B2B617B3DDAC6587CCD2 tiltOut; ///< 0x448
    f32 stepA; ///< 0x44C
    f32 stepB; ///< 0x450
    f32 stepC; ///< 0x454
    f32 stepD; ///< 0x458
    f32 stepE; ///< 0x45C
    f32 stepAMax; ///< 0x460
    f32 stepBMax; ///< 0x464
    f32 stepCMax; ///< 0x468
    f32 stepDMax; ///< 0x46C
    f32 stepEMax; ///< 0x470
    u8 unk474[16]; ///< 0x474
    u8 isScaled; ///< 0x484
    u8 unk485[3]; ///< 0x485
    s64 scaleDefault; ///< 0x488
    s64 scaleOne; ///< 0x490
    u8 isScalable; ///< 0x498
    u8 unk499[143]; ///< 0x499
    s64 scaleDefaultAlt; ///< 0x528
    s64 scaleOneAlt; ///< 0x530
    u8 isScalableAlt; ///< 0x538
    u8 unk539[63]; ///< 0x539
    f32 lerpFromX; ///< 0x578
    f32 lerpFromY; ///< 0x57C
    f32 lerpToX; ///< 0x580
    f32 lerpToY; ///< 0x584
    f32 lerpOutX; ///< 0x588
    f32 lerpOutY; ///< 0x58C
    f32 sinTime; ///< 0x590
    f32 pulseFromX; ///< 0x594
    f32 pulseFromY; ///< 0x598
    f32 pulseToX; ///< 0x59C
    f32 pulseToY; ///< 0x5A0
    f32 pulseOutX; ///< 0x5A4
    f32 pulseOutY; ///< 0x5A8
    f32 sinRate; ///< 0x5AC
    f32 edgeFromX; ///< 0x5B0
    f32 edgeFromY; ///< 0x5B4
    f32 edgeToX; ///< 0x5B8
    f32 edgeToY; ///< 0x5BC
    f32 edgeOutX; ///< 0x5C0
    f32 blendAlpha; ///< 0x5C4
    f32 blendTimer; ///< 0x5C8
    u8 unk5cc[56]; ///< 0x5CC
    s32 hideFlag; ///< 0x604
    u8 unk608[28]; ///< 0x608
    s32 resetFlag; ///< 0x624
    u8 unk628[28]; ///< 0x628
    s32 stopFlag; ///< 0x644
    u8 unk648[28]; ///< 0x648
    s32 doneFlag; ///< 0x664
    u8 unk668[1500]; ///< 0x668
    s32 fadeWeights[16]; ///< 0xC44
    s16 prevMask; ///< 0xC84
    s16 pressMask; ///< 0xC86
    s16 curMask; ///< 0xC88
    s16 holdMask; ///< 0xC8A
    u8 unkc8c[44]; ///< 0xC8C
    u8 inputLock; ///< 0xCB8
    u8 unkcb9[5147]; ///< 0xCB9
    s16 slotA; ///< 0x20D4
    u8 unk20d6[2]; ///< 0x20D6
    s16 slotB; ///< 0x20D8
    s16 slotC; ///< 0x20DA
    s16 slotD; ///< 0x20DC
    s16 slotE; ///< 0x20DE
    s16 slotF; ///< 0x20E0
    s16 slotG; ///< 0x20E2
    s16 slotH; ///< 0x20E4
    s16 slotI; ///< 0x20E6
    s16 slotJ; ///< 0x20E8
    u8 unk20ea[1006]; ///< 0x20EA
    u8 slotBuf[1024]; ///< 0x24D8
    _E5436A9DEB19F11343FF266A8D0CFE2D slotPackA; ///< 0x28D8
    _E5436A9DEB19F11343FF266A8D0CFE2D slotPackB; ///< 0x28E0
    _E5436A9DEB19F11343FF266A8D0CFE2D slotPackC; ///< 0x28E8
    u8 unk28f0[1000]; ///< 0x28F0
    s32 seqCount; ///< 0x2CD8
    s32 seqIdx; ///< 0x2CDC
    s32 seqStep; ///< 0x2CE0
    s32 tickCount; ///< 0x2CE4
    s32 loopCount; ///< 0x2CE8
    s32 subPhase; ///< 0x2CEC
    u8 unk2cf0[16]; ///< 0x2CF0
    u8 inputEnabled; ///< 0x2D00
    u8 inputReady; ///< 0x2D01
    u8 isCancelled; ///< 0x2D02
    u8 unk2d03[1]; ///< 0x2D03
    f32 frameRate; ///< 0x2D04
    u8 isStarted; ///< 0x2D08
    u8 unk2d09[19]; ///< 0x2D09
    s32 mode; ///< 0x2D1C
    u8 unk2d20[544]; ///< 0x2D20
    _7A729F41986D5A20E2F0944D97588777 animPos; ///< 0x2F40
    u8 needsRefresh; ///< 0x2F48
    u8 isEnabled; ///< 0x2F49
    u8 unk2f4a[262]; ///< 0x2F4A
    u8 alphaByte; ///< 0x3050
    u8 unk3051[3]; ///< 0x3051
    f32 fadeTimer; ///< 0x3054
    u8 unk3058[305]; ///< 0x3058
    u8 isOpen; ///< 0x3189
    u8 unk318a[6]; ///< 0x318A
} khNameEntryDrawWork;
SIZE_ASSERT(khNameEntryDrawWork, 12688);
OFFSET_ASSERT(khNameEntryDrawWork, unk0, 0);
OFFSET_ASSERT(khNameEntryDrawWork, msgSlot, 16);
OFFSET_ASSERT(khNameEntryDrawWork, step, 20);
OFFSET_ASSERT(khNameEntryDrawWork, modes, 24);
OFFSET_ASSERT(khNameEntryDrawWork, enabled, 32);
OFFSET_ASSERT(khNameEntryDrawWork, unk22, 34);
OFFSET_ASSERT(khNameEntryDrawWork, selected, 36);
OFFSET_ASSERT(khNameEntryDrawWork, unk25, 37);
OFFSET_ASSERT(khNameEntryDrawWork, locked, 38);
OFFSET_ASSERT(khNameEntryDrawWork, unk27, 39);
OFFSET_ASSERT(khNameEntryDrawWork, colorBase, 112);
OFFSET_ASSERT(khNameEntryDrawWork, colorTop, 120);
OFFSET_ASSERT(khNameEntryDrawWork, colorFrame, 124);
OFFSET_ASSERT(khNameEntryDrawWork, colorGlow, 128);
OFFSET_ASSERT(khNameEntryDrawWork, alphaMain, 130);
OFFSET_ASSERT(khNameEntryDrawWork, alphaHover, 131);
OFFSET_ASSERT(khNameEntryDrawWork, unk84, 132);
OFFSET_ASSERT(khNameEntryDrawWork, alphaDim, 135);
OFFSET_ASSERT(khNameEntryDrawWork, colorShadow, 136);
OFFSET_ASSERT(khNameEntryDrawWork, colorEdge, 140);
OFFSET_ASSERT(khNameEntryDrawWork, unk8e, 142);
OFFSET_ASSERT(khNameEntryDrawWork, clipMask, 148);
OFFSET_ASSERT(khNameEntryDrawWork, clipFlag, 152);
OFFSET_ASSERT(khNameEntryDrawWork, fadeAlpha, 154);
OFFSET_ASSERT(khNameEntryDrawWork, alphaFill, 156);
OFFSET_ASSERT(khNameEntryDrawWork, unk9d, 157);
OFFSET_ASSERT(khNameEntryDrawWork, scale, 164);
OFFSET_ASSERT(khNameEntryDrawWork, alphaText, 168);
OFFSET_ASSERT(khNameEntryDrawWork, unka9, 169);
OFFSET_ASSERT(khNameEntryDrawWork, timer, 172);
OFFSET_ASSERT(khNameEntryDrawWork, phase, 176);
OFFSET_ASSERT(khNameEntryDrawWork, open, 180);
OFFSET_ASSERT(khNameEntryDrawWork, dirty, 181);
OFFSET_ASSERT(khNameEntryDrawWork, unkb6, 182);
OFFSET_ASSERT(khNameEntryDrawWork, moveVel, 184);
OFFSET_ASSERT(khNameEntryDrawWork, readyFlags, 192);
OFFSET_ASSERT(khNameEntryDrawWork, unkc2, 194);
OFFSET_ASSERT(khNameEntryDrawWork, timeLimit, 200);
OFFSET_ASSERT(khNameEntryDrawWork, active, 204);
OFFSET_ASSERT(khNameEntryDrawWork, unkcd, 205);
OFFSET_ASSERT(khNameEntryDrawWork, cursorLayout, 208);
OFFSET_ASSERT(khNameEntryDrawWork, unk17c, 380);
OFFSET_ASSERT(khNameEntryDrawWork, cursorLayoutSub, 440);
OFFSET_ASSERT(khNameEntryDrawWork, selIndex, 612);
OFFSET_ASSERT(khNameEntryDrawWork, subIndex, 616);
OFFSET_ASSERT(khNameEntryDrawWork, prevSelIndex, 620);
OFFSET_ASSERT(khNameEntryDrawWork, prevSubIndex, 624);
OFFSET_ASSERT(khNameEntryDrawWork, backupSelIndex, 628);
OFFSET_ASSERT(khNameEntryDrawWork, backupSubIndex, 632);
OFFSET_ASSERT(khNameEntryDrawWork, unk27c, 636);
OFFSET_ASSERT(khNameEntryDrawWork, cursor, 668);
OFFSET_ASSERT(khNameEntryDrawWork, unk2a0, 672);
OFFSET_ASSERT(khNameEntryDrawWork, focusIndex, 684);
OFFSET_ASSERT(khNameEntryDrawWork, unk2ad, 685);
OFFSET_ASSERT(khNameEntryDrawWork, blendOut, 688);
OFFSET_ASSERT(khNameEntryDrawWork, blendFrom, 696);
OFFSET_ASSERT(khNameEntryDrawWork, fadeFrom, 700);
OFFSET_ASSERT(khNameEntryDrawWork, blendTo, 704);
OFFSET_ASSERT(khNameEntryDrawWork, fadeTo, 708);
OFFSET_ASSERT(khNameEntryDrawWork, posA, 712);
OFFSET_ASSERT(khNameEntryDrawWork, posB, 720);
OFFSET_ASSERT(khNameEntryDrawWork, posC, 728);
OFFSET_ASSERT(khNameEntryDrawWork, posD, 736);
OFFSET_ASSERT(khNameEntryDrawWork, posE, 744);
OFFSET_ASSERT(khNameEntryDrawWork, posF, 752);
OFFSET_ASSERT(khNameEntryDrawWork, posG, 760);
OFFSET_ASSERT(khNameEntryDrawWork, fadeStart, 764);
OFFSET_ASSERT(khNameEntryDrawWork, xFrom, 768);
OFFSET_ASSERT(khNameEntryDrawWork, yFrom, 772);
OFFSET_ASSERT(khNameEntryDrawWork, slideFrom, 776);
OFFSET_ASSERT(khNameEntryDrawWork, fadeEnd, 780);
OFFSET_ASSERT(khNameEntryDrawWork, xTo, 784);
OFFSET_ASSERT(khNameEntryDrawWork, yTo, 788);
OFFSET_ASSERT(khNameEntryDrawWork, slideTo, 792);
OFFSET_ASSERT(khNameEntryDrawWork, waitTime, 796);
OFFSET_ASSERT(khNameEntryDrawWork, ratioPos, 800);
OFFSET_ASSERT(khNameEntryDrawWork, ratioFrom, 808);
OFFSET_ASSERT(khNameEntryDrawWork, ratioTo, 816);
OFFSET_ASSERT(khNameEntryDrawWork, edgePos, 824);
OFFSET_ASSERT(khNameEntryDrawWork, edgeSpeed, 832);
OFFSET_ASSERT(khNameEntryDrawWork, gain, 836);
OFFSET_ASSERT(khNameEntryDrawWork, bias, 840);
OFFSET_ASSERT(khNameEntryDrawWork, gainFrom, 844);
OFFSET_ASSERT(khNameEntryDrawWork, gainTo, 848);
OFFSET_ASSERT(khNameEntryDrawWork, biasTo, 856);
OFFSET_ASSERT(khNameEntryDrawWork, topIn, 860);
OFFSET_ASSERT(khNameEntryDrawWork, leftIn, 864);
OFFSET_ASSERT(khNameEntryDrawWork, rightIn, 868);
OFFSET_ASSERT(khNameEntryDrawWork, bottomIn, 872);
OFFSET_ASSERT(khNameEntryDrawWork, topOut, 876);
OFFSET_ASSERT(khNameEntryDrawWork, leftOut, 880);
OFFSET_ASSERT(khNameEntryDrawWork, rightOut, 884);
OFFSET_ASSERT(khNameEntryDrawWork, bottomOut, 888);
OFFSET_ASSERT(khNameEntryDrawWork, delay, 892);
OFFSET_ASSERT(khNameEntryDrawWork, elapsed, 896);
OFFSET_ASSERT(khNameEntryDrawWork, duration, 900);
OFFSET_ASSERT(khNameEntryDrawWork, countdown, 904);
OFFSET_ASSERT(khNameEntryDrawWork, holdTime, 908);
OFFSET_ASSERT(khNameEntryDrawWork, speed, 912);
OFFSET_ASSERT(khNameEntryDrawWork, hidden, 916);
OFFSET_ASSERT(khNameEntryDrawWork, unk395, 917);
OFFSET_ASSERT(khNameEntryDrawWork, boxFrom, 920);
OFFSET_ASSERT(khNameEntryDrawWork, rectFrom, 928);
OFFSET_ASSERT(khNameEntryDrawWork, sizeFrom, 936);
OFFSET_ASSERT(khNameEntryDrawWork, shiftFrom, 944);
OFFSET_ASSERT(khNameEntryDrawWork, scaleFrom, 952);
OFFSET_ASSERT(khNameEntryDrawWork, alphaFrom, 956);
OFFSET_ASSERT(khNameEntryDrawWork, boxTo, 960);
OFFSET_ASSERT(khNameEntryDrawWork, rectTo, 968);
OFFSET_ASSERT(khNameEntryDrawWork, sizeTo, 976);
OFFSET_ASSERT(khNameEntryDrawWork, shiftTo, 984);
OFFSET_ASSERT(khNameEntryDrawWork, scaleTo, 992);
OFFSET_ASSERT(khNameEntryDrawWork, alphaTo, 996);
OFFSET_ASSERT(khNameEntryDrawWork, boxOut, 1000);
OFFSET_ASSERT(khNameEntryDrawWork, rectOut, 1008);
OFFSET_ASSERT(khNameEntryDrawWork, sizeOutX, 1016);
OFFSET_ASSERT(khNameEntryDrawWork, sizeOutY, 1020);
OFFSET_ASSERT(khNameEntryDrawWork, shiftOutX, 1024);
OFFSET_ASSERT(khNameEntryDrawWork, shiftOutY, 1028);
OFFSET_ASSERT(khNameEntryDrawWork, scaleOut, 1032);
OFFSET_ASSERT(khNameEntryDrawWork, alphaOut, 1036);
OFFSET_ASSERT(khNameEntryDrawWork, anchorFrom, 1040);
OFFSET_ASSERT(khNameEntryDrawWork, offsetFrom, 1048);
OFFSET_ASSERT(khNameEntryDrawWork, tiltFrom, 1056);
OFFSET_ASSERT(khNameEntryDrawWork, anchorToX, 1060);
OFFSET_ASSERT(khNameEntryDrawWork, anchorToY, 1064);
OFFSET_ASSERT(khNameEntryDrawWork, offsetToX, 1068);
OFFSET_ASSERT(khNameEntryDrawWork, offsetToY, 1072);
OFFSET_ASSERT(khNameEntryDrawWork, tiltTo, 1076);
OFFSET_ASSERT(khNameEntryDrawWork, anchorOut, 1080);
OFFSET_ASSERT(khNameEntryDrawWork, offsetOut, 1088);
OFFSET_ASSERT(khNameEntryDrawWork, tiltOut, 1096);
OFFSET_ASSERT(khNameEntryDrawWork, stepA, 1100);
OFFSET_ASSERT(khNameEntryDrawWork, stepB, 1104);
OFFSET_ASSERT(khNameEntryDrawWork, stepC, 1108);
OFFSET_ASSERT(khNameEntryDrawWork, stepD, 1112);
OFFSET_ASSERT(khNameEntryDrawWork, stepE, 1116);
OFFSET_ASSERT(khNameEntryDrawWork, stepAMax, 1120);
OFFSET_ASSERT(khNameEntryDrawWork, stepBMax, 1124);
OFFSET_ASSERT(khNameEntryDrawWork, stepCMax, 1128);
OFFSET_ASSERT(khNameEntryDrawWork, stepDMax, 1132);
OFFSET_ASSERT(khNameEntryDrawWork, stepEMax, 1136);
OFFSET_ASSERT(khNameEntryDrawWork, unk474, 1140);
OFFSET_ASSERT(khNameEntryDrawWork, isScaled, 1156);
OFFSET_ASSERT(khNameEntryDrawWork, unk485, 1157);
OFFSET_ASSERT(khNameEntryDrawWork, scaleDefault, 1160);
OFFSET_ASSERT(khNameEntryDrawWork, scaleOne, 1168);
OFFSET_ASSERT(khNameEntryDrawWork, isScalable, 1176);
OFFSET_ASSERT(khNameEntryDrawWork, unk499, 1177);
OFFSET_ASSERT(khNameEntryDrawWork, scaleDefaultAlt, 1320);
OFFSET_ASSERT(khNameEntryDrawWork, scaleOneAlt, 1328);
OFFSET_ASSERT(khNameEntryDrawWork, isScalableAlt, 1336);
OFFSET_ASSERT(khNameEntryDrawWork, unk539, 1337);
OFFSET_ASSERT(khNameEntryDrawWork, lerpFromX, 1400);
OFFSET_ASSERT(khNameEntryDrawWork, lerpFromY, 1404);
OFFSET_ASSERT(khNameEntryDrawWork, lerpToX, 1408);
OFFSET_ASSERT(khNameEntryDrawWork, lerpToY, 1412);
OFFSET_ASSERT(khNameEntryDrawWork, lerpOutX, 1416);
OFFSET_ASSERT(khNameEntryDrawWork, lerpOutY, 1420);
OFFSET_ASSERT(khNameEntryDrawWork, sinTime, 1424);
OFFSET_ASSERT(khNameEntryDrawWork, pulseFromX, 1428);
OFFSET_ASSERT(khNameEntryDrawWork, pulseFromY, 1432);
OFFSET_ASSERT(khNameEntryDrawWork, pulseToX, 1436);
OFFSET_ASSERT(khNameEntryDrawWork, pulseToY, 1440);
OFFSET_ASSERT(khNameEntryDrawWork, pulseOutX, 1444);
OFFSET_ASSERT(khNameEntryDrawWork, pulseOutY, 1448);
OFFSET_ASSERT(khNameEntryDrawWork, sinRate, 1452);
OFFSET_ASSERT(khNameEntryDrawWork, edgeFromX, 1456);
OFFSET_ASSERT(khNameEntryDrawWork, edgeFromY, 1460);
OFFSET_ASSERT(khNameEntryDrawWork, edgeToX, 1464);
OFFSET_ASSERT(khNameEntryDrawWork, edgeToY, 1468);
OFFSET_ASSERT(khNameEntryDrawWork, edgeOutX, 1472);
OFFSET_ASSERT(khNameEntryDrawWork, blendAlpha, 1476);
OFFSET_ASSERT(khNameEntryDrawWork, blendTimer, 1480);
OFFSET_ASSERT(khNameEntryDrawWork, unk5cc, 1484);
OFFSET_ASSERT(khNameEntryDrawWork, hideFlag, 1540);
OFFSET_ASSERT(khNameEntryDrawWork, unk608, 1544);
OFFSET_ASSERT(khNameEntryDrawWork, resetFlag, 1572);
OFFSET_ASSERT(khNameEntryDrawWork, unk628, 1576);
OFFSET_ASSERT(khNameEntryDrawWork, stopFlag, 1604);
OFFSET_ASSERT(khNameEntryDrawWork, unk648, 1608);
OFFSET_ASSERT(khNameEntryDrawWork, doneFlag, 1636);
OFFSET_ASSERT(khNameEntryDrawWork, unk668, 1640);
OFFSET_ASSERT(khNameEntryDrawWork, fadeWeights, 3140);
OFFSET_ASSERT(khNameEntryDrawWork, prevMask, 3204);
OFFSET_ASSERT(khNameEntryDrawWork, pressMask, 3206);
OFFSET_ASSERT(khNameEntryDrawWork, curMask, 3208);
OFFSET_ASSERT(khNameEntryDrawWork, holdMask, 3210);
OFFSET_ASSERT(khNameEntryDrawWork, unkc8c, 3212);
OFFSET_ASSERT(khNameEntryDrawWork, inputLock, 3256);
OFFSET_ASSERT(khNameEntryDrawWork, unkcb9, 3257);
OFFSET_ASSERT(khNameEntryDrawWork, slotA, 8404);
OFFSET_ASSERT(khNameEntryDrawWork, unk20d6, 8406);
OFFSET_ASSERT(khNameEntryDrawWork, slotB, 8408);
OFFSET_ASSERT(khNameEntryDrawWork, slotC, 8410);
OFFSET_ASSERT(khNameEntryDrawWork, slotD, 8412);
OFFSET_ASSERT(khNameEntryDrawWork, slotE, 8414);
OFFSET_ASSERT(khNameEntryDrawWork, slotF, 8416);
OFFSET_ASSERT(khNameEntryDrawWork, slotG, 8418);
OFFSET_ASSERT(khNameEntryDrawWork, slotH, 8420);
OFFSET_ASSERT(khNameEntryDrawWork, slotI, 8422);
OFFSET_ASSERT(khNameEntryDrawWork, slotJ, 8424);
OFFSET_ASSERT(khNameEntryDrawWork, unk20ea, 8426);
OFFSET_ASSERT(khNameEntryDrawWork, slotBuf, 9432);
OFFSET_ASSERT(khNameEntryDrawWork, slotPackA, 10456);
OFFSET_ASSERT(khNameEntryDrawWork, slotPackB, 10464);
OFFSET_ASSERT(khNameEntryDrawWork, slotPackC, 10472);
OFFSET_ASSERT(khNameEntryDrawWork, unk28f0, 10480);
OFFSET_ASSERT(khNameEntryDrawWork, seqCount, 11480);
OFFSET_ASSERT(khNameEntryDrawWork, seqIdx, 11484);
OFFSET_ASSERT(khNameEntryDrawWork, seqStep, 11488);
OFFSET_ASSERT(khNameEntryDrawWork, tickCount, 11492);
OFFSET_ASSERT(khNameEntryDrawWork, loopCount, 11496);
OFFSET_ASSERT(khNameEntryDrawWork, subPhase, 11500);
OFFSET_ASSERT(khNameEntryDrawWork, unk2cf0, 11504);
OFFSET_ASSERT(khNameEntryDrawWork, inputEnabled, 11520);
OFFSET_ASSERT(khNameEntryDrawWork, inputReady, 11521);
OFFSET_ASSERT(khNameEntryDrawWork, isCancelled, 11522);
OFFSET_ASSERT(khNameEntryDrawWork, unk2d03, 11523);
OFFSET_ASSERT(khNameEntryDrawWork, frameRate, 11524);
OFFSET_ASSERT(khNameEntryDrawWork, isStarted, 11528);
OFFSET_ASSERT(khNameEntryDrawWork, unk2d09, 11529);
OFFSET_ASSERT(khNameEntryDrawWork, mode, 11548);
OFFSET_ASSERT(khNameEntryDrawWork, unk2d20, 11552);
OFFSET_ASSERT(khNameEntryDrawWork, animPos, 12096);
OFFSET_ASSERT(khNameEntryDrawWork, needsRefresh, 12104);
OFFSET_ASSERT(khNameEntryDrawWork, isEnabled, 12105);
OFFSET_ASSERT(khNameEntryDrawWork, unk2f4a, 12106);
OFFSET_ASSERT(khNameEntryDrawWork, alphaByte, 12368);
OFFSET_ASSERT(khNameEntryDrawWork, unk3051, 12369);
OFFSET_ASSERT(khNameEntryDrawWork, fadeTimer, 12372);
OFFSET_ASSERT(khNameEntryDrawWork, unk3058, 12376);
OFFSET_ASSERT(khNameEntryDrawWork, isOpen, 12681);
OFFSET_ASSERT(khNameEntryDrawWork, unk318a, 12682);

/// Size 0x18.
typedef struct khNameEntryFullName_tag
{
    s64 unk0; ///< 0x0
    s64 unk8; ///< 0x8
    s64 unk10; ///< 0x10
} khNameEntryFullName;
SIZE_ASSERT(khNameEntryFullName, 24);
OFFSET_ASSERT(khNameEntryFullName, unk0, 0);
OFFSET_ASSERT(khNameEntryFullName, unk8, 8);
OFFSET_ASSERT(khNameEntryFullName, unk10, 16);

extern "C" {
void fclNameEntryInitInput(fclCmbMenuInput *a0);
s64 fclNameEntryCountInputChars(s32 *a1, s32 a2, u32 *a3);
void fclNameEntryConvertText(fclNameEntryTextTransform *a0, u8 a1, u8 a2, u8 a3, u8 a4, long double a5, long double a6, long double a7, long double a8, long double a9, long double a10);
s64 fclNameEntryReleaseResources(void);
s32 fclNameEntryStart(s32 a1);
s64 fclNameEntryUpdate(gfdTask *a0, long double a1, long double a2) HIDDEN;
s64 fclNameEntryEnd(gfdTask *a0) HIDDEN;
s32 startNameEntry(void);
s32 fclNameEntryStartCheck(void);
char existNameEntry(void);
void fclNameEntryResetParticles(fclNameEntryParticleWork *a0);
void fclNameEntryRun(khNameEntryDrawWork *a0);
s64 fclNameEntryGetState(s64 a1, s64 a2) HIDDEN;
void fclNameEntryInit(void *a0, char a1);
s64 fclNameEntryUpdateSwkbdCells(fclNameEntryWork *a0);
void fclNameEntryDrawCursor(fclNameEntryCursorLayout *a0);
void fclNameEntryDraw(void *a0);
s32 nameEntryCheckName(void *a0);
s64 fclNameEntryPushInputChar(s64 a1, s64 a2);
void fclNameEntrySetCharCell(fclNameEntryCellWork *a0, s16 a1, s32 a2);
s64 softwareKeyboardThreadFunc(void) HIDDEN;
void fclNameEntryResetCells(s64 a0, s64 a1, s64 a2, s32 a3);
s64 fclNameEntryDrawBoard(fclNameEntryBoardWork *a0);
void fclNameEntryDrawResult(fclNameEntryResultWork *pWork, s32 red, u8 green, u8 blue);
void fclNameEntryUpdateResult(s32 a0, u8 a1, u8 a2, u8 a3, f32 a4, f32 a5, f32 a6, f32 a7, f32 a8, f32 a9, f32 a10, f32 a11, s64 a12, s64 a13, s64 a14, s64 a15, fclNameEntryBlendValue *a16);
_ctbHandle_t *ctbHandleCreate(void *pData, u32 size);
void ctbHandleDestroy(_ctbHandle_t *handle);
extern khNameEntryFullName nameEntryFullNameTable HIDDEN;
extern fclNameEntryLayout_t fclNameEntryLayout HIDDEN;
extern u8 itfCharPickSeedText[4] HIDDEN;
extern u32 fclNameEntryRowStartTable[4] HIDDEN;
extern f32 fclNameEntryScaleTable[4] HIDDEN;
extern u32 fclNameEntryRowEndTable[4] HIDDEN;
extern f32 fclNameEntryRateTable[4] HIDDEN;
extern u32 fclNameEntryTableK[4] HIDDEN;
extern u64 fclNameEntryMaxLengths[4] HIDDEN;
extern u64 fclNameEntryTableM[4] HIDDEN;
extern u16 fclNameEntryGlyphCodes[95] HIDDEN;
extern khNameEntryCharClass fclNameEntryCharClassTable HIDDEN;
extern char fclNameEntryCharLengthTable[30] HIDDEN;
extern u8 fclNameEntryCharWidthTable[31] HIDDEN;
extern char fclNameEntryKeyCharTable[60] HIDDEN;
extern s32 fclNameEntryTableN[3] HIDDEN;
extern const char *fclNameEntryTypeName;
extern s32 fclNameEntryMessageSetId HIDDEN;
extern const char *fclNameEntryRowTexts[65] HIDDEN;
extern char fclNameEntryMode[0] HIDDEN;
extern char fclNameEntryInputGuard[16] HIDDEN;
extern appStorageDevice_s *fclNameEntryPakFile HIDDEN;
extern fclNameEntryInputBuffer fclNameEntryResult HIDDEN;
extern void *fclNameEntryThread HIDDEN;
extern void *fclNameEntryThreadArg HIDDEN;
extern void *fclNameEntryThreadResult HIDDEN;
extern void *fclNameEntryInputName HIDDEN;
}
