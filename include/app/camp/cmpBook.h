#pragma once

#include "types.h"
#include "forward.h"

/// Size 0x38.
typedef struct cmpBookListGroupRelease_tag
{
    s64 pVtable; ///< 0x0
    cmpBookTaskArgOwner *pOwner; ///< 0x8
    s64 pSelect; ///< 0x10
    s64 pCancel; ///< 0x18
    s64 pCenter; ///< 0x20
    s64 pSubmit; ///< 0x28
    s64 pBack; ///< 0x30
} cmpBookListGroupRelease;
SIZE_ASSERT(cmpBookListGroupRelease, 56);
OFFSET_ASSERT(cmpBookListGroupRelease, pVtable, 0);
OFFSET_ASSERT(cmpBookListGroupRelease, pOwner, 8);
OFFSET_ASSERT(cmpBookListGroupRelease, pSelect, 16);
OFFSET_ASSERT(cmpBookListGroupRelease, pCancel, 24);
OFFSET_ASSERT(cmpBookListGroupRelease, pCenter, 32);
OFFSET_ASSERT(cmpBookListGroupRelease, pSubmit, 40);
OFFSET_ASSERT(cmpBookListGroupRelease, pBack, 48);

/// Size 0x8.
typedef struct cmpBookMenuPageRef_tag
{
    cmpBookMenuPage *unk0; ///< 0x0
} cmpBookMenuPageRef;
SIZE_ASSERT(cmpBookMenuPageRef, 8);
OFFSET_ASSERT(cmpBookMenuPageRef, unk0, 0);

/// Size 0x18.
typedef struct cmpBookMenuPage_tag
{
    u8 unk0[16]; ///< 0x0
    s64 unk10; ///< 0x10
} cmpBookMenuPage;
SIZE_ASSERT(cmpBookMenuPage, 24);
OFFSET_ASSERT(cmpBookMenuPage, unk0, 0);
OFFSET_ASSERT(cmpBookMenuPage, unk10, 16);

/// Size 0x28.
typedef struct cmpBookMenu_tag
{
    s64 pVtable; ///< 0x0
    cmpBookMenuPageRef *pPages; ///< 0x8
    s64 pRef; ///< 0x10
    cmpBookPointerItem *pPointer; ///< 0x18
    cmpBookSwitchItem *pSwitch; ///< 0x20
} cmpBookMenu;
SIZE_ASSERT(cmpBookMenu, 40);
OFFSET_ASSERT(cmpBookMenu, pVtable, 0);
OFFSET_ASSERT(cmpBookMenu, pPages, 8);
OFFSET_ASSERT(cmpBookMenu, pRef, 16);
OFFSET_ASSERT(cmpBookMenu, pPointer, 24);
OFFSET_ASSERT(cmpBookMenu, pSwitch, 32);

/// Size 0x11.
typedef struct cmpBookPointerItem_tag
{
    u8 unk0[16]; ///< 0x0
    u8 unk10; ///< 0x10
} cmpBookPointerItem;
SIZE_ASSERT(cmpBookPointerItem, 17);
OFFSET_ASSERT(cmpBookPointerItem, unk0, 0);
OFFSET_ASSERT(cmpBookPointerItem, unk10, 16);

/// Size 0x187C.
typedef struct cmpBookState_tag
{
    u8 unk0[2]; ///< 0x0
    u8 unk2; ///< 0x2
    u8 phase; ///< 0x3
    u8 unk4[4116]; ///< 0x4
    s32 selIndex; ///< 0x1018
    s32 selSub; ///< 0x101C
    u8 unk1020[200]; ///< 0x1020
    u8 angles[1720]; ///< 0x10E8
    s16 unk17a0; ///< 0x17A0
    s16 unk17a2; ///< 0x17A2
    u8 unk17a4[4]; ///< 0x17A4
    f32 unk17a8; ///< 0x17A8
    f32 unk17ac; ///< 0x17AC
    u8 unk17b0[188]; ///< 0x17B0
    s32 unk186c; ///< 0x186C
    f32 unk1870; ///< 0x1870
    s32 unk1874; ///< 0x1874
    f32 unk1878; ///< 0x1878
} cmpBookState;
SIZE_ASSERT(cmpBookState, 6268);
OFFSET_ASSERT(cmpBookState, unk0, 0);
OFFSET_ASSERT(cmpBookState, unk2, 2);
OFFSET_ASSERT(cmpBookState, phase, 3);
OFFSET_ASSERT(cmpBookState, unk4, 4);
OFFSET_ASSERT(cmpBookState, selIndex, 4120);
OFFSET_ASSERT(cmpBookState, selSub, 4124);
OFFSET_ASSERT(cmpBookState, unk1020, 4128);
OFFSET_ASSERT(cmpBookState, angles, 4328);
OFFSET_ASSERT(cmpBookState, unk17a0, 6048);
OFFSET_ASSERT(cmpBookState, unk17a2, 6050);
OFFSET_ASSERT(cmpBookState, unk17a4, 6052);
OFFSET_ASSERT(cmpBookState, unk17a8, 6056);
OFFSET_ASSERT(cmpBookState, unk17ac, 6060);
OFFSET_ASSERT(cmpBookState, unk17b0, 6064);
OFFSET_ASSERT(cmpBookState, unk186c, 6252);
OFFSET_ASSERT(cmpBookState, unk1870, 6256);
OFFSET_ASSERT(cmpBookState, unk1874, 6260);
OFFSET_ASSERT(cmpBookState, unk1878, 6264);

/// Size 0x11.
typedef struct cmpBookSwitchItem_tag
{
    u8 unk0[16]; ///< 0x0
    u8 unk10; ///< 0x10
} cmpBookSwitchItem;
SIZE_ASSERT(cmpBookSwitchItem, 17);
OFFSET_ASSERT(cmpBookSwitchItem, unk0, 0);
OFFSET_ASSERT(cmpBookSwitchItem, unk10, 16);

/// Size 0x8.
typedef struct cmpBookTaskArgOwner_tag
{
    cmpBookTaskOwnerData *pOwner; ///< 0x0
} cmpBookTaskArgOwner;
SIZE_ASSERT(cmpBookTaskArgOwner, 8);
OFFSET_ASSERT(cmpBookTaskArgOwner, pOwner, 0);

/// Size 0x20.
typedef struct cmpBookTaskOwnerData_tag
{
    u8 unk0[24]; ///< 0x0
    s64 pfnRelease; ///< 0x18
} cmpBookTaskOwnerData;
SIZE_ASSERT(cmpBookTaskOwnerData, 32);
OFFSET_ASSERT(cmpBookTaskOwnerData, unk0, 0);
OFFSET_ASSERT(cmpBookTaskOwnerData, pfnRelease, 24);

/// Size 0x1064.
typedef struct cmpMenuEffectInit_tag
{
    u8 unk0[3]; ///< 0x0
    u8 mode; ///< 0x3
    u8 unk4[4156]; ///< 0x4
    f32 posX; ///< 0x1040
    f32 posY; ///< 0x1044
    f32 posZ; ///< 0x1048
    f32 sizeX; ///< 0x104C
    f32 sizeY; ///< 0x1050
    f32 sizeZ; ///< 0x1054
    f32 offsetX; ///< 0x1058
    f32 offsetY; ///< 0x105C
    f32 offsetZ; ///< 0x1060
} cmpMenuEffectInit_t;
SIZE_ASSERT(cmpMenuEffectInit_t, 4196);
OFFSET_ASSERT(cmpMenuEffectInit_t, unk0, 0);
OFFSET_ASSERT(cmpMenuEffectInit_t, mode, 3);
OFFSET_ASSERT(cmpMenuEffectInit_t, unk4, 4);
OFFSET_ASSERT(cmpMenuEffectInit_t, posX, 4160);
OFFSET_ASSERT(cmpMenuEffectInit_t, posY, 4164);
OFFSET_ASSERT(cmpMenuEffectInit_t, posZ, 4168);
OFFSET_ASSERT(cmpMenuEffectInit_t, sizeX, 4172);
OFFSET_ASSERT(cmpMenuEffectInit_t, sizeY, 4176);
OFFSET_ASSERT(cmpMenuEffectInit_t, sizeZ, 4180);
OFFSET_ASSERT(cmpMenuEffectInit_t, offsetX, 4184);
OFFSET_ASSERT(cmpMenuEffectInit_t, offsetY, 4188);
OFFSET_ASSERT(cmpMenuEffectInit_t, offsetZ, 4192);

/// Size 0x1948.
typedef struct cmpMenuEffectParams_tag
{
    u8 unk0[4200]; ///< 0x0
    f32 fadeCur; ///< 0x1068
    f32 fadeStart; ///< 0x106C
    f32 fadeTarget; ///< 0x1070
    f32 fadeOut; ///< 0x1074
    f32 fadeFrom; ///< 0x1078
    f32 fadeTo; ///< 0x107C
    f32 alphaOut; ///< 0x1080
    f32 alphaFrom; ///< 0x1084
    f32 alphaTo; ///< 0x1088
    f32 tintOut; ///< 0x108C
    f32 tintFrom; ///< 0x1090
    f32 tintTo; ///< 0x1094
    u8 unk1098[4]; ///< 0x1098
    f32 sizeCur; ///< 0x109C
    f32 sizeStart; ///< 0x10A0
    f32 sizeTarget; ///< 0x10A4
    f32 sizeOut; ///< 0x10A8
    f32 sizeFrom; ///< 0x10AC
    f32 sizeTo; ///< 0x10B0
    s32 rotOut; ///< 0x10B4
    f32 rotFrom; ///< 0x10B8
    s32 rotTo; ///< 0x10BC
    u8 unk10c0[8]; ///< 0x10C0
    u8 effParamBuf[1652]; ///< 0x10C8
    f32 xCur; ///< 0x173C
    f32 xStart; ///< 0x1740
    f32 xTarget; ///< 0x1744
    f32 xOut; ///< 0x1748
    f32 xFrom; ///< 0x174C
    f32 xTo; ///< 0x1750
    f32 yOut; ///< 0x1754
    f32 yFrom; ///< 0x1758
    f32 yTo; ///< 0x175C
    f32 zOut; ///< 0x1760
    f32 zFrom; ///< 0x1764
    f32 zTo; ///< 0x1768
    u8 unk176c[4]; ///< 0x176C
    f32 wCur; ///< 0x1770
    f32 wStart; ///< 0x1774
    f32 wTarget; ///< 0x1778
    f32 wOut; ///< 0x177C
    f32 wFrom; ///< 0x1780
    f32 wTo; ///< 0x1784
    s32 aOut; ///< 0x1788
    f32 aFrom; ///< 0x178C
    s32 aTo; ///< 0x1790
    u8 unk1794[236]; ///< 0x1794
    f32 hCur; ///< 0x1880
    f32 hStart; ///< 0x1884
    f32 hTarget; ///< 0x1888
    f32 hOut; ///< 0x188C
    f32 hFrom; ///< 0x1890
    f32 hTo; ///< 0x1894
    f32 kOut; ///< 0x1898
    f32 kFrom; ///< 0x189C
    f32 kTo; ///< 0x18A0
    f32 jOut; ///< 0x18A4
    f32 jFrom; ///< 0x18A8
    f32 jTo; ///< 0x18AC
    u8 unk18b0[4]; ///< 0x18B0
    f32 dCur; ///< 0x18B4
    f32 dStart; ///< 0x18B8
    f32 dTarget; ///< 0x18BC
    f32 dOut; ///< 0x18C0
    f32 dFrom; ///< 0x18C4
    f32 dTo; ///< 0x18C8
    s32 eOut; ///< 0x18CC
    f32 eFrom; ///< 0x18D0
    s32 eTo; ///< 0x18D4
    u8 unk18d8[20]; ///< 0x18D8
    f32 gCur; ///< 0x18EC
    f32 gStart; ///< 0x18F0
    f32 gTarget; ///< 0x18F4
    f32 gOut; ///< 0x18F8
    f32 gFrom; ///< 0x18FC
    f32 gTo; ///< 0x1900
    f32 mOut; ///< 0x1904
    f32 mFrom; ///< 0x1908
    f32 mTo; ///< 0x190C
    f32 nOut; ///< 0x1910
    f32 nFrom; ///< 0x1914
    f32 nTo; ///< 0x1918
    u8 unk191c[4]; ///< 0x191C
    f32 lCur; ///< 0x1920
    f32 lStart; ///< 0x1924
    f32 lTarget; ///< 0x1928
    f32 lOut; ///< 0x192C
    f32 lFrom; ///< 0x1930
    f32 lTo; ///< 0x1934
    s32 bOut; ///< 0x1938
    f32 bFrom; ///< 0x193C
    s32 bTo; ///< 0x1940
    u8 unk1944[4]; ///< 0x1944
} cmpMenuEffectParams;
SIZE_ASSERT(cmpMenuEffectParams, 6472);
OFFSET_ASSERT(cmpMenuEffectParams, unk0, 0);
OFFSET_ASSERT(cmpMenuEffectParams, fadeCur, 4200);
OFFSET_ASSERT(cmpMenuEffectParams, fadeStart, 4204);
OFFSET_ASSERT(cmpMenuEffectParams, fadeTarget, 4208);
OFFSET_ASSERT(cmpMenuEffectParams, fadeOut, 4212);
OFFSET_ASSERT(cmpMenuEffectParams, fadeFrom, 4216);
OFFSET_ASSERT(cmpMenuEffectParams, fadeTo, 4220);
OFFSET_ASSERT(cmpMenuEffectParams, alphaOut, 4224);
OFFSET_ASSERT(cmpMenuEffectParams, alphaFrom, 4228);
OFFSET_ASSERT(cmpMenuEffectParams, alphaTo, 4232);
OFFSET_ASSERT(cmpMenuEffectParams, tintOut, 4236);
OFFSET_ASSERT(cmpMenuEffectParams, tintFrom, 4240);
OFFSET_ASSERT(cmpMenuEffectParams, tintTo, 4244);
OFFSET_ASSERT(cmpMenuEffectParams, unk1098, 4248);
OFFSET_ASSERT(cmpMenuEffectParams, sizeCur, 4252);
OFFSET_ASSERT(cmpMenuEffectParams, sizeStart, 4256);
OFFSET_ASSERT(cmpMenuEffectParams, sizeTarget, 4260);
OFFSET_ASSERT(cmpMenuEffectParams, sizeOut, 4264);
OFFSET_ASSERT(cmpMenuEffectParams, sizeFrom, 4268);
OFFSET_ASSERT(cmpMenuEffectParams, sizeTo, 4272);
OFFSET_ASSERT(cmpMenuEffectParams, rotOut, 4276);
OFFSET_ASSERT(cmpMenuEffectParams, rotFrom, 4280);
OFFSET_ASSERT(cmpMenuEffectParams, rotTo, 4284);
OFFSET_ASSERT(cmpMenuEffectParams, unk10c0, 4288);
OFFSET_ASSERT(cmpMenuEffectParams, effParamBuf, 4296);
OFFSET_ASSERT(cmpMenuEffectParams, xCur, 5948);
OFFSET_ASSERT(cmpMenuEffectParams, xStart, 5952);
OFFSET_ASSERT(cmpMenuEffectParams, xTarget, 5956);
OFFSET_ASSERT(cmpMenuEffectParams, xOut, 5960);
OFFSET_ASSERT(cmpMenuEffectParams, xFrom, 5964);
OFFSET_ASSERT(cmpMenuEffectParams, xTo, 5968);
OFFSET_ASSERT(cmpMenuEffectParams, yOut, 5972);
OFFSET_ASSERT(cmpMenuEffectParams, yFrom, 5976);
OFFSET_ASSERT(cmpMenuEffectParams, yTo, 5980);
OFFSET_ASSERT(cmpMenuEffectParams, zOut, 5984);
OFFSET_ASSERT(cmpMenuEffectParams, zFrom, 5988);
OFFSET_ASSERT(cmpMenuEffectParams, zTo, 5992);
OFFSET_ASSERT(cmpMenuEffectParams, unk176c, 5996);
OFFSET_ASSERT(cmpMenuEffectParams, wCur, 6000);
OFFSET_ASSERT(cmpMenuEffectParams, wStart, 6004);
OFFSET_ASSERT(cmpMenuEffectParams, wTarget, 6008);
OFFSET_ASSERT(cmpMenuEffectParams, wOut, 6012);
OFFSET_ASSERT(cmpMenuEffectParams, wFrom, 6016);
OFFSET_ASSERT(cmpMenuEffectParams, wTo, 6020);
OFFSET_ASSERT(cmpMenuEffectParams, aOut, 6024);
OFFSET_ASSERT(cmpMenuEffectParams, aFrom, 6028);
OFFSET_ASSERT(cmpMenuEffectParams, aTo, 6032);
OFFSET_ASSERT(cmpMenuEffectParams, unk1794, 6036);
OFFSET_ASSERT(cmpMenuEffectParams, hCur, 6272);
OFFSET_ASSERT(cmpMenuEffectParams, hStart, 6276);
OFFSET_ASSERT(cmpMenuEffectParams, hTarget, 6280);
OFFSET_ASSERT(cmpMenuEffectParams, hOut, 6284);
OFFSET_ASSERT(cmpMenuEffectParams, hFrom, 6288);
OFFSET_ASSERT(cmpMenuEffectParams, hTo, 6292);
OFFSET_ASSERT(cmpMenuEffectParams, kOut, 6296);
OFFSET_ASSERT(cmpMenuEffectParams, kFrom, 6300);
OFFSET_ASSERT(cmpMenuEffectParams, kTo, 6304);
OFFSET_ASSERT(cmpMenuEffectParams, jOut, 6308);
OFFSET_ASSERT(cmpMenuEffectParams, jFrom, 6312);
OFFSET_ASSERT(cmpMenuEffectParams, jTo, 6316);
OFFSET_ASSERT(cmpMenuEffectParams, unk18b0, 6320);
OFFSET_ASSERT(cmpMenuEffectParams, dCur, 6324);
OFFSET_ASSERT(cmpMenuEffectParams, dStart, 6328);
OFFSET_ASSERT(cmpMenuEffectParams, dTarget, 6332);
OFFSET_ASSERT(cmpMenuEffectParams, dOut, 6336);
OFFSET_ASSERT(cmpMenuEffectParams, dFrom, 6340);
OFFSET_ASSERT(cmpMenuEffectParams, dTo, 6344);
OFFSET_ASSERT(cmpMenuEffectParams, eOut, 6348);
OFFSET_ASSERT(cmpMenuEffectParams, eFrom, 6352);
OFFSET_ASSERT(cmpMenuEffectParams, eTo, 6356);
OFFSET_ASSERT(cmpMenuEffectParams, unk18d8, 6360);
OFFSET_ASSERT(cmpMenuEffectParams, gCur, 6380);
OFFSET_ASSERT(cmpMenuEffectParams, gStart, 6384);
OFFSET_ASSERT(cmpMenuEffectParams, gTarget, 6388);
OFFSET_ASSERT(cmpMenuEffectParams, gOut, 6392);
OFFSET_ASSERT(cmpMenuEffectParams, gFrom, 6396);
OFFSET_ASSERT(cmpMenuEffectParams, gTo, 6400);
OFFSET_ASSERT(cmpMenuEffectParams, mOut, 6404);
OFFSET_ASSERT(cmpMenuEffectParams, mFrom, 6408);
OFFSET_ASSERT(cmpMenuEffectParams, mTo, 6412);
OFFSET_ASSERT(cmpMenuEffectParams, nOut, 6416);
OFFSET_ASSERT(cmpMenuEffectParams, nFrom, 6420);
OFFSET_ASSERT(cmpMenuEffectParams, nTo, 6424);
OFFSET_ASSERT(cmpMenuEffectParams, unk191c, 6428);
OFFSET_ASSERT(cmpMenuEffectParams, lCur, 6432);
OFFSET_ASSERT(cmpMenuEffectParams, lStart, 6436);
OFFSET_ASSERT(cmpMenuEffectParams, lTarget, 6440);
OFFSET_ASSERT(cmpMenuEffectParams, lOut, 6444);
OFFSET_ASSERT(cmpMenuEffectParams, lFrom, 6448);
OFFSET_ASSERT(cmpMenuEffectParams, lTo, 6452);
OFFSET_ASSERT(cmpMenuEffectParams, bOut, 6456);
OFFSET_ASSERT(cmpMenuEffectParams, bFrom, 6460);
OFFSET_ASSERT(cmpMenuEffectParams, bTo, 6464);
OFFSET_ASSERT(cmpMenuEffectParams, unk1944, 6468);

/// Size 0x20.
typedef struct cmpParamBlock_tag
{
    s32 posX; ///< 0x0
    s32 posY; ///< 0x4
    s32 posZ; ///< 0x8
    s32 angle; ///< 0xC
    s32 velX; ///< 0x10
    s32 velY; ///< 0x14
    s32 velZ; ///< 0x18
    s32 alpha; ///< 0x1C
} cmpParamBlock;
SIZE_ASSERT(cmpParamBlock, 32);
OFFSET_ASSERT(cmpParamBlock, posX, 0);
OFFSET_ASSERT(cmpParamBlock, posY, 4);
OFFSET_ASSERT(cmpParamBlock, posZ, 8);
OFFSET_ASSERT(cmpParamBlock, angle, 12);
OFFSET_ASSERT(cmpParamBlock, velX, 16);
OFFSET_ASSERT(cmpParamBlock, velY, 20);
OFFSET_ASSERT(cmpParamBlock, velZ, 24);
OFFSET_ASSERT(cmpParamBlock, alpha, 28);

/// Size 0x18.
typedef struct cmpSelectWork_tag
{
    s64 pWork; ///< 0x0
    s64 pInputSource; ///< 0x8
    s64 pRefCounted; ///< 0x10
} cmpSelectWork;
SIZE_ASSERT(cmpSelectWork, 24);
OFFSET_ASSERT(cmpSelectWork, pWork, 0);
OFFSET_ASSERT(cmpSelectWork, pInputSource, 8);
OFFSET_ASSERT(cmpSelectWork, pRefCounted, 16);

/// Size 0x20.
typedef struct cmpStatusMenuAllocEntry_tag
{
    u8 unk0[24]; ///< 0x0
    void *pFunc; ///< 0x18
} cmpStatusMenuAllocEntry;
SIZE_ASSERT(cmpStatusMenuAllocEntry, 32);
OFFSET_ASSERT(cmpStatusMenuAllocEntry, unk0, 0);
OFFSET_ASSERT(cmpStatusMenuAllocEntry, pFunc, 24);

/// Size 0x8.
typedef struct cmpStatusMenuAllocator_tag
{
    cmpStatusMenuAllocEntry *pVtable; ///< 0x0
} cmpStatusMenuAllocator;
SIZE_ASSERT(cmpStatusMenuAllocator, 8);
OFFSET_ASSERT(cmpStatusMenuAllocator, pVtable, 0);

/// Size 0x1B0.
typedef struct cmpStatusMenuObject_tag
{
    s64 pVtable; ///< 0x0
    cmpStatusMenuAllocator *pAllocator; ///< 0x8
    utlRefCounted2 *pRefCounted; ///< 0x10
    u8 unk18[336]; ///< 0x18
    utlRefCounted2 *pRefTop; ///< 0x168
    utlRefCounted2 *pRefNext; ///< 0x170
    utlRefCounted2 *pRefData; ///< 0x178
    utlRefCounted2 *pRefAux; ///< 0x180
    utlRefCounted2 *pRefLink; ///< 0x188
    utlRefCounted2 *pRefHead; ///< 0x190
    utlRefCounted2 *pRefTail; ///< 0x198
    utlRefCounted2 *pRefExtra; ///< 0x1A0
    s32 slotIndex; ///< 0x1A8
    u8 pad_1ac[4]; ///< 0x1AC
} cmpStatusMenuObject;
SIZE_ASSERT(cmpStatusMenuObject, 432);
OFFSET_ASSERT(cmpStatusMenuObject, pVtable, 0);
OFFSET_ASSERT(cmpStatusMenuObject, pAllocator, 8);
OFFSET_ASSERT(cmpStatusMenuObject, pRefCounted, 16);
OFFSET_ASSERT(cmpStatusMenuObject, unk18, 24);
OFFSET_ASSERT(cmpStatusMenuObject, pRefTop, 360);
OFFSET_ASSERT(cmpStatusMenuObject, pRefNext, 368);
OFFSET_ASSERT(cmpStatusMenuObject, pRefData, 376);
OFFSET_ASSERT(cmpStatusMenuObject, pRefAux, 384);
OFFSET_ASSERT(cmpStatusMenuObject, pRefLink, 392);
OFFSET_ASSERT(cmpStatusMenuObject, pRefHead, 400);
OFFSET_ASSERT(cmpStatusMenuObject, pRefTail, 408);
OFFSET_ASSERT(cmpStatusMenuObject, pRefExtra, 416);
OFFSET_ASSERT(cmpStatusMenuObject, slotIndex, 424);

#ifdef __cplusplus
extern "C" {
#endif
s64 cmpBookMouseInit(cmpBookMenu *a0, s64 a1);
s64 cmpBookMenuSetPointerItem(cmpBookMenu *a0, s64 a1, s64 a2);
s64 cmpBookMenuSetSwitchItem(cmpBookMenu *a0, s64 a1, s64 a2);
s64 cmpBookSelectSetSwitchBinding(cmpSelectWork *a0, s64 a1, s64 a3);
s64 cmpBookCreate(gfdTask *a1, s32 a2);
s64 cmpCampMenuTaskUpdate(gfdTask *a1) HIDDEN;
s64 cmmCommand_CALL_BOOK_READ(void);
u32 *cmpBookTaskArgDestroy(cmpBookListGroupRelease *a0);
s64 cmpBookTaskArgDelete(cmpBookListGroupRelease *a0);
s64 cmpBookGetNameTableData(void);
void cmpBookDraw(s64 a0, void *a1) HIDDEN;
void cmpMenuEffectInit(cmpMenuEffectInit_t *a0);
s32 cmpMenuEffectUpdate(cmpMenuEffectParams *a0);
void cmpBookGetItemParam(cmpBookState *a0, s32 a1, char a2, cmpParamBlock *a3);
void cmpBookItemsDraw(cmpBookState *a0, f32 a1);
s64 cmpStatusMenuInit(cmpStatusMenuObject *a0, s64 a1);
extern u32 CMP_BOOK_KIND_TABLE[8] HIDDEN;
extern f32 cmpPosPairTable[8] HIDDEN;
extern f32 cmpOffsetPairTable[8] HIDDEN;
extern f32 cmpBookItemRects[8] HIDDEN;
extern f32 cmpIconOffsetTable[10] HIDDEN;
extern f32 cmpIconScaleTable[6] HIDDEN;
extern u32 cmpColorTable[28] HIDDEN;
extern const char *cmpBookNameTable;
extern s64 s_cmpBookTaskHandlers[2];
extern f32 cmpBookFloatTable[33] HIDDEN;
extern s64 *s_cmpBookTaskArgVtable HIDDEN;
#ifdef __cplusplus
}
#endif
