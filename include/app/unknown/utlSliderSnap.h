#pragma once

#include "types.h"
#include "forward.h"

struct appSliderSnapCallback_tag
{
    fldSliderSnapCallbackSlot_tag *pSlot;
};
SIZE_ASSERT(appSliderSnapCallback_tag, 8);
OFFSET_ASSERT(appSliderSnapCallback_tag, pSlot, 0);

struct appSliderSnapDeleter_tag
{
    fldSliderSnapDeleterSlot_tag *pSlot;
};
SIZE_ASSERT(appSliderSnapDeleter_tag, 8);
OFFSET_ASSERT(appSliderSnapDeleter_tag, pSlot, 0);

struct appSliderSnapHolder_tag
{
    fldSliderSnapHolderSlot_tag *pSlot;
};
SIZE_ASSERT(appSliderSnapHolder_tag, 8);
OFFSET_ASSERT(appSliderSnapHolder_tag, pSlot, 0);

struct appSliderSnapPartRef_tag
{
    u8 unk0[16];
    u8 unk10;
};
SIZE_ASSERT(appSliderSnapPartRef_tag, 17);
OFFSET_ASSERT(appSliderSnapPartRef_tag, unk0, 0);
OFFSET_ASSERT(appSliderSnapPartRef_tag, unk10, 16);

struct appSliderSnapState_tag
{
    s64 pVtable;
    appSliderSnapCallback_tag *unk8;
    u8 unk10[8];
    s64 pSegment;
    s64 handle;
    u8 unk28[8];
    appSliderSnapDeleter_tag *pDeleter;
    appSliderSnapPartRef_tag *pPartRef;
    fldSliderSnapValue_tag *pValue;
    s64 token;
    u8 unk50[8];
    appSliderSnapHolder_tag *pHolder;
    appSliderSnapTargetRef_tag *pTargetRef;
    f32 posX;
    f32 posY;
    f32 maxValue;
    f32 scale;
    f32 lastValue;
    u8 unk7c[8];
    u8 pad_84[4];
};
SIZE_ASSERT(appSliderSnapState_tag, 136);
OFFSET_ASSERT(appSliderSnapState_tag, pVtable, 0);
OFFSET_ASSERT(appSliderSnapState_tag, unk8, 8);
OFFSET_ASSERT(appSliderSnapState_tag, unk10, 16);
OFFSET_ASSERT(appSliderSnapState_tag, pSegment, 24);
OFFSET_ASSERT(appSliderSnapState_tag, handle, 32);
OFFSET_ASSERT(appSliderSnapState_tag, unk28, 40);
OFFSET_ASSERT(appSliderSnapState_tag, pDeleter, 48);
OFFSET_ASSERT(appSliderSnapState_tag, pPartRef, 56);
OFFSET_ASSERT(appSliderSnapState_tag, pValue, 64);
OFFSET_ASSERT(appSliderSnapState_tag, token, 72);
OFFSET_ASSERT(appSliderSnapState_tag, unk50, 80);
OFFSET_ASSERT(appSliderSnapState_tag, pHolder, 88);
OFFSET_ASSERT(appSliderSnapState_tag, pTargetRef, 96);
OFFSET_ASSERT(appSliderSnapState_tag, posX, 104);
OFFSET_ASSERT(appSliderSnapState_tag, posY, 108);
OFFSET_ASSERT(appSliderSnapState_tag, maxValue, 112);
OFFSET_ASSERT(appSliderSnapState_tag, scale, 116);
OFFSET_ASSERT(appSliderSnapState_tag, lastValue, 120);
OFFSET_ASSERT(appSliderSnapState_tag, unk7c, 124);

struct appSliderSnapTargetRef_tag
{
    u8 unk0[16];
    u8 unk10;
};
SIZE_ASSERT(appSliderSnapTargetRef_tag, 17);
OFFSET_ASSERT(appSliderSnapTargetRef_tag, unk0, 0);
OFFSET_ASSERT(appSliderSnapTargetRef_tag, unk10, 16);

struct cmpListScrollBarRef_tag
{
    u8 unk0[96];
    fldListScrollEntry_tag *pEntry;
};
SIZE_ASSERT(cmpListScrollBarRef_tag, 104);
OFFSET_ASSERT(cmpListScrollBarRef_tag, unk0, 0);
OFFSET_ASSERT(cmpListScrollBarRef_tag, pEntry, 96);

struct fldListScrollEntry_tag
{
    u8 unk0[52];
    s32 scrollIndex;
};
SIZE_ASSERT(fldListScrollEntry_tag, 56);
OFFSET_ASSERT(fldListScrollEntry_tag, unk0, 0);
OFFSET_ASSERT(fldListScrollEntry_tag, scrollIndex, 52);

struct fldSliderSnapCallbackSlot_tag
{
    u8 unk0[24];
    s64 pCallback;
};
SIZE_ASSERT(fldSliderSnapCallbackSlot_tag, 32);
OFFSET_ASSERT(fldSliderSnapCallbackSlot_tag, unk0, 0);
OFFSET_ASSERT(fldSliderSnapCallbackSlot_tag, pCallback, 24);

struct fldSliderSnapDeleterSlot_tag
{
    u8 unk0[24];
    s64 pDestroy;
};
SIZE_ASSERT(fldSliderSnapDeleterSlot_tag, 32);
OFFSET_ASSERT(fldSliderSnapDeleterSlot_tag, unk0, 0);
OFFSET_ASSERT(fldSliderSnapDeleterSlot_tag, pDestroy, 24);

struct fldSliderSnapHolderSlot_tag
{
    u8 unk0[24];
    s64 pRelease;
};
SIZE_ASSERT(fldSliderSnapHolderSlot_tag, 32);
OFFSET_ASSERT(fldSliderSnapHolderSlot_tag, unk0, 0);
OFFSET_ASSERT(fldSliderSnapHolderSlot_tag, pRelease, 24);

struct fldSliderSnapValue_tag
{
    u8 unk0[4];
    f32 unk4;
};
SIZE_ASSERT(fldSliderSnapValue_tag, 8);
OFFSET_ASSERT(fldSliderSnapValue_tag, unk0, 0);
OFFSET_ASSERT(fldSliderSnapValue_tag, unk4, 4);

struct fldTaskTimer_tag
{
    u8 unk0[104];
    f32 timer;
};
SIZE_ASSERT(fldTaskTimer_tag, 108);
OFFSET_ASSERT(fldTaskTimer_tag, unk0, 0);
OFFSET_ASSERT(fldTaskTimer_tag, timer, 104);

struct fldVideoViewerSlider_tag
{
    u8 unk0[16];
    u8 isEnabled;
    u8 unk11[3];
    s32 value;
    u8 unk18[32];
    s64 pInputHandle;
    u8 unk40[32];
    s64 pInputHandleAlt;
    f32 pos;
    f32 posMin;
    u8 unk70[4];
    f32 posMax;
    f32 posStep;
    u8 pad_7c[4];
};
SIZE_ASSERT(fldVideoViewerSlider_tag, 128);
OFFSET_ASSERT(fldVideoViewerSlider_tag, unk0, 0);
OFFSET_ASSERT(fldVideoViewerSlider_tag, isEnabled, 16);
OFFSET_ASSERT(fldVideoViewerSlider_tag, unk11, 17);
OFFSET_ASSERT(fldVideoViewerSlider_tag, value, 20);
OFFSET_ASSERT(fldVideoViewerSlider_tag, unk18, 24);
OFFSET_ASSERT(fldVideoViewerSlider_tag, pInputHandle, 56);
OFFSET_ASSERT(fldVideoViewerSlider_tag, unk40, 64);
OFFSET_ASSERT(fldVideoViewerSlider_tag, pInputHandleAlt, 96);
OFFSET_ASSERT(fldVideoViewerSlider_tag, pos, 104);
OFFSET_ASSERT(fldVideoViewerSlider_tag, posMin, 108);
OFFSET_ASSERT(fldVideoViewerSlider_tag, unk70, 112);
OFFSET_ASSERT(fldVideoViewerSlider_tag, posMax, 116);
OFFSET_ASSERT(fldVideoViewerSlider_tag, posStep, 120);

struct utlEvent_tag
{
    u8 unk0[192];
    s32 type;
    u8 unkc4[4];
    s64 pSnapTarget;
    f32 posX;
    f32 posY;
    f32 deltaX;
    f32 deltaY;
};
SIZE_ASSERT(utlEvent_tag, 224);
OFFSET_ASSERT(utlEvent_tag, unk0, 0);
OFFSET_ASSERT(utlEvent_tag, type, 192);
OFFSET_ASSERT(utlEvent_tag, unkc4, 196);
OFFSET_ASSERT(utlEvent_tag, pSnapTarget, 200);
OFFSET_ASSERT(utlEvent_tag, posX, 208);
OFFSET_ASSERT(utlEvent_tag, posY, 212);
OFFSET_ASSERT(utlEvent_tag, deltaX, 216);
OFFSET_ASSERT(utlEvent_tag, deltaY, 220);

struct utlSliderLineAllocator_tag
{
    utlSliderLineNode_tag *pNode;
};
SIZE_ASSERT(utlSliderLineAllocator_tag, 8);
OFFSET_ASSERT(utlSliderLineAllocator_tag, pNode, 0);

struct utlSliderLineNode_tag
{
    u8 unk0[16];
    s64 pNext;
    s64 pMem;
};
SIZE_ASSERT(utlSliderLineNode_tag, 32);
OFFSET_ASSERT(utlSliderLineNode_tag, unk0, 0);
OFFSET_ASSERT(utlSliderLineNode_tag, pNext, 16);
OFFSET_ASSERT(utlSliderLineNode_tag, pMem, 24);

struct utlSliderPointAllocator_tag
{
    utlSliderPointNode_tag *pNode;
};
SIZE_ASSERT(utlSliderPointAllocator_tag, 8);
OFFSET_ASSERT(utlSliderPointAllocator_tag, pNode, 0);

struct utlSliderPointNode_tag
{
    u8 unk0[16];
    s64 pNext;
    s64 pMem;
};
SIZE_ASSERT(utlSliderPointNode_tag, 32);
OFFSET_ASSERT(utlSliderPointNode_tag, unk0, 0);
OFFSET_ASSERT(utlSliderPointNode_tag, pNext, 16);
OFFSET_ASSERT(utlSliderPointNode_tag, pMem, 24);

struct utlSliderSnap_fields
{
    appSliderSnapCallback_tag *m_pCallback;
    u8 m_unk10[8];
    s64 m_unk18;
    s64 m_unk20;
    u8 m_unk28[8];
    appSliderSnapDeleter_tag *m_unk30;
    appSliderSnapPartRef_tag *m_pPartRef;
    fldSliderSnapValue_tag *m_unk40;
    s64 m_unk48;
    u8 m_unk50[8];
    appSliderSnapHolder_tag *m_unk58;
    appSliderSnapTargetRef_tag *m_unk60;
    f32 m_unk68;
    f32 m_unk6c;
    f32 m_unk70;
    f32 m_unk74;
    f32 m_unk78;
    u8 m_unk7c[4];
};
SIZE_ASSERT(utlSliderSnap_fields, 120);
OFFSET_ASSERT(utlSliderSnap_fields, m_pCallback, 0);
OFFSET_ASSERT(utlSliderSnap_fields, m_unk10, 8);
OFFSET_ASSERT(utlSliderSnap_fields, m_unk18, 16);
OFFSET_ASSERT(utlSliderSnap_fields, m_unk20, 24);
OFFSET_ASSERT(utlSliderSnap_fields, m_unk28, 32);
OFFSET_ASSERT(utlSliderSnap_fields, m_unk30, 40);
OFFSET_ASSERT(utlSliderSnap_fields, m_pPartRef, 48);
OFFSET_ASSERT(utlSliderSnap_fields, m_unk40, 56);
OFFSET_ASSERT(utlSliderSnap_fields, m_unk48, 64);
OFFSET_ASSERT(utlSliderSnap_fields, m_unk50, 72);
OFFSET_ASSERT(utlSliderSnap_fields, m_unk58, 80);
OFFSET_ASSERT(utlSliderSnap_fields, m_unk60, 88);
OFFSET_ASSERT(utlSliderSnap_fields, m_unk68, 96);
OFFSET_ASSERT(utlSliderSnap_fields, m_unk6c, 100);
OFFSET_ASSERT(utlSliderSnap_fields, m_unk70, 104);
OFFSET_ASSERT(utlSliderSnap_fields, m_unk74, 108);
OFFSET_ASSERT(utlSliderSnap_fields, m_unk78, 112);
OFFSET_ASSERT(utlSliderSnap_fields, m_unk7c, 116);

#ifdef __cplusplus
struct utlSliderSnap
{
    utlSliderSnap_fields fields;
    virtual ~utlSliderSnap();
    virtual void Delete();
    virtual s64 GetPart(long a0);
    virtual s64 GetPartWith(long a0);
    virtual void OnEvent(utlEvent_tag*a0);
};
#else
struct utlSliderSnap
{
    utlSliderSnap_vtbl *__vftable;
    utlSliderSnap_fields fields;
};
#endif
SIZE_ASSERT(utlSliderSnap, 128);
OFFSET_ASSERT(utlSliderSnap, fields, 8);

struct utlSliderSnap_vtbl
{
    void(*dtor)(void);
    void(*Delete)(void);
    s64(*GetPart)(s64);
    s64(*GetPartWith)(s64);
    void(*OnEvent)(utlEvent_tag *);
};
SIZE_ASSERT(utlSliderSnap_vtbl, 40);
OFFSET_ASSERT(utlSliderSnap_vtbl, dtor, 0);
OFFSET_ASSERT(utlSliderSnap_vtbl, Delete, 8);
OFFSET_ASSERT(utlSliderSnap_vtbl, GetPart, 16);
OFFSET_ASSERT(utlSliderSnap_vtbl, GetPartWith, 24);
OFFSET_ASSERT(utlSliderSnap_vtbl, OnEvent, 32);

struct utlSliderState_tag
{
    u8 unk0[8];
    s64 pInputSource;
    u8 unk10[8];
    s64 pPoints;
    s64 pointNum;
    u8 unk28[8];
    utlSliderPointAllocator_tag *pAllocator;
    s64 pRef;
    s64 pLines;
    s64 lineNum;
    u8 unk50[8];
    utlSliderLineAllocator_tag *pLineAllocator;
    s64 pRefObj;
    f32 posX;
    f32 posY;
    s32 inputKind;
    f32 scale;
    s32 weight;
    u8 pad_7c[4];
};
SIZE_ASSERT(utlSliderState_tag, 128);
OFFSET_ASSERT(utlSliderState_tag, unk0, 0);
OFFSET_ASSERT(utlSliderState_tag, pInputSource, 8);
OFFSET_ASSERT(utlSliderState_tag, unk10, 16);
OFFSET_ASSERT(utlSliderState_tag, pPoints, 24);
OFFSET_ASSERT(utlSliderState_tag, pointNum, 32);
OFFSET_ASSERT(utlSliderState_tag, unk28, 40);
OFFSET_ASSERT(utlSliderState_tag, pAllocator, 48);
OFFSET_ASSERT(utlSliderState_tag, pRef, 56);
OFFSET_ASSERT(utlSliderState_tag, pLines, 64);
OFFSET_ASSERT(utlSliderState_tag, lineNum, 72);
OFFSET_ASSERT(utlSliderState_tag, unk50, 80);
OFFSET_ASSERT(utlSliderState_tag, pLineAllocator, 88);
OFFSET_ASSERT(utlSliderState_tag, pRefObj, 96);
OFFSET_ASSERT(utlSliderState_tag, posX, 104);
OFFSET_ASSERT(utlSliderState_tag, posY, 108);
OFFSET_ASSERT(utlSliderState_tag, inputKind, 112);
OFFSET_ASSERT(utlSliderState_tag, scale, 116);
OFFSET_ASSERT(utlSliderState_tag, weight, 120);

struct utlWorkState_tag
{
    u8 unk0[24];
    s64 pLerpRange;
    u8 unk20[32];
    s64 pVertices;
    s64 vertexCount;
    u8 unk50[8];
    s64 pAllocator;
    s64 pSelectRect;
    f32 curValue;
    f32 valueMin;
    f32 prevValue;
    f32 valueMax;
    f32 speed;
    u8 pad_7c[4];
};
SIZE_ASSERT(utlWorkState_tag, 128);
OFFSET_ASSERT(utlWorkState_tag, unk0, 0);
OFFSET_ASSERT(utlWorkState_tag, pLerpRange, 24);
OFFSET_ASSERT(utlWorkState_tag, unk20, 32);
OFFSET_ASSERT(utlWorkState_tag, pVertices, 64);
OFFSET_ASSERT(utlWorkState_tag, vertexCount, 72);
OFFSET_ASSERT(utlWorkState_tag, unk50, 80);
OFFSET_ASSERT(utlWorkState_tag, pAllocator, 88);
OFFSET_ASSERT(utlWorkState_tag, pSelectRect, 96);
OFFSET_ASSERT(utlWorkState_tag, curValue, 104);
OFFSET_ASSERT(utlWorkState_tag, valueMin, 108);
OFFSET_ASSERT(utlWorkState_tag, prevValue, 112);
OFFSET_ASSERT(utlWorkState_tag, valueMax, 116);
OFFSET_ASSERT(utlWorkState_tag, speed, 120);

#ifdef __cplusplus
extern "C" {
#endif
s64 utlSliderSetupFromParams(utlSliderState_tag *a0, f32 *a1);
s64 utlSliderSetRange(fldVideoViewerSlider_tag *a0, f32 a1, f32 a3);
s64 cmpListGetScrollBarIndex(cmpListScrollBarRef_tag *a0);
f32 *utlSliderSetValue(utlWorkState_tag *a0, f32 a1);
f32 fldTaskTimerGetValue(fldTaskTimer_tag *a0);
s64 cmpSliderReleaseInputHandles(fldVideoViewerSlider_tag *a0);
s64 fldSliderReset(fldVideoViewerSlider_tag *a0);
s64 utlSliderCreate(f32 *a1, s64 *a1_, s64 a3);
#ifdef __cplusplus
}
#endif
