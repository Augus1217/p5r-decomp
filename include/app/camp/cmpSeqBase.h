#pragma once

#include "types.h"
#include "forward.h"

struct _cmpSeqBase_t
{
    s32 flag;
    f32 timer;
    f32 sTime;
    f32 eTime;
    f32 minTimer;
    u8 unk14[4];
    void *pData;
};
SIZE_ASSERT(_cmpSeqBase_t, 32);
OFFSET_ASSERT(_cmpSeqBase_t, flag, 0);
OFFSET_ASSERT(_cmpSeqBase_t, timer, 4);
OFFSET_ASSERT(_cmpSeqBase_t, sTime, 8);
OFFSET_ASSERT(_cmpSeqBase_t, eTime, 12);
OFFSET_ASSERT(_cmpSeqBase_t, minTimer, 16);
OFFSET_ASSERT(_cmpSeqBase_t, unk14, 20);
OFFSET_ASSERT(_cmpSeqBase_t, pData, 24);

struct cmpSeqBaseWork_tag
{
    u8 unk0[4];
    f32 rate;
};
SIZE_ASSERT(cmpSeqBaseWork_tag, 8);
OFFSET_ASSERT(cmpSeqBaseWork_tag, unk0, 0);
OFFSET_ASSERT(cmpSeqBaseWork_tag, rate, 4);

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
f32 cmpSeqBaseCalcRate(cmpSeqBaseWork_tag *a0, s32 a1, f32 a2, f32 a3);
char cmpSeqBaseSync(_cmpSeqBase_t *pWork);
void cmpSeqBaseSetNotWait(_cmpSeqBase_t *pWork, char flag);
#ifdef __cplusplus
}
#endif
