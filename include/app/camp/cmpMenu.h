#pragma once

#include "types.h"
#include "forward.h"

/// Size 0x38.
typedef struct cmpMenuBase_tag
{
    s64 pVtbl; ///< 0x0
    s64 pParam; ///< 0x8
    cmpMenuExtra *pExtra; ///< 0x10
    s64 state; ///< 0x18
    s64 extent; ///< 0x20
    s64 count; ///< 0x28
    s64 timer; ///< 0x30
} cmpMenuBase;
SIZE_ASSERT(cmpMenuBase, 56);
OFFSET_ASSERT(cmpMenuBase, pVtbl, 0);
OFFSET_ASSERT(cmpMenuBase, pParam, 8);
OFFSET_ASSERT(cmpMenuBase, pExtra, 16);
OFFSET_ASSERT(cmpMenuBase, state, 24);
OFFSET_ASSERT(cmpMenuBase, extent, 32);
OFFSET_ASSERT(cmpMenuBase, count, 40);
OFFSET_ASSERT(cmpMenuBase, timer, 48);

/// Size 0x50.
typedef struct cmpMenuExtra_tag
{
    u8 unk0[72]; ///< 0x0
    s64 pData; ///< 0x48
} cmpMenuExtra;
SIZE_ASSERT(cmpMenuExtra, 80);
OFFSET_ASSERT(cmpMenuExtra, unk0, 0);
OFFSET_ASSERT(cmpMenuExtra, pData, 72);

/// Size 0x28.
typedef struct cmpMenuLayout_tag
{
    u8 unk0[24]; ///< 0x0
    s32 index; ///< 0x18
    s32 width; ///< 0x1C
    s32 height; ///< 0x20
    s32 spacing; ///< 0x24
} cmpMenuLayout;
SIZE_ASSERT(cmpMenuLayout, 40);
OFFSET_ASSERT(cmpMenuLayout, unk0, 0);
OFFSET_ASSERT(cmpMenuLayout, index, 24);
OFFSET_ASSERT(cmpMenuLayout, width, 28);
OFFSET_ASSERT(cmpMenuLayout, height, 32);
OFFSET_ASSERT(cmpMenuLayout, spacing, 36);

#ifdef __cplusplus
/// Size 0x8.
class cmpMenuTaskHead_tag
{
public:
    virtual ~cmpMenuTaskHead_tag();
};
SIZE_ASSERT(cmpMenuTaskHead, 8);
#endif

/// Size 0x40.
typedef struct cmpMenuTask_tag
{
    u8 unk0[16]; ///< 0x0
    s64 pTask; ///< 0x10
    s32 mode; ///< 0x18
    u8 pad_1c[4]; ///< 0x1C
    s64 userData; ///< 0x20
    s32 subMode; ///< 0x28
    u8 pad_2c[4]; ///< 0x2C
    s64 pParam; ///< 0x30
    s64 unk30; ///< 0x38
} cmpMenuTask;
SIZE_ASSERT(cmpMenuTask, 64);
OFFSET_ASSERT(cmpMenuTask, unk0, 0);
OFFSET_ASSERT(cmpMenuTask, pTask, 16);
OFFSET_ASSERT(cmpMenuTask, mode, 24);
OFFSET_ASSERT(cmpMenuTask, userData, 32);
OFFSET_ASSERT(cmpMenuTask, subMode, 40);
OFFSET_ASSERT(cmpMenuTask, pParam, 48);
OFFSET_ASSERT(cmpMenuTask, unk30, 56);

#ifdef __cplusplus
extern "C" {
#endif
void cmpMenuTaskInit(cmpMenuBase *a0, s64 a1);
s64 cmpMenuBaseFinalize(cmpMenuBase *a0);
#ifdef __cplusplus
s64 cmpMenuTaskStartStub(cmpMenuTaskHead *a1, s64 a2, s64 a3);
#else
s64 cmpMenuTaskStartStub(void *a1, s64 a2, s64 a3);
#endif
void cmpMenuTaskStart(cmpMenuTask *a0, char *a1, cmpMenuInitParam *a2);
void cmpMenuLayoutSet(cmpMenuLayout *pLayout, u32 index);
gfdTask *cmpTaskRefGet(gfdTask *result, u32 **a1);
extern s64 cmpMenuBaseTypeInfo[2];
extern s64 *cmpMenuBaseVtbl HIDDEN;
extern s64(*cmpMenuTaskUpdate)(gfdTask *) HIDDEN;
extern s64(*cmpMenuTaskDraw)(void *) HIDDEN;
extern s64 *(*cmpMenuTaskEnd)(gfdTask *) HIDDEN;
#ifdef __cplusplus
}
#endif
