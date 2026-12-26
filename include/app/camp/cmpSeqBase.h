#pragma once

#include "types.h"
#include "forward.h"

/// Size 0x20.
struct _cmpSeqBase_t
{
    s32 flag; ///< 0x0
    f32 timer; ///< 0x4
    f32 sTime; ///< 0x8
    f32 eTime; ///< 0xC
    f32 minTimer; ///< 0x10
    u8 unk14[4]; ///< 0x14
    void *pData; ///< 0x18
};
SIZE_ASSERT(_cmpSeqBase_t, 32);
OFFSET_ASSERT(_cmpSeqBase_t, flag, 0);
OFFSET_ASSERT(_cmpSeqBase_t, timer, 4);
OFFSET_ASSERT(_cmpSeqBase_t, sTime, 8);
OFFSET_ASSERT(_cmpSeqBase_t, eTime, 12);
OFFSET_ASSERT(_cmpSeqBase_t, minTimer, 16);
OFFSET_ASSERT(_cmpSeqBase_t, unk14, 20);
OFFSET_ASSERT(_cmpSeqBase_t, pData, 24);

/// Size 0x8.
typedef struct cmpSeqBaseWork_tag
{
    s8 flags; ///< 0x0
    u8 unk1[3]; ///< 0x1
    f32 rate; ///< 0x4
} cmpSeqBaseWork;
SIZE_ASSERT(cmpSeqBaseWork, 8);
OFFSET_ASSERT(cmpSeqBaseWork, flags, 0);
OFFSET_ASSERT(cmpSeqBaseWork, unk1, 1);
OFFSET_ASSERT(cmpSeqBaseWork, rate, 4);

#ifdef __cplusplus
extern "C" {
#endif
char cmpSeqBaseStart(_cmpSeqBase_t *pWork, f32 time);
char cmpSeqBaseEnd(_cmpSeqBase_t *pWork, f32 time);
char cmpSeqBaseImdStart(_cmpSeqBase_t *pWork, f32 time);
char cmpSeqBaseImdEnd(_cmpSeqBase_t *pWork, f32 time);
char cmpSeqBaseForceEnd(_cmpSeqBase_t *pWork, f32 time);
s32 cmpSeqBaseUpdateRate(_cmpSeqBase_t *pWork, f32 rate);
s32 cmpSeqBaseGetState(_cmpSeqBase_t *pWork);
f32 cmpSeqBaseCalcRate(cmpSeqBaseWork *pWork, s32 type, f32 start, f32 end);
char cmpSeqBaseSync(_cmpSeqBase_t *pWork);
void cmpSeqBaseSetNotWait(_cmpSeqBase_t *pWork, bool notWait);
#ifdef __cplusplus
}
#endif
