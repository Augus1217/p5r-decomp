#pragma once

#include "types.h"
#include "forward.h"

struct cmpMenuBase_tag
{
    s64 pVtbl;
    s64 pParam;
    cmpMenuExtra_tag *pExtra;
    s64 state;
    s64 extent;
    s64 count;
    s64 timer;
};
SIZE_ASSERT(cmpMenuBase_tag, 56);
OFFSET_ASSERT(cmpMenuBase_tag, pVtbl, 0);
OFFSET_ASSERT(cmpMenuBase_tag, pParam, 8);
OFFSET_ASSERT(cmpMenuBase_tag, pExtra, 16);
OFFSET_ASSERT(cmpMenuBase_tag, state, 24);
OFFSET_ASSERT(cmpMenuBase_tag, extent, 32);
OFFSET_ASSERT(cmpMenuBase_tag, count, 40);
OFFSET_ASSERT(cmpMenuBase_tag, timer, 48);

struct cmpMenuExtra_tag
{
    u8 unk0[72];
    s64 pData;
};
SIZE_ASSERT(cmpMenuExtra_tag, 80);
OFFSET_ASSERT(cmpMenuExtra_tag, unk0, 0);
OFFSET_ASSERT(cmpMenuExtra_tag, pData, 72);

struct cmpMenuLayout_tag
{
    u8 unk0[24];
    s32 index;
    s32 width;
    s32 height;
    s32 spacing;
};
SIZE_ASSERT(cmpMenuLayout_tag, 40);
OFFSET_ASSERT(cmpMenuLayout_tag, unk0, 0);
OFFSET_ASSERT(cmpMenuLayout_tag, index, 24);
OFFSET_ASSERT(cmpMenuLayout_tag, width, 28);
OFFSET_ASSERT(cmpMenuLayout_tag, height, 32);
OFFSET_ASSERT(cmpMenuLayout_tag, spacing, 36);

struct cmpMenuTaskHead_tag
{
    cmpMenuHeadVtable_tag *__vftable;
};
SIZE_ASSERT(cmpMenuTaskHead_tag, 8);
OFFSET_ASSERT(cmpMenuTaskHead_tag, __vftable, 0);

struct cmpMenuTask_tag
{
    u8 unk0[16];
    s64 pTask;
    s32 mode;
    u8 pad_1c[4];
    s64 userData;
    s32 subMode;
    u8 pad_2c[4];
    s64 pParam;
    s64 unk30;
};
SIZE_ASSERT(cmpMenuTask_tag, 64);
OFFSET_ASSERT(cmpMenuTask_tag, unk0, 0);
OFFSET_ASSERT(cmpMenuTask_tag, pTask, 16);
OFFSET_ASSERT(cmpMenuTask_tag, mode, 24);
OFFSET_ASSERT(cmpMenuTask_tag, userData, 32);
OFFSET_ASSERT(cmpMenuTask_tag, subMode, 40);
OFFSET_ASSERT(cmpMenuTask_tag, pParam, 48);
OFFSET_ASSERT(cmpMenuTask_tag, unk30, 56);

#ifdef __cplusplus
extern "C" {
#endif
void cmpMenuTaskInit(cmpMenuBase_tag *a0, s64 a1);
s64 cmpMenuBaseFinalize(cmpMenuBase_tag *a0);
s64 cmpMenuTaskStartStub(cmpMenuTaskHead_tag *a1, s64 a1_, s64 a3);
void cmpMenuTaskStart(cmpMenuTask_tag *a0, char *a1, cmpMenuInitParam_tag *a2);
void cmpMenuLayoutSet(cmpMenuLayout_tag *a0, u32 a1);
gfdTask_tag *cmpTaskRefGet(gfdTask_tag *result, u32 **a1);
#ifdef __cplusplus
}
#endif
