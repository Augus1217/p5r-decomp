#pragma once

#include "types.h"
#include "forward.h"

/// Size 0x18.
struct _cmpStateBase_t
{
    f32 timer; ///< 0x0
    s32 maxTime; ///< 0x4
    s32 state; ///< 0x8
    s32 kepState; ///< 0xC
    void *pData; ///< 0x10
};
SIZE_ASSERT(_cmpStateBase_t, 24);
OFFSET_ASSERT(_cmpStateBase_t, timer, 0);
OFFSET_ASSERT(_cmpStateBase_t, maxTime, 4);
OFFSET_ASSERT(_cmpStateBase_t, state, 8);
OFFSET_ASSERT(_cmpStateBase_t, kepState, 12);
OFFSET_ASSERT(_cmpStateBase_t, pData, 16);

/// Size 0x50.
typedef struct cmpObjectGroupState_tag
{
    cmpSystemMenuAllocator *pAllocator; ///< 0x0
    s64 unk10; ///< 0x8
    s64 unk18; ///< 0x10
    s64 unk20; ///< 0x18
    s64 unk28; ///< 0x20
    s64 unk30; ///< 0x28
    s64 unk38; ///< 0x30
    s64 unk40; ///< 0x38
    s64 unk48; ///< 0x40
    s64 unk50; ///< 0x48
} cmpObjectGroupState;
SIZE_ASSERT(cmpObjectGroupState, 80);
OFFSET_ASSERT(cmpObjectGroupState, pAllocator, 0);
OFFSET_ASSERT(cmpObjectGroupState, unk10, 8);
OFFSET_ASSERT(cmpObjectGroupState, unk18, 16);
OFFSET_ASSERT(cmpObjectGroupState, unk20, 24);
OFFSET_ASSERT(cmpObjectGroupState, unk28, 32);
OFFSET_ASSERT(cmpObjectGroupState, unk30, 40);
OFFSET_ASSERT(cmpObjectGroupState, unk38, 48);
OFFSET_ASSERT(cmpObjectGroupState, unk40, 56);
OFFSET_ASSERT(cmpObjectGroupState, unk48, 64);
OFFSET_ASSERT(cmpObjectGroupState, unk50, 72);

#ifdef __cplusplus
/// Size 0x58.
class cmpObjectGroup_tag
{
public:
    cmpObjectGroupState fields; ///< 0x8

    virtual ~cmpObjectGroup_tag();
};
SIZE_ASSERT(cmpObjectGroup, 88);
OFFSET_ASSERT(cmpObjectGroup, fields, 8);
#endif

/// Size 0x8.
typedef struct cmpStateBaseWork_tag
{
    f32 timer; ///< 0x0
    f32 duration; ///< 0x4
} cmpStateBaseWork;
SIZE_ASSERT(cmpStateBaseWork, 8);
OFFSET_ASSERT(cmpStateBaseWork, timer, 0);
OFFSET_ASSERT(cmpStateBaseWork, duration, 4);

/// Size 0x20.
typedef struct cmpSystemMenuAllocSlot_tag
{
    u8 unk0[24]; ///< 0x0
    s64 callback; ///< 0x18
} cmpSystemMenuAllocSlot;
SIZE_ASSERT(cmpSystemMenuAllocSlot, 32);
OFFSET_ASSERT(cmpSystemMenuAllocSlot, unk0, 0);
OFFSET_ASSERT(cmpSystemMenuAllocSlot, callback, 24);

/// Size 0x8.
typedef struct cmpSystemMenuAllocator_tag
{
    cmpSystemMenuAllocSlot *pSlot; ///< 0x0
} cmpSystemMenuAllocator;
SIZE_ASSERT(cmpSystemMenuAllocator, 8);
OFFSET_ASSERT(cmpSystemMenuAllocator, pSlot, 0);

/// Size 0x58.
typedef struct cmpSystemMenuObject_tag
{
    void **vtbl; ///< 0x0
    cmpSystemMenuAllocator *pAllocator; ///< 0x8
    s64 pRoot; ///< 0x10
    s64 pParent; ///< 0x18
    s64 pFirst; ///< 0x20
    s64 pLast; ///< 0x28
    s64 pNext; ///< 0x30
    s64 pPrev; ///< 0x38
    s64 pChild; ///< 0x40
    s64 pSibling; ///< 0x48
    s64 pFocus; ///< 0x50
} cmpSystemMenuObject;
SIZE_ASSERT(cmpSystemMenuObject, 88);
OFFSET_ASSERT(cmpSystemMenuObject, vtbl, 0);
OFFSET_ASSERT(cmpSystemMenuObject, pAllocator, 8);
OFFSET_ASSERT(cmpSystemMenuObject, pRoot, 16);
OFFSET_ASSERT(cmpSystemMenuObject, pParent, 24);
OFFSET_ASSERT(cmpSystemMenuObject, pFirst, 32);
OFFSET_ASSERT(cmpSystemMenuObject, pLast, 40);
OFFSET_ASSERT(cmpSystemMenuObject, pNext, 48);
OFFSET_ASSERT(cmpSystemMenuObject, pPrev, 56);
OFFSET_ASSERT(cmpSystemMenuObject, pChild, 64);
OFFSET_ASSERT(cmpSystemMenuObject, pSibling, 72);
OFFSET_ASSERT(cmpSystemMenuObject, pFocus, 80);

#ifdef __cplusplus
extern "C" {
#endif
void cmpStateBaseSet(_cmpStateBase_t *pWork, s32 state, s32 frame);
void cmpStateBaseReset(_cmpStateBase_t *pWork, s32 state, s32 frame);
s32 cmpStateBaseUpdateRate(cmpStateBaseWork *pWork, f32 rate);
f32 cmpStateBaseCalcRate(cmpStateBaseWork *pWork, s32 mode, f32 start, f32 end);
void cmpSystemMenuInit(cmpSystemMenuObject *pObj, cmpSystemMenuAllocator *pAllocator);
s64 cmpObjectGroupRelease(cmpSystemMenuObject *pObj);
#ifdef __cplusplus
u32 *cmpObjectGroupDelete(cmpObjectGroup *a1);
#else
u32 *cmpObjectGroupDelete(void *a1);
#endif
extern s64 cmpSystemMenuVtblInfo[2];
extern s64 *cmpSystemMenuObjectVtbl[1] HIDDEN;
#ifdef __cplusplus
}
#endif
