#pragma once

#include "types.h"
#include "forward.h"

/// Size 0x8.
typedef struct appSliderSnapCallback_tag
{
    fldSliderSnapCallbackSlot *pSlot; ///< 0x0
} appSliderSnapCallback;
SIZE_ASSERT(appSliderSnapCallback, 8);
OFFSET_ASSERT(appSliderSnapCallback, pSlot, 0);

/// Size 0x8.
typedef struct appSliderSnapDeleter_tag
{
    fldSliderSnapDeleterSlot *pSlot; ///< 0x0
} appSliderSnapDeleter;
SIZE_ASSERT(appSliderSnapDeleter, 8);
OFFSET_ASSERT(appSliderSnapDeleter, pSlot, 0);

/// Size 0x8.
typedef struct appSliderSnapHolder_tag
{
    fldSliderSnapHolderSlot *pSlot; ///< 0x0
} appSliderSnapHolder;
SIZE_ASSERT(appSliderSnapHolder, 8);
OFFSET_ASSERT(appSliderSnapHolder, pSlot, 0);

/// Size 0x11.
typedef struct appSliderSnapPartRef_tag
{
    u8 unk0[16]; ///< 0x0
    u8 unk10; ///< 0x10
} appSliderSnapPartRef;
SIZE_ASSERT(appSliderSnapPartRef, 17);
OFFSET_ASSERT(appSliderSnapPartRef, unk0, 0);
OFFSET_ASSERT(appSliderSnapPartRef, unk10, 16);

/// Size 0x88.
typedef struct appSliderSnapState_tag
{
    s64 pVtable; ///< 0x0
    appSliderSnapCallback *unk8; ///< 0x8
    u8 unk10[8]; ///< 0x10
    s64 pSegment; ///< 0x18
    s64 handle; ///< 0x20
    s32 partCount; ///< 0x28
    u8 unk2c[4]; ///< 0x2C
    appSliderSnapDeleter *pDeleter; ///< 0x30
    appSliderSnapPartRef *pPartRef; ///< 0x38
    fldSliderSnapValue *pValue; ///< 0x40
    s64 token; ///< 0x48
    s32 targetCount; ///< 0x50
    u8 unk54[4]; ///< 0x54
    appSliderSnapHolder *pHolder; ///< 0x58
    appSliderSnapTargetRef *pTargetRef; ///< 0x60
    f32 posX; ///< 0x68
    f32 posY; ///< 0x6C
    f32 maxValue; ///< 0x70
    f32 scale; ///< 0x74
    f32 lastValue; ///< 0x78
    f32 offsetX; ///< 0x7C
    f32 offsetY; ///< 0x80
    u8 pad_84[4]; ///< 0x84
} appSliderSnapState;
SIZE_ASSERT(appSliderSnapState, 136);
OFFSET_ASSERT(appSliderSnapState, pVtable, 0);
OFFSET_ASSERT(appSliderSnapState, unk8, 8);
OFFSET_ASSERT(appSliderSnapState, unk10, 16);
OFFSET_ASSERT(appSliderSnapState, pSegment, 24);
OFFSET_ASSERT(appSliderSnapState, handle, 32);
OFFSET_ASSERT(appSliderSnapState, partCount, 40);
OFFSET_ASSERT(appSliderSnapState, unk2c, 44);
OFFSET_ASSERT(appSliderSnapState, pDeleter, 48);
OFFSET_ASSERT(appSliderSnapState, pPartRef, 56);
OFFSET_ASSERT(appSliderSnapState, pValue, 64);
OFFSET_ASSERT(appSliderSnapState, token, 72);
OFFSET_ASSERT(appSliderSnapState, targetCount, 80);
OFFSET_ASSERT(appSliderSnapState, unk54, 84);
OFFSET_ASSERT(appSliderSnapState, pHolder, 88);
OFFSET_ASSERT(appSliderSnapState, pTargetRef, 96);
OFFSET_ASSERT(appSliderSnapState, posX, 104);
OFFSET_ASSERT(appSliderSnapState, posY, 108);
OFFSET_ASSERT(appSliderSnapState, maxValue, 112);
OFFSET_ASSERT(appSliderSnapState, scale, 116);
OFFSET_ASSERT(appSliderSnapState, lastValue, 120);
OFFSET_ASSERT(appSliderSnapState, offsetX, 124);
OFFSET_ASSERT(appSliderSnapState, offsetY, 128);

/// Size 0x11.
typedef struct appSliderSnapTargetRef_tag
{
    u8 unk0[16]; ///< 0x0
    u8 unk10; ///< 0x10
} appSliderSnapTargetRef;
SIZE_ASSERT(appSliderSnapTargetRef, 17);
OFFSET_ASSERT(appSliderSnapTargetRef, unk0, 0);
OFFSET_ASSERT(appSliderSnapTargetRef, unk10, 16);

/// Size 0x68.
typedef struct cmpListScrollBarRef_tag
{
    u8 unk0[96]; ///< 0x0
    fldListScrollEntry *pEntry; ///< 0x60
} cmpListScrollBarRef;
SIZE_ASSERT(cmpListScrollBarRef, 104);
OFFSET_ASSERT(cmpListScrollBarRef, unk0, 0);
OFFSET_ASSERT(cmpListScrollBarRef, pEntry, 96);

/// Size 0x38.
typedef struct fldListScrollEntry_tag
{
    u8 unk0[52]; ///< 0x0
    s32 scrollIndex; ///< 0x34
} fldListScrollEntry;
SIZE_ASSERT(fldListScrollEntry, 56);
OFFSET_ASSERT(fldListScrollEntry, unk0, 0);
OFFSET_ASSERT(fldListScrollEntry, scrollIndex, 52);

/// Size 0x20.
typedef struct fldSliderSnapCallbackSlot_tag
{
    u8 unk0[24]; ///< 0x0
    s64 pCallback; ///< 0x18
} fldSliderSnapCallbackSlot;
SIZE_ASSERT(fldSliderSnapCallbackSlot, 32);
OFFSET_ASSERT(fldSliderSnapCallbackSlot, unk0, 0);
OFFSET_ASSERT(fldSliderSnapCallbackSlot, pCallback, 24);

/// Size 0x20.
typedef struct fldSliderSnapDeleterSlot_tag
{
    u8 unk0[24]; ///< 0x0
    s64 pDestroy; ///< 0x18
} fldSliderSnapDeleterSlot;
SIZE_ASSERT(fldSliderSnapDeleterSlot, 32);
OFFSET_ASSERT(fldSliderSnapDeleterSlot, unk0, 0);
OFFSET_ASSERT(fldSliderSnapDeleterSlot, pDestroy, 24);

/// Size 0x20.
typedef struct fldSliderSnapHolderSlot_tag
{
    u8 unk0[24]; ///< 0x0
    s64 pRelease; ///< 0x18
} fldSliderSnapHolderSlot;
SIZE_ASSERT(fldSliderSnapHolderSlot, 32);
OFFSET_ASSERT(fldSliderSnapHolderSlot, unk0, 0);
OFFSET_ASSERT(fldSliderSnapHolderSlot, pRelease, 24);

/// Size 0x8.
typedef struct fldSliderSnapValue_tag
{
    u8 unk0[4]; ///< 0x0
    f32 unk4; ///< 0x4
} fldSliderSnapValue;
SIZE_ASSERT(fldSliderSnapValue, 8);
OFFSET_ASSERT(fldSliderSnapValue, unk0, 0);
OFFSET_ASSERT(fldSliderSnapValue, unk4, 4);

/// Size 0x6C.
typedef struct fldTaskTimer_tag
{
    u8 unk0[16]; ///< 0x0
    s8 isActive; ///< 0x10
    u8 unk11[3]; ///< 0x11
    u32 id; ///< 0x14
    u8 unk18[80]; ///< 0x18
    f32 timer; ///< 0x68
} fldTaskTimer;
SIZE_ASSERT(fldTaskTimer, 108);
OFFSET_ASSERT(fldTaskTimer, unk0, 0);
OFFSET_ASSERT(fldTaskTimer, isActive, 16);
OFFSET_ASSERT(fldTaskTimer, unk11, 17);
OFFSET_ASSERT(fldTaskTimer, id, 20);
OFFSET_ASSERT(fldTaskTimer, unk18, 24);
OFFSET_ASSERT(fldTaskTimer, timer, 104);

/// Size 0x80.
typedef struct fldVideoViewerSlider_tag
{
    u8 unk0[16]; ///< 0x0
    u8 isEnabled; ///< 0x10
    u8 unk11[3]; ///< 0x11
    s32 value; ///< 0x14
    u8 unk18[32]; ///< 0x18
    s64 pInputHandle; ///< 0x38
    u8 unk40[32]; ///< 0x40
    s64 pInputHandleAlt; ///< 0x60
    f32 pos; ///< 0x68
    f32 posMin; ///< 0x6C
    u8 unk70[4]; ///< 0x70
    f32 posMax; ///< 0x74
    f32 posStep; ///< 0x78
    u8 pad_7c[4]; ///< 0x7C
} fldVideoViewerSlider;
SIZE_ASSERT(fldVideoViewerSlider, 128);
OFFSET_ASSERT(fldVideoViewerSlider, unk0, 0);
OFFSET_ASSERT(fldVideoViewerSlider, isEnabled, 16);
OFFSET_ASSERT(fldVideoViewerSlider, unk11, 17);
OFFSET_ASSERT(fldVideoViewerSlider, value, 20);
OFFSET_ASSERT(fldVideoViewerSlider, unk18, 24);
OFFSET_ASSERT(fldVideoViewerSlider, pInputHandle, 56);
OFFSET_ASSERT(fldVideoViewerSlider, unk40, 64);
OFFSET_ASSERT(fldVideoViewerSlider, pInputHandleAlt, 96);
OFFSET_ASSERT(fldVideoViewerSlider, pos, 104);
OFFSET_ASSERT(fldVideoViewerSlider, posMin, 108);
OFFSET_ASSERT(fldVideoViewerSlider, unk70, 112);
OFFSET_ASSERT(fldVideoViewerSlider, posMax, 116);
OFFSET_ASSERT(fldVideoViewerSlider, posStep, 120);

/// Size 0xE0.
typedef struct utlEvent_tag
{
    u8 unk0[192]; ///< 0x0
    s32 type; ///< 0xC0
    u8 unkc4[4]; ///< 0xC4
    s64 pSnapTarget; ///< 0xC8
    f32 posX; ///< 0xD0
    f32 posY; ///< 0xD4
    f32 deltaX; ///< 0xD8
    f32 deltaY; ///< 0xDC
} utlEvent;
SIZE_ASSERT(utlEvent, 224);
OFFSET_ASSERT(utlEvent, unk0, 0);
OFFSET_ASSERT(utlEvent, type, 192);
OFFSET_ASSERT(utlEvent, unkc4, 196);
OFFSET_ASSERT(utlEvent, pSnapTarget, 200);
OFFSET_ASSERT(utlEvent, posX, 208);
OFFSET_ASSERT(utlEvent, posY, 212);
OFFSET_ASSERT(utlEvent, deltaX, 216);
OFFSET_ASSERT(utlEvent, deltaY, 220);

/// Size 0x8.
typedef struct utlSliderLineAllocator_tag
{
    utlSliderLineNode *pNode; ///< 0x0
} utlSliderLineAllocator;
SIZE_ASSERT(utlSliderLineAllocator, 8);
OFFSET_ASSERT(utlSliderLineAllocator, pNode, 0);

/// Size 0x20.
typedef struct utlSliderLineNode_tag
{
    u8 unk0[16]; ///< 0x0
    s64 pNext; ///< 0x10
    s64 pMem; ///< 0x18
} utlSliderLineNode;
SIZE_ASSERT(utlSliderLineNode, 32);
OFFSET_ASSERT(utlSliderLineNode, unk0, 0);
OFFSET_ASSERT(utlSliderLineNode, pNext, 16);
OFFSET_ASSERT(utlSliderLineNode, pMem, 24);

/// Size 0x8.
typedef struct utlSliderPointAllocator_tag
{
    utlSliderPointNode *pNode; ///< 0x0
} utlSliderPointAllocator;
SIZE_ASSERT(utlSliderPointAllocator, 8);
OFFSET_ASSERT(utlSliderPointAllocator, pNode, 0);

/// Size 0x20.
typedef struct utlSliderPointNode_tag
{
    u8 unk0[16]; ///< 0x0
    s64 pNext; ///< 0x10
    s64 pMem; ///< 0x18
} utlSliderPointNode;
SIZE_ASSERT(utlSliderPointNode, 32);
OFFSET_ASSERT(utlSliderPointNode, unk0, 0);
OFFSET_ASSERT(utlSliderPointNode, pNext, 16);
OFFSET_ASSERT(utlSliderPointNode, pMem, 24);

#ifdef __cplusplus
/// Size 0x80.
class utlSliderSnap
{
public:
    appSliderSnapCallback *m_pCallback; ///< 0x8
    u8 m_unk10[8]; ///< 0x10
    s64 m_unk18; ///< 0x18
    s64 m_unk20; ///< 0x20
    u8 m_unk28[8]; ///< 0x28
    appSliderSnapDeleter *m_unk30; ///< 0x30
    appSliderSnapPartRef *m_pPartRef; ///< 0x38
    fldSliderSnapValue *m_unk40; ///< 0x40
    s64 m_unk48; ///< 0x48
    u8 m_unk50[8]; ///< 0x50
    appSliderSnapHolder *m_unk58; ///< 0x58
    appSliderSnapTargetRef *m_unk60; ///< 0x60
    f32 m_unk68; ///< 0x68
    f32 m_unk6c; ///< 0x6C
    f32 m_unk70; ///< 0x70
    f32 m_unk74; ///< 0x74
    f32 m_unk78; ///< 0x78
    u8 m_unk7c[4]; ///< 0x7C

    virtual void dtor();
    virtual void Delete();
    virtual s64 GetPart(s64 a0);
    virtual s64 GetPartWith(s64 a0);
    virtual void OnEvent(utlEvent *a0);
    ~utlSliderSnap();
};
SIZE_ASSERT(utlSliderSnap, 128);
OFFSET_ASSERT(utlSliderSnap, m_pCallback, 8);
OFFSET_ASSERT(utlSliderSnap, m_unk10, 16);
OFFSET_ASSERT(utlSliderSnap, m_unk18, 24);
OFFSET_ASSERT(utlSliderSnap, m_unk20, 32);
OFFSET_ASSERT(utlSliderSnap, m_unk28, 40);
OFFSET_ASSERT(utlSliderSnap, m_unk30, 48);
OFFSET_ASSERT(utlSliderSnap, m_pPartRef, 56);
OFFSET_ASSERT(utlSliderSnap, m_unk40, 64);
OFFSET_ASSERT(utlSliderSnap, m_unk48, 72);
OFFSET_ASSERT(utlSliderSnap, m_unk50, 80);
OFFSET_ASSERT(utlSliderSnap, m_unk58, 88);
OFFSET_ASSERT(utlSliderSnap, m_unk60, 96);
OFFSET_ASSERT(utlSliderSnap, m_unk68, 104);
OFFSET_ASSERT(utlSliderSnap, m_unk6c, 108);
OFFSET_ASSERT(utlSliderSnap, m_unk70, 112);
OFFSET_ASSERT(utlSliderSnap, m_unk74, 116);
OFFSET_ASSERT(utlSliderSnap, m_unk78, 120);
OFFSET_ASSERT(utlSliderSnap, m_unk7c, 124);
#endif

/// Size 0x80.
typedef struct utlSliderState_tag
{
    u8 unk0[8]; ///< 0x0
    s64 pInputSource; ///< 0x8
    u8 unk10[8]; ///< 0x10
    s64 pPoints; ///< 0x18
    s64 pointNum; ///< 0x20
    s64 pendingPointNum; ///< 0x28
    utlSliderPointAllocator *pAllocator; ///< 0x30
    s64 pRef; ///< 0x38
    s64 pLines; ///< 0x40
    s64 lineNum; ///< 0x48
    s64 pendingLineNum; ///< 0x50
    utlSliderLineAllocator *pLineAllocator; ///< 0x58
    s64 pRefObj; ///< 0x60
    f32 posX; ///< 0x68
    f32 posY; ///< 0x6C
    s32 inputKind; ///< 0x70
    f32 scale; ///< 0x74
    s32 weight; ///< 0x78
    u8 pad_7c[4]; ///< 0x7C
} utlSliderState;
SIZE_ASSERT(utlSliderState, 128);
OFFSET_ASSERT(utlSliderState, unk0, 0);
OFFSET_ASSERT(utlSliderState, pInputSource, 8);
OFFSET_ASSERT(utlSliderState, unk10, 16);
OFFSET_ASSERT(utlSliderState, pPoints, 24);
OFFSET_ASSERT(utlSliderState, pointNum, 32);
OFFSET_ASSERT(utlSliderState, pendingPointNum, 40);
OFFSET_ASSERT(utlSliderState, pAllocator, 48);
OFFSET_ASSERT(utlSliderState, pRef, 56);
OFFSET_ASSERT(utlSliderState, pLines, 64);
OFFSET_ASSERT(utlSliderState, lineNum, 72);
OFFSET_ASSERT(utlSliderState, pendingLineNum, 80);
OFFSET_ASSERT(utlSliderState, pLineAllocator, 88);
OFFSET_ASSERT(utlSliderState, pRefObj, 96);
OFFSET_ASSERT(utlSliderState, posX, 104);
OFFSET_ASSERT(utlSliderState, posY, 108);
OFFSET_ASSERT(utlSliderState, inputKind, 112);
OFFSET_ASSERT(utlSliderState, scale, 116);
OFFSET_ASSERT(utlSliderState, weight, 120);

/// Size 0x80.
typedef struct utlWorkState_tag
{
    f32 posX; ///< 0x0
    u8 unk4[12]; ///< 0x4
    s8 isEnabled; ///< 0x10
    u8 unk11[3]; ///< 0x11
    u32 refCount; ///< 0x14
    s64 pLerpRange; ///< 0x18
    u8 unk20[32]; ///< 0x20
    s64 pVertices; ///< 0x40
    s64 vertexCount; ///< 0x48
    s64 pendingVertexCount; ///< 0x50
    s64 pAllocator; ///< 0x58
    s64 pSelectRect; ///< 0x60
    f32 curValue; ///< 0x68
    f32 valueMin; ///< 0x6C
    f32 prevValue; ///< 0x70
    f32 valueMax; ///< 0x74
    f32 speed; ///< 0x78
    u8 pad_7c[4]; ///< 0x7C
} utlWorkState;
SIZE_ASSERT(utlWorkState, 128);
OFFSET_ASSERT(utlWorkState, posX, 0);
OFFSET_ASSERT(utlWorkState, unk4, 4);
OFFSET_ASSERT(utlWorkState, isEnabled, 16);
OFFSET_ASSERT(utlWorkState, unk11, 17);
OFFSET_ASSERT(utlWorkState, refCount, 20);
OFFSET_ASSERT(utlWorkState, pLerpRange, 24);
OFFSET_ASSERT(utlWorkState, unk20, 32);
OFFSET_ASSERT(utlWorkState, pVertices, 64);
OFFSET_ASSERT(utlWorkState, vertexCount, 72);
OFFSET_ASSERT(utlWorkState, pendingVertexCount, 80);
OFFSET_ASSERT(utlWorkState, pAllocator, 88);
OFFSET_ASSERT(utlWorkState, pSelectRect, 96);
OFFSET_ASSERT(utlWorkState, curValue, 104);
OFFSET_ASSERT(utlWorkState, valueMin, 108);
OFFSET_ASSERT(utlWorkState, prevValue, 112);
OFFSET_ASSERT(utlWorkState, valueMax, 116);
OFFSET_ASSERT(utlWorkState, speed, 120);

#ifdef __cplusplus
extern "C" {
#endif
s64 utlSliderSetupFromParams(utlSliderState *a0, f32 *a1);
s64 utlSliderSetRange(fldVideoViewerSlider *a0, f32 a1, f32 a3);
s32 cmpListGetScrollBarIndex(cmpListScrollBarRef *a0);
f32 *utlSliderSetValue(utlWorkState *a0, f32 a1);
f32 fldTaskTimerGetValue(fldTaskTimer *a0);
s64 cmpSliderReleaseInputHandles(fldVideoViewerSlider *a0);
s64 fldSliderReset(fldVideoViewerSlider *a0);
s64 utlSliderCreate(f32 *a1, s64 *a2, s64 a3);
#ifdef __cplusplus
}
#endif
