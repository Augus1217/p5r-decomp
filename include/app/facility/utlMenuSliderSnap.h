#pragma once

#include "types.h"
#include "forward.h"

struct appMenuSliderSnapCallback_tag
{
    fldMenuSliderSnapCallbackSlot_tag *pSlot;
};
SIZE_ASSERT(appMenuSliderSnapCallback_tag, 8);
OFFSET_ASSERT(appMenuSliderSnapCallback_tag, pSlot, 0);

struct appMenuSliderSnapDeleter_tag
{
    fldMenuSliderSnapDeleterSlot_tag *pSlot;
};
SIZE_ASSERT(appMenuSliderSnapDeleter_tag, 8);
OFFSET_ASSERT(appMenuSliderSnapDeleter_tag, pSlot, 0);

struct appMenuSliderSnapHolder_tag
{
    fldMenuSliderSnapHolderSlot_tag *pSlot;
};
SIZE_ASSERT(appMenuSliderSnapHolder_tag, 8);
OFFSET_ASSERT(appMenuSliderSnapHolder_tag, pSlot, 0);

struct appMenuSliderSnapPartRef_tag
{
    u8 unk0[16];
    u8 unk10;
};
SIZE_ASSERT(appMenuSliderSnapPartRef_tag, 17);
OFFSET_ASSERT(appMenuSliderSnapPartRef_tag, unk0, 0);
OFFSET_ASSERT(appMenuSliderSnapPartRef_tag, unk10, 16);

struct appMenuSliderSnapTargetRef_tag
{
    u8 unk0[16];
    u8 unk10;
};
SIZE_ASSERT(appMenuSliderSnapTargetRef_tag, 17);
OFFSET_ASSERT(appMenuSliderSnapTargetRef_tag, unk0, 0);
OFFSET_ASSERT(appMenuSliderSnapTargetRef_tag, unk10, 16);

struct fldMenuSliderSnapCallbackSlot_tag
{
    u8 unk0[24];
    s64 pfnSnap;
};
SIZE_ASSERT(fldMenuSliderSnapCallbackSlot_tag, 32);
OFFSET_ASSERT(fldMenuSliderSnapCallbackSlot_tag, unk0, 0);
OFFSET_ASSERT(fldMenuSliderSnapCallbackSlot_tag, pfnSnap, 24);

struct fldMenuSliderSnapDeleterSlot_tag
{
    u8 unk0[16];
    s64 pfnRun;
    s64 pfnDelete;
};
SIZE_ASSERT(fldMenuSliderSnapDeleterSlot_tag, 32);
OFFSET_ASSERT(fldMenuSliderSnapDeleterSlot_tag, unk0, 0);
OFFSET_ASSERT(fldMenuSliderSnapDeleterSlot_tag, pfnRun, 16);
OFFSET_ASSERT(fldMenuSliderSnapDeleterSlot_tag, pfnDelete, 24);

struct fldMenuSliderSnapHolderSlot_tag
{
    u8 unk0[16];
    s64 pfnHold;
    s64 pfnRelease;
};
SIZE_ASSERT(fldMenuSliderSnapHolderSlot_tag, 32);
OFFSET_ASSERT(fldMenuSliderSnapHolderSlot_tag, unk0, 0);
OFFSET_ASSERT(fldMenuSliderSnapHolderSlot_tag, pfnHold, 16);
OFFSET_ASSERT(fldMenuSliderSnapHolderSlot_tag, pfnRelease, 24);

struct fldScrollBarWidget_tag
{
    u8 unk0[16];
    u8 enabled;
    u8 unk11[3];
    s32 scrollPos;
    u8 unk18[32];
    s64 inputHandleA;
    u8 unk40[32];
    s64 inputHandleB;
    f32 barPos;
    u8 unk6c[8];
    f32 barSize;
};
SIZE_ASSERT(fldScrollBarWidget_tag, 120);
OFFSET_ASSERT(fldScrollBarWidget_tag, unk0, 0);
OFFSET_ASSERT(fldScrollBarWidget_tag, enabled, 16);
OFFSET_ASSERT(fldScrollBarWidget_tag, unk11, 17);
OFFSET_ASSERT(fldScrollBarWidget_tag, scrollPos, 20);
OFFSET_ASSERT(fldScrollBarWidget_tag, unk18, 24);
OFFSET_ASSERT(fldScrollBarWidget_tag, inputHandleA, 56);
OFFSET_ASSERT(fldScrollBarWidget_tag, unk40, 64);
OFFSET_ASSERT(fldScrollBarWidget_tag, inputHandleB, 96);
OFFSET_ASSERT(fldScrollBarWidget_tag, barPos, 104);
OFFSET_ASSERT(fldScrollBarWidget_tag, unk6c, 108);
OFFSET_ASSERT(fldScrollBarWidget_tag, barSize, 116);

struct fldSelectCursorObject_tag
{
    s64 pVtable;
    appMenuSliderSnapCallback_tag *pCallback;
    u8 unk10[8];
    s64 pBuffer;
    s64 itemNum;
    u8 unk28[8];
    appMenuSliderSnapDeleter_tag *pDeleter;
    appMenuSliderSnapPartRef_tag *pPartRef;
    utlScrollBarPoint_tag *pScrollPoint;
    s64 pointNum;
    u8 unk50[8];
    appMenuSliderSnapHolder_tag *pHolder;
    appMenuSliderSnapTargetRef_tag *pTargetRef;
    f32 snapPos;
    s32 snapMin;
    f32 snapLimit;
    f32 snapSpeed;
    f32 snapMax;
    f32 snapDelay;
    u8 unk80[8];
    s64 userData;
};
SIZE_ASSERT(fldSelectCursorObject_tag, 144);
OFFSET_ASSERT(fldSelectCursorObject_tag, pVtable, 0);
OFFSET_ASSERT(fldSelectCursorObject_tag, pCallback, 8);
OFFSET_ASSERT(fldSelectCursorObject_tag, unk10, 16);
OFFSET_ASSERT(fldSelectCursorObject_tag, pBuffer, 24);
OFFSET_ASSERT(fldSelectCursorObject_tag, itemNum, 32);
OFFSET_ASSERT(fldSelectCursorObject_tag, unk28, 40);
OFFSET_ASSERT(fldSelectCursorObject_tag, pDeleter, 48);
OFFSET_ASSERT(fldSelectCursorObject_tag, pPartRef, 56);
OFFSET_ASSERT(fldSelectCursorObject_tag, pScrollPoint, 64);
OFFSET_ASSERT(fldSelectCursorObject_tag, pointNum, 72);
OFFSET_ASSERT(fldSelectCursorObject_tag, unk50, 80);
OFFSET_ASSERT(fldSelectCursorObject_tag, pHolder, 88);
OFFSET_ASSERT(fldSelectCursorObject_tag, pTargetRef, 96);
OFFSET_ASSERT(fldSelectCursorObject_tag, snapPos, 104);
OFFSET_ASSERT(fldSelectCursorObject_tag, snapMin, 108);
OFFSET_ASSERT(fldSelectCursorObject_tag, snapLimit, 112);
OFFSET_ASSERT(fldSelectCursorObject_tag, snapSpeed, 116);
OFFSET_ASSERT(fldSelectCursorObject_tag, snapMax, 120);
OFFSET_ASSERT(fldSelectCursorObject_tag, snapDelay, 124);
OFFSET_ASSERT(fldSelectCursorObject_tag, unk80, 128);
OFFSET_ASSERT(fldSelectCursorObject_tag, userData, 136);

struct utlMenuSliderSnap_fields
{
    appMenuSliderSnapCallback_tag *m_pCallback;
    u8 m_unk10[8];
    s64 m_pSegment;
    s64 m_unk20;
    u8 m_unk28[8];
    appMenuSliderSnapDeleter_tag *m_unk30;
    appMenuSliderSnapPartRef_tag *m_pPartRef;
    utlScrollBarPoint_tag *m_pPos;
    s64 m_unk48;
    u8 m_unk50[8];
    appMenuSliderSnapHolder_tag *m_unk58;
    appMenuSliderSnapTargetRef_tag *m_pTargetRef;
    f32 m_Value;
    s32 m_Scale;
    f32 m_Max;
    f32 m_unk74;
    f32 m_PosX;
    f32 m_PosY;
    u8 m_unk80[8];
    s64 m_unk88;
};
SIZE_ASSERT(utlMenuSliderSnap_fields, 136);
OFFSET_ASSERT(utlMenuSliderSnap_fields, m_pCallback, 0);
OFFSET_ASSERT(utlMenuSliderSnap_fields, m_unk10, 8);
OFFSET_ASSERT(utlMenuSliderSnap_fields, m_pSegment, 16);
OFFSET_ASSERT(utlMenuSliderSnap_fields, m_unk20, 24);
OFFSET_ASSERT(utlMenuSliderSnap_fields, m_unk28, 32);
OFFSET_ASSERT(utlMenuSliderSnap_fields, m_unk30, 40);
OFFSET_ASSERT(utlMenuSliderSnap_fields, m_pPartRef, 48);
OFFSET_ASSERT(utlMenuSliderSnap_fields, m_pPos, 56);
OFFSET_ASSERT(utlMenuSliderSnap_fields, m_unk48, 64);
OFFSET_ASSERT(utlMenuSliderSnap_fields, m_unk50, 72);
OFFSET_ASSERT(utlMenuSliderSnap_fields, m_unk58, 80);
OFFSET_ASSERT(utlMenuSliderSnap_fields, m_pTargetRef, 88);
OFFSET_ASSERT(utlMenuSliderSnap_fields, m_Value, 96);
OFFSET_ASSERT(utlMenuSliderSnap_fields, m_Scale, 100);
OFFSET_ASSERT(utlMenuSliderSnap_fields, m_Max, 104);
OFFSET_ASSERT(utlMenuSliderSnap_fields, m_unk74, 108);
OFFSET_ASSERT(utlMenuSliderSnap_fields, m_PosX, 112);
OFFSET_ASSERT(utlMenuSliderSnap_fields, m_PosY, 116);
OFFSET_ASSERT(utlMenuSliderSnap_fields, m_unk80, 120);
OFFSET_ASSERT(utlMenuSliderSnap_fields, m_unk88, 128);

#ifdef __cplusplus
struct utlMenuSliderSnap
{
    utlMenuSliderSnap_fields fields;
    virtual ~utlMenuSliderSnap();
    virtual void Delete();
    virtual s64 GetPart(long a0);
    virtual s64 GetPartWith(long a0);
    virtual void OnEvent(utlEvent_tag*a0);
};
#else
struct utlMenuSliderSnap
{
    utlMenuSliderSnap_vtbl *__vftable;
    utlMenuSliderSnap_fields fields;
};
#endif
SIZE_ASSERT(utlMenuSliderSnap, 144);
OFFSET_ASSERT(utlMenuSliderSnap, fields, 8);

struct utlMenuSliderSnap_vtbl
{
    void(*dtor)(void);
    void(*Delete)(void);
    s64(*GetPart)(s64);
    s64(*GetPartWith)(s64);
    void(*OnEvent)(utlEvent_tag *);
};
SIZE_ASSERT(utlMenuSliderSnap_vtbl, 40);
OFFSET_ASSERT(utlMenuSliderSnap_vtbl, dtor, 0);
OFFSET_ASSERT(utlMenuSliderSnap_vtbl, Delete, 8);
OFFSET_ASSERT(utlMenuSliderSnap_vtbl, GetPart, 16);
OFFSET_ASSERT(utlMenuSliderSnap_vtbl, GetPartWith, 24);
OFFSET_ASSERT(utlMenuSliderSnap_vtbl, OnEvent, 32);

struct utlScrollBarInfoName_tag
{
    u8 unk0[8];
    s32 offsetX;
    s32 offsetY;
    s64 pData;
    s64 num;
};
SIZE_ASSERT(utlScrollBarInfoName_tag, 32);
OFFSET_ASSERT(utlScrollBarInfoName_tag, unk0, 0);
OFFSET_ASSERT(utlScrollBarInfoName_tag, offsetX, 8);
OFFSET_ASSERT(utlScrollBarInfoName_tag, offsetY, 12);
OFFSET_ASSERT(utlScrollBarInfoName_tag, pData, 16);
OFFSET_ASSERT(utlScrollBarInfoName_tag, num, 24);

struct utlScrollBarInfo_tag
{
    utlScrollBarInfoName_tag *pName;
    f32 value;
    f32 minVal;
    f32 maxVal;
    s32 axis;
    s64 pSprite;
    s32 style;
    u8 pad_24[4];
};
SIZE_ASSERT(utlScrollBarInfo_tag, 40);
OFFSET_ASSERT(utlScrollBarInfo_tag, pName, 0);
OFFSET_ASSERT(utlScrollBarInfo_tag, value, 8);
OFFSET_ASSERT(utlScrollBarInfo_tag, minVal, 12);
OFFSET_ASSERT(utlScrollBarInfo_tag, maxVal, 16);
OFFSET_ASSERT(utlScrollBarInfo_tag, axis, 20);
OFFSET_ASSERT(utlScrollBarInfo_tag, pSprite, 24);
OFFSET_ASSERT(utlScrollBarInfo_tag, style, 32);

struct utlScrollBarItem_tag
{
    u8 unk0[96];
    s64 unk60;
};
SIZE_ASSERT(utlScrollBarItem_tag, 104);
OFFSET_ASSERT(utlScrollBarItem_tag, unk0, 0);
OFFSET_ASSERT(utlScrollBarItem_tag, unk60, 96);

struct utlScrollBarPointAllocator_tag
{
    utlScrollBarPointNode_tag *pNode;
};
SIZE_ASSERT(utlScrollBarPointAllocator_tag, 8);
OFFSET_ASSERT(utlScrollBarPointAllocator_tag, pNode, 0);

struct utlScrollBarPointNode_tag
{
    u8 unk0[16];
    s64 pNext;
    s64 pMem;
};
SIZE_ASSERT(utlScrollBarPointNode_tag, 32);
OFFSET_ASSERT(utlScrollBarPointNode_tag, unk0, 0);
OFFSET_ASSERT(utlScrollBarPointNode_tag, pNext, 16);
OFFSET_ASSERT(utlScrollBarPointNode_tag, pMem, 24);

struct utlScrollBarPoint_tag
{
    u8 unk0[4];
    f32 unk4;
};
SIZE_ASSERT(utlScrollBarPoint_tag, 8);
OFFSET_ASSERT(utlScrollBarPoint_tag, unk0, 0);
OFFSET_ASSERT(utlScrollBarPoint_tag, unk4, 4);

struct utlScrollBarPos_tag
{
    u8 unk0[24];
    s64 pPoints;
    s64 pointNum;
    u8 unk28[8];
    utlScrollBarPointAllocator_tag *pAllocator;
    utlScrollBarItem_tag *pItem;
    u8 unk40[72];
    f32 offsetX;
    f32 offsetY;
};
SIZE_ASSERT(utlScrollBarPos_tag, 144);
OFFSET_ASSERT(utlScrollBarPos_tag, unk0, 0);
OFFSET_ASSERT(utlScrollBarPos_tag, pPoints, 24);
OFFSET_ASSERT(utlScrollBarPos_tag, pointNum, 32);
OFFSET_ASSERT(utlScrollBarPos_tag, unk28, 40);
OFFSET_ASSERT(utlScrollBarPos_tag, pAllocator, 48);
OFFSET_ASSERT(utlScrollBarPos_tag, pItem, 56);
OFFSET_ASSERT(utlScrollBarPos_tag, unk40, 64);
OFFSET_ASSERT(utlScrollBarPos_tag, offsetX, 136);
OFFSET_ASSERT(utlScrollBarPos_tag, offsetY, 140);

struct utlScrollBarValue_tag
{
    u8 unk0[104];
    f32 value;
    f32 rangeMin;
    u8 unk70[4];
    f32 origin;
    f32 rangeMax;
    f32 speed;
};
SIZE_ASSERT(utlScrollBarValue_tag, 128);
OFFSET_ASSERT(utlScrollBarValue_tag, unk0, 0);
OFFSET_ASSERT(utlScrollBarValue_tag, value, 104);
OFFSET_ASSERT(utlScrollBarValue_tag, rangeMin, 108);
OFFSET_ASSERT(utlScrollBarValue_tag, unk70, 112);
OFFSET_ASSERT(utlScrollBarValue_tag, origin, 116);
OFFSET_ASSERT(utlScrollBarValue_tag, rangeMax, 120);
OFFSET_ASSERT(utlScrollBarValue_tag, speed, 124);

#ifdef __cplusplus
extern "C" {
#endif
s64 utlScrollBarSetupFromInfo(fldSelectCursorObject_tag *a0, utlScrollBarInfo_tag *a1);
s64 fclSelectCursorSetRange(fldSelectCursorObject_tag *a0, f32 a1, f32 a2, f32 a3);
f32 *utlScrollBarRebuildPoints(fldSelectCursorObject_tag *a0);
f32 *utlScrollBarSetValue(utlScrollBarValue_tag *a0, f32 a1);
f32 fldScrollBarGetValue(fldScrollBarWidget_tag *a0);
s64 fldScrollBarReleaseInputs(fldScrollBarWidget_tag *a0);
s64 cmpScrollBarHandlesRelease(fldScrollBarWidget_tag *a0);
f32 *utlScrollBarSetPosition(utlScrollBarPos_tag *a0, f32 *a1);
#ifdef __cplusplus
}
#endif
