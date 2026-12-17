#pragma once

#include "types.h"
#include "forward.h"

struct _cmpStateBase_t
{
    f32 timer;
    s32 maxTime;
    s32 state;
    s32 kepState;
    void *pData;
};
SIZE_ASSERT(_cmpStateBase_t, 24);
OFFSET_ASSERT(_cmpStateBase_t, timer, 0);
OFFSET_ASSERT(_cmpStateBase_t, maxTime, 4);
OFFSET_ASSERT(_cmpStateBase_t, state, 8);
OFFSET_ASSERT(_cmpStateBase_t, kepState, 12);
OFFSET_ASSERT(_cmpStateBase_t, pData, 16);

struct cmpObjectGroupState_tag
{
    cmpSystemMenuAllocator_tag *pAllocator;
    s64 unk10;
    s64 unk18;
    s64 unk20;
    s64 unk28;
    s64 unk30;
    s64 unk38;
    s64 unk40;
    s64 unk48;
    s64 unk50;
};
SIZE_ASSERT(cmpObjectGroupState_tag, 80);
OFFSET_ASSERT(cmpObjectGroupState_tag, pAllocator, 0);
OFFSET_ASSERT(cmpObjectGroupState_tag, unk10, 8);
OFFSET_ASSERT(cmpObjectGroupState_tag, unk18, 16);
OFFSET_ASSERT(cmpObjectGroupState_tag, unk20, 24);
OFFSET_ASSERT(cmpObjectGroupState_tag, unk28, 32);
OFFSET_ASSERT(cmpObjectGroupState_tag, unk30, 40);
OFFSET_ASSERT(cmpObjectGroupState_tag, unk38, 48);
OFFSET_ASSERT(cmpObjectGroupState_tag, unk40, 56);
OFFSET_ASSERT(cmpObjectGroupState_tag, unk48, 64);
OFFSET_ASSERT(cmpObjectGroupState_tag, unk50, 72);

struct cmpObjectGroupVtable_tag
{
    u32 *(*dtor)(cmpObjectGroup_tag *);
    u32 *(*vf1)(cmpObjectGroup_tag *);
    s64(*vf2)(cmpObjectGroup_tag *);
};
SIZE_ASSERT(cmpObjectGroupVtable_tag, 24);
OFFSET_ASSERT(cmpObjectGroupVtable_tag, dtor, 0);
OFFSET_ASSERT(cmpObjectGroupVtable_tag, vf1, 8);
OFFSET_ASSERT(cmpObjectGroupVtable_tag, vf2, 16);

struct cmpObjectGroup_tag
{
    cmpObjectGroupVtable_tag *__vftable;
    cmpObjectGroupState_tag fields;
};
SIZE_ASSERT(cmpObjectGroup_tag, 88);
OFFSET_ASSERT(cmpObjectGroup_tag, __vftable, 0);
OFFSET_ASSERT(cmpObjectGroup_tag, fields, 8);

struct cmpStateBaseWork_tag
{
    f32 timer;
    f32 duration;
};
SIZE_ASSERT(cmpStateBaseWork_tag, 8);
OFFSET_ASSERT(cmpStateBaseWork_tag, timer, 0);
OFFSET_ASSERT(cmpStateBaseWork_tag, duration, 4);

struct cmpSystemMenuAllocSlot_tag
{
    u8 unk0[24];
    s64 callback;
};
SIZE_ASSERT(cmpSystemMenuAllocSlot_tag, 32);
OFFSET_ASSERT(cmpSystemMenuAllocSlot_tag, unk0, 0);
OFFSET_ASSERT(cmpSystemMenuAllocSlot_tag, callback, 24);

struct cmpSystemMenuAllocator_tag
{
    cmpSystemMenuAllocSlot_tag *pSlot;
};
SIZE_ASSERT(cmpSystemMenuAllocator_tag, 8);
OFFSET_ASSERT(cmpSystemMenuAllocator_tag, pSlot, 0);

struct cmpSystemMenuObject_tag
{
    s64 vtbl;
    cmpSystemMenuAllocator_tag *pAllocator;
    s64 pRoot;
    s64 pParent;
    s64 pFirst;
    s64 pLast;
    s64 pNext;
    s64 pPrev;
    s64 pChild;
    s64 pSibling;
    s64 pFocus;
};
SIZE_ASSERT(cmpSystemMenuObject_tag, 88);
OFFSET_ASSERT(cmpSystemMenuObject_tag, vtbl, 0);
OFFSET_ASSERT(cmpSystemMenuObject_tag, pAllocator, 8);
OFFSET_ASSERT(cmpSystemMenuObject_tag, pRoot, 16);
OFFSET_ASSERT(cmpSystemMenuObject_tag, pParent, 24);
OFFSET_ASSERT(cmpSystemMenuObject_tag, pFirst, 32);
OFFSET_ASSERT(cmpSystemMenuObject_tag, pLast, 40);
OFFSET_ASSERT(cmpSystemMenuObject_tag, pNext, 48);
OFFSET_ASSERT(cmpSystemMenuObject_tag, pPrev, 56);
OFFSET_ASSERT(cmpSystemMenuObject_tag, pChild, 64);
OFFSET_ASSERT(cmpSystemMenuObject_tag, pSibling, 72);
OFFSET_ASSERT(cmpSystemMenuObject_tag, pFocus, 80);

#ifdef __cplusplus
extern "C" {
#endif
void cmpStateBaseSet(_cmpStateBase_t *pWork, s32 state, s32 frame);
void cmpStateBaseReset(_cmpStateBase_t *pWork, s32 state, s32 frame);
s64 cmpStateBaseUpdateRate(cmpStateBaseWork_tag *a0, f32 a1);
f32 cmpStateBaseCalcRate(cmpStateBaseWork_tag *a0, s32 a1, f32 a3, f32 a4);
void cmpSystemMenuInit(cmpSystemMenuObject_tag *a0, s64 a1);
u32 *cmpObjectGroupRelease(cmpSystemMenuObject_tag *a0);
u32 *cmpObjectGroupDelete(cmpObjectGroup_tag *a1);
#ifdef __cplusplus
}
#endif
