#pragma once

#include "types.h"
#include "forward.h"

struct cmpBookListGroupRelease_tag
{
    s64 pVtable;
    cmpBookTaskArgOwner_tag *pOwner;
    s64 pSelect;
    s64 pCancel;
    s64 pCenter;
    s64 pSubmit;
    s64 pBack;
};
SIZE_ASSERT(cmpBookListGroupRelease_tag, 56);
OFFSET_ASSERT(cmpBookListGroupRelease_tag, pVtable, 0);
OFFSET_ASSERT(cmpBookListGroupRelease_tag, pOwner, 8);
OFFSET_ASSERT(cmpBookListGroupRelease_tag, pSelect, 16);
OFFSET_ASSERT(cmpBookListGroupRelease_tag, pCancel, 24);
OFFSET_ASSERT(cmpBookListGroupRelease_tag, pCenter, 32);
OFFSET_ASSERT(cmpBookListGroupRelease_tag, pSubmit, 40);
OFFSET_ASSERT(cmpBookListGroupRelease_tag, pBack, 48);

struct cmpBookMenuPageRef_tag
{
    cmpBookMenuPage_tag *unk0;
};
SIZE_ASSERT(cmpBookMenuPageRef_tag, 8);
OFFSET_ASSERT(cmpBookMenuPageRef_tag, unk0, 0);

struct cmpBookMenuPage_tag
{
    u8 unk0[16];
    s64 unk10;
};
SIZE_ASSERT(cmpBookMenuPage_tag, 24);
OFFSET_ASSERT(cmpBookMenuPage_tag, unk0, 0);
OFFSET_ASSERT(cmpBookMenuPage_tag, unk10, 16);

struct cmpBookMenu_tag
{
    u8 unk0[8];
    cmpBookMenuPageRef_tag *pPages;
    s64 pRef;
    cmpBookPointerItem_tag *pPointer;
    cmpBookSwitchItem_tag *pSwitch;
};
SIZE_ASSERT(cmpBookMenu_tag, 40);
OFFSET_ASSERT(cmpBookMenu_tag, unk0, 0);
OFFSET_ASSERT(cmpBookMenu_tag, pPages, 8);
OFFSET_ASSERT(cmpBookMenu_tag, pRef, 16);
OFFSET_ASSERT(cmpBookMenu_tag, pPointer, 24);
OFFSET_ASSERT(cmpBookMenu_tag, pSwitch, 32);

struct cmpBookPointerItem_tag
{
    u8 unk0[16];
    u8 unk10;
};
SIZE_ASSERT(cmpBookPointerItem_tag, 17);
OFFSET_ASSERT(cmpBookPointerItem_tag, unk0, 0);
OFFSET_ASSERT(cmpBookPointerItem_tag, unk10, 16);

struct cmpBookState_tag
{
    u8 unk0[2];
    u8 unk2;
    u8 phase;
    u8 unk4[4116];
    s32 selIndex;
    s32 selSub;
    u8 unk1020[1920];
    s16 unk17a0;
    s16 unk17a2;
    u8 unk17a4[4];
    f32 unk17a8;
    f32 unk17ac;
    u8 unk17b0[188];
    s32 unk186c;
    f32 unk1870;
    s32 unk1874;
    f32 unk1878;
};
SIZE_ASSERT(cmpBookState_tag, 6268);
OFFSET_ASSERT(cmpBookState_tag, unk0, 0);
OFFSET_ASSERT(cmpBookState_tag, unk2, 2);
OFFSET_ASSERT(cmpBookState_tag, phase, 3);
OFFSET_ASSERT(cmpBookState_tag, unk4, 4);
OFFSET_ASSERT(cmpBookState_tag, selIndex, 4120);
OFFSET_ASSERT(cmpBookState_tag, selSub, 4124);
OFFSET_ASSERT(cmpBookState_tag, unk1020, 4128);
OFFSET_ASSERT(cmpBookState_tag, unk17a0, 6048);
OFFSET_ASSERT(cmpBookState_tag, unk17a2, 6050);
OFFSET_ASSERT(cmpBookState_tag, unk17a4, 6052);
OFFSET_ASSERT(cmpBookState_tag, unk17a8, 6056);
OFFSET_ASSERT(cmpBookState_tag, unk17ac, 6060);
OFFSET_ASSERT(cmpBookState_tag, unk17b0, 6064);
OFFSET_ASSERT(cmpBookState_tag, unk186c, 6252);
OFFSET_ASSERT(cmpBookState_tag, unk1870, 6256);
OFFSET_ASSERT(cmpBookState_tag, unk1874, 6260);
OFFSET_ASSERT(cmpBookState_tag, unk1878, 6264);

struct cmpBookSwitchItem_tag
{
    u8 unk0[16];
    u8 unk10;
};
SIZE_ASSERT(cmpBookSwitchItem_tag, 17);
OFFSET_ASSERT(cmpBookSwitchItem_tag, unk0, 0);
OFFSET_ASSERT(cmpBookSwitchItem_tag, unk10, 16);

struct cmpBookTaskArgOwner_tag
{
    cmpBookTaskOwnerData_tag *pOwner;
};
SIZE_ASSERT(cmpBookTaskArgOwner_tag, 8);
OFFSET_ASSERT(cmpBookTaskArgOwner_tag, pOwner, 0);

struct cmpBookTaskOwnerData_tag
{
    u8 unk0[24];
    s64 pfnRelease;
};
SIZE_ASSERT(cmpBookTaskOwnerData_tag, 32);
OFFSET_ASSERT(cmpBookTaskOwnerData_tag, unk0, 0);
OFFSET_ASSERT(cmpBookTaskOwnerData_tag, pfnRelease, 24);

struct cmpMenuEffectInit_tag
{
    u8 unk0[3];
    u8 mode;
    u8 unk4[4156];
    f32 posX;
    f32 posY;
    f32 posZ;
    f32 sizeX;
    f32 sizeY;
    f32 sizeZ;
    f32 offsetX;
    f32 offsetY;
    f32 offsetZ;
};
SIZE_ASSERT(cmpMenuEffectInit_tag, 4196);
OFFSET_ASSERT(cmpMenuEffectInit_tag, unk0, 0);
OFFSET_ASSERT(cmpMenuEffectInit_tag, mode, 3);
OFFSET_ASSERT(cmpMenuEffectInit_tag, unk4, 4);
OFFSET_ASSERT(cmpMenuEffectInit_tag, posX, 4160);
OFFSET_ASSERT(cmpMenuEffectInit_tag, posY, 4164);
OFFSET_ASSERT(cmpMenuEffectInit_tag, posZ, 4168);
OFFSET_ASSERT(cmpMenuEffectInit_tag, sizeX, 4172);
OFFSET_ASSERT(cmpMenuEffectInit_tag, sizeY, 4176);
OFFSET_ASSERT(cmpMenuEffectInit_tag, sizeZ, 4180);
OFFSET_ASSERT(cmpMenuEffectInit_tag, offsetX, 4184);
OFFSET_ASSERT(cmpMenuEffectInit_tag, offsetY, 4188);
OFFSET_ASSERT(cmpMenuEffectInit_tag, offsetZ, 4192);

struct cmpMenuEffectParams_tag
{
    u8 unk0[4200];
    f32 fadeCur;
    f32 fadeStart;
    f32 fadeTarget;
    f32 fadeOut;
    f32 fadeFrom;
    f32 fadeTo;
    f32 alphaOut;
    f32 alphaFrom;
    f32 alphaTo;
    f32 tintOut;
    f32 tintFrom;
    f32 tintTo;
    u8 unk1098[4];
    f32 sizeCur;
    f32 sizeStart;
    f32 sizeTarget;
    f32 sizeOut;
    f32 sizeFrom;
    f32 sizeTo;
    s32 rotOut;
    f32 rotFrom;
    s32 rotTo;
    u8 unk10c0[1660];
    f32 xCur;
    f32 xStart;
    f32 xTarget;
    f32 xOut;
    f32 xFrom;
    f32 xTo;
    f32 yOut;
    f32 yFrom;
    f32 yTo;
    f32 zOut;
    f32 zFrom;
    f32 zTo;
    u8 unk176c[4];
    f32 wCur;
    f32 wStart;
    f32 wTarget;
    f32 wOut;
    f32 wFrom;
    f32 wTo;
    s32 aOut;
    f32 aFrom;
    s32 aTo;
    u8 unk1794[236];
    f32 hCur;
    f32 hStart;
    f32 hTarget;
    f32 hOut;
    f32 hFrom;
    f32 hTo;
    f32 kOut;
    f32 kFrom;
    f32 kTo;
    f32 jOut;
    f32 jFrom;
    f32 jTo;
    u8 unk18b0[4];
    f32 dCur;
    f32 dStart;
    f32 dTarget;
    f32 dOut;
    f32 dFrom;
    f32 dTo;
    s32 eOut;
    f32 eFrom;
    s32 eTo;
    u8 unk18d8[20];
    f32 gCur;
    f32 gStart;
    f32 gTarget;
    f32 gOut;
    f32 gFrom;
    f32 gTo;
    f32 mOut;
    f32 mFrom;
    f32 mTo;
    f32 nOut;
    f32 nFrom;
    f32 nTo;
    u8 unk191c[4];
    f32 lCur;
    f32 lStart;
    f32 lTarget;
    f32 lOut;
    f32 lFrom;
    f32 lTo;
    s32 bOut;
    f32 bFrom;
    s32 bTo;
    u8 unk1944[4];
};
SIZE_ASSERT(cmpMenuEffectParams_tag, 6472);
OFFSET_ASSERT(cmpMenuEffectParams_tag, unk0, 0);
OFFSET_ASSERT(cmpMenuEffectParams_tag, fadeCur, 4200);
OFFSET_ASSERT(cmpMenuEffectParams_tag, fadeStart, 4204);
OFFSET_ASSERT(cmpMenuEffectParams_tag, fadeTarget, 4208);
OFFSET_ASSERT(cmpMenuEffectParams_tag, fadeOut, 4212);
OFFSET_ASSERT(cmpMenuEffectParams_tag, fadeFrom, 4216);
OFFSET_ASSERT(cmpMenuEffectParams_tag, fadeTo, 4220);
OFFSET_ASSERT(cmpMenuEffectParams_tag, alphaOut, 4224);
OFFSET_ASSERT(cmpMenuEffectParams_tag, alphaFrom, 4228);
OFFSET_ASSERT(cmpMenuEffectParams_tag, alphaTo, 4232);
OFFSET_ASSERT(cmpMenuEffectParams_tag, tintOut, 4236);
OFFSET_ASSERT(cmpMenuEffectParams_tag, tintFrom, 4240);
OFFSET_ASSERT(cmpMenuEffectParams_tag, tintTo, 4244);
OFFSET_ASSERT(cmpMenuEffectParams_tag, unk1098, 4248);
OFFSET_ASSERT(cmpMenuEffectParams_tag, sizeCur, 4252);
OFFSET_ASSERT(cmpMenuEffectParams_tag, sizeStart, 4256);
OFFSET_ASSERT(cmpMenuEffectParams_tag, sizeTarget, 4260);
OFFSET_ASSERT(cmpMenuEffectParams_tag, sizeOut, 4264);
OFFSET_ASSERT(cmpMenuEffectParams_tag, sizeFrom, 4268);
OFFSET_ASSERT(cmpMenuEffectParams_tag, sizeTo, 4272);
OFFSET_ASSERT(cmpMenuEffectParams_tag, rotOut, 4276);
OFFSET_ASSERT(cmpMenuEffectParams_tag, rotFrom, 4280);
OFFSET_ASSERT(cmpMenuEffectParams_tag, rotTo, 4284);
OFFSET_ASSERT(cmpMenuEffectParams_tag, unk10c0, 4288);
OFFSET_ASSERT(cmpMenuEffectParams_tag, xCur, 5948);
OFFSET_ASSERT(cmpMenuEffectParams_tag, xStart, 5952);
OFFSET_ASSERT(cmpMenuEffectParams_tag, xTarget, 5956);
OFFSET_ASSERT(cmpMenuEffectParams_tag, xOut, 5960);
OFFSET_ASSERT(cmpMenuEffectParams_tag, xFrom, 5964);
OFFSET_ASSERT(cmpMenuEffectParams_tag, xTo, 5968);
OFFSET_ASSERT(cmpMenuEffectParams_tag, yOut, 5972);
OFFSET_ASSERT(cmpMenuEffectParams_tag, yFrom, 5976);
OFFSET_ASSERT(cmpMenuEffectParams_tag, yTo, 5980);
OFFSET_ASSERT(cmpMenuEffectParams_tag, zOut, 5984);
OFFSET_ASSERT(cmpMenuEffectParams_tag, zFrom, 5988);
OFFSET_ASSERT(cmpMenuEffectParams_tag, zTo, 5992);
OFFSET_ASSERT(cmpMenuEffectParams_tag, unk176c, 5996);
OFFSET_ASSERT(cmpMenuEffectParams_tag, wCur, 6000);
OFFSET_ASSERT(cmpMenuEffectParams_tag, wStart, 6004);
OFFSET_ASSERT(cmpMenuEffectParams_tag, wTarget, 6008);
OFFSET_ASSERT(cmpMenuEffectParams_tag, wOut, 6012);
OFFSET_ASSERT(cmpMenuEffectParams_tag, wFrom, 6016);
OFFSET_ASSERT(cmpMenuEffectParams_tag, wTo, 6020);
OFFSET_ASSERT(cmpMenuEffectParams_tag, aOut, 6024);
OFFSET_ASSERT(cmpMenuEffectParams_tag, aFrom, 6028);
OFFSET_ASSERT(cmpMenuEffectParams_tag, aTo, 6032);
OFFSET_ASSERT(cmpMenuEffectParams_tag, unk1794, 6036);
OFFSET_ASSERT(cmpMenuEffectParams_tag, hCur, 6272);
OFFSET_ASSERT(cmpMenuEffectParams_tag, hStart, 6276);
OFFSET_ASSERT(cmpMenuEffectParams_tag, hTarget, 6280);
OFFSET_ASSERT(cmpMenuEffectParams_tag, hOut, 6284);
OFFSET_ASSERT(cmpMenuEffectParams_tag, hFrom, 6288);
OFFSET_ASSERT(cmpMenuEffectParams_tag, hTo, 6292);
OFFSET_ASSERT(cmpMenuEffectParams_tag, kOut, 6296);
OFFSET_ASSERT(cmpMenuEffectParams_tag, kFrom, 6300);
OFFSET_ASSERT(cmpMenuEffectParams_tag, kTo, 6304);
OFFSET_ASSERT(cmpMenuEffectParams_tag, jOut, 6308);
OFFSET_ASSERT(cmpMenuEffectParams_tag, jFrom, 6312);
OFFSET_ASSERT(cmpMenuEffectParams_tag, jTo, 6316);
OFFSET_ASSERT(cmpMenuEffectParams_tag, unk18b0, 6320);
OFFSET_ASSERT(cmpMenuEffectParams_tag, dCur, 6324);
OFFSET_ASSERT(cmpMenuEffectParams_tag, dStart, 6328);
OFFSET_ASSERT(cmpMenuEffectParams_tag, dTarget, 6332);
OFFSET_ASSERT(cmpMenuEffectParams_tag, dOut, 6336);
OFFSET_ASSERT(cmpMenuEffectParams_tag, dFrom, 6340);
OFFSET_ASSERT(cmpMenuEffectParams_tag, dTo, 6344);
OFFSET_ASSERT(cmpMenuEffectParams_tag, eOut, 6348);
OFFSET_ASSERT(cmpMenuEffectParams_tag, eFrom, 6352);
OFFSET_ASSERT(cmpMenuEffectParams_tag, eTo, 6356);
OFFSET_ASSERT(cmpMenuEffectParams_tag, unk18d8, 6360);
OFFSET_ASSERT(cmpMenuEffectParams_tag, gCur, 6380);
OFFSET_ASSERT(cmpMenuEffectParams_tag, gStart, 6384);
OFFSET_ASSERT(cmpMenuEffectParams_tag, gTarget, 6388);
OFFSET_ASSERT(cmpMenuEffectParams_tag, gOut, 6392);
OFFSET_ASSERT(cmpMenuEffectParams_tag, gFrom, 6396);
OFFSET_ASSERT(cmpMenuEffectParams_tag, gTo, 6400);
OFFSET_ASSERT(cmpMenuEffectParams_tag, mOut, 6404);
OFFSET_ASSERT(cmpMenuEffectParams_tag, mFrom, 6408);
OFFSET_ASSERT(cmpMenuEffectParams_tag, mTo, 6412);
OFFSET_ASSERT(cmpMenuEffectParams_tag, nOut, 6416);
OFFSET_ASSERT(cmpMenuEffectParams_tag, nFrom, 6420);
OFFSET_ASSERT(cmpMenuEffectParams_tag, nTo, 6424);
OFFSET_ASSERT(cmpMenuEffectParams_tag, unk191c, 6428);
OFFSET_ASSERT(cmpMenuEffectParams_tag, lCur, 6432);
OFFSET_ASSERT(cmpMenuEffectParams_tag, lStart, 6436);
OFFSET_ASSERT(cmpMenuEffectParams_tag, lTarget, 6440);
OFFSET_ASSERT(cmpMenuEffectParams_tag, lOut, 6444);
OFFSET_ASSERT(cmpMenuEffectParams_tag, lFrom, 6448);
OFFSET_ASSERT(cmpMenuEffectParams_tag, lTo, 6452);
OFFSET_ASSERT(cmpMenuEffectParams_tag, bOut, 6456);
OFFSET_ASSERT(cmpMenuEffectParams_tag, bFrom, 6460);
OFFSET_ASSERT(cmpMenuEffectParams_tag, bTo, 6464);
OFFSET_ASSERT(cmpMenuEffectParams_tag, unk1944, 6468);

struct cmpParamBlock_tag
{
    s32 posX;
    s32 posY;
    s32 posZ;
    s32 angle;
    s32 velX;
    s32 velY;
    s32 velZ;
    s32 alpha;
};
SIZE_ASSERT(cmpParamBlock_tag, 32);
OFFSET_ASSERT(cmpParamBlock_tag, posX, 0);
OFFSET_ASSERT(cmpParamBlock_tag, posY, 4);
OFFSET_ASSERT(cmpParamBlock_tag, posZ, 8);
OFFSET_ASSERT(cmpParamBlock_tag, angle, 12);
OFFSET_ASSERT(cmpParamBlock_tag, velX, 16);
OFFSET_ASSERT(cmpParamBlock_tag, velY, 20);
OFFSET_ASSERT(cmpParamBlock_tag, velZ, 24);
OFFSET_ASSERT(cmpParamBlock_tag, alpha, 28);

struct cmpSelectWork_tag
{
    u8 unk0[8];
    s64 pInputSource;
    s64 pRefCounted;
};
SIZE_ASSERT(cmpSelectWork_tag, 24);
OFFSET_ASSERT(cmpSelectWork_tag, unk0, 0);
OFFSET_ASSERT(cmpSelectWork_tag, pInputSource, 8);
OFFSET_ASSERT(cmpSelectWork_tag, pRefCounted, 16);

struct cmpStatusMenuAllocEntry_tag
{
    u8 unk0[24];
    s64 pFunc;
};
SIZE_ASSERT(cmpStatusMenuAllocEntry_tag, 32);
OFFSET_ASSERT(cmpStatusMenuAllocEntry_tag, unk0, 0);
OFFSET_ASSERT(cmpStatusMenuAllocEntry_tag, pFunc, 24);

struct cmpStatusMenuAllocator_tag
{
    cmpStatusMenuAllocEntry_tag *pVtable;
};
SIZE_ASSERT(cmpStatusMenuAllocator_tag, 8);
OFFSET_ASSERT(cmpStatusMenuAllocator_tag, pVtable, 0);

struct cmpStatusMenuObject_tag
{
    s64 pVtable;
    cmpStatusMenuAllocator_tag *pAllocator;
    s64 pRefCounted;
    u8 unk18[336];
    s64 pRefTop;
    s64 pRefNext;
    void *pRefData;
    s64 pRefAux;
    s64 pRefLink;
    s64 pRefHead;
    s64 pRefTail;
    s64 pRefExtra;
    s32 slotIndex;
    u8 pad_1ac[4];
};
SIZE_ASSERT(cmpStatusMenuObject_tag, 432);
OFFSET_ASSERT(cmpStatusMenuObject_tag, pVtable, 0);
OFFSET_ASSERT(cmpStatusMenuObject_tag, pAllocator, 8);
OFFSET_ASSERT(cmpStatusMenuObject_tag, pRefCounted, 16);
OFFSET_ASSERT(cmpStatusMenuObject_tag, unk18, 24);
OFFSET_ASSERT(cmpStatusMenuObject_tag, pRefTop, 360);
OFFSET_ASSERT(cmpStatusMenuObject_tag, pRefNext, 368);
OFFSET_ASSERT(cmpStatusMenuObject_tag, pRefData, 376);
OFFSET_ASSERT(cmpStatusMenuObject_tag, pRefAux, 384);
OFFSET_ASSERT(cmpStatusMenuObject_tag, pRefLink, 392);
OFFSET_ASSERT(cmpStatusMenuObject_tag, pRefHead, 400);
OFFSET_ASSERT(cmpStatusMenuObject_tag, pRefTail, 408);
OFFSET_ASSERT(cmpStatusMenuObject_tag, pRefExtra, 416);
OFFSET_ASSERT(cmpStatusMenuObject_tag, slotIndex, 424);

#ifdef __cplusplus
extern "C" {
#endif
s64 cmpBookMouseInit(cmpBookMenu_tag *a0, s64 a1);
s64 cmpBookMenuSetPointerItem(cmpBookMenu_tag *a0, s64 a1, s64 a2);
s64 cmpBookMenuSetSwitchItem(cmpBookMenu_tag *a0, s64 a1, s64 a2);
s64 cmpBookSelectSetSwitchBinding(cmpSelectWork_tag *a0, s64 a1, s64 a3);
s64 cmpBookCreate(gfdTask_tag *a1, s32 a1_);
s64 cmpCampMenuTaskUpdate(gfdTask_tag *a1);
s64 cmmCommand_CALL_BOOK_READ(void);
u32 *cmpBookTaskArgDestroy(cmpBookListGroupRelease_tag *a0);
s64 cmpBookTaskArgDelete(cmpBookListGroupRelease_tag *a0);
s64 cmpBookGetNameTableData(void);
void cmpBookDraw(s64 a0, void *a1);
void cmpMenuEffectInit(cmpMenuEffectInit_tag *a0);
s64 cmpMenuEffectUpdate(cmpMenuEffectParams_tag *a0);
void cmpBookGetItemParam(cmpBookState_tag *a0, s32 a1, char a2, cmpParamBlock_tag *a3);
void cmpBookItemsDraw(cmpBookState_tag *a0, f32 a1);
s64 cmpStatusMenuInit(cmpStatusMenuObject_tag *a0, s64 a1);
#ifdef __cplusplus
}
#endif
