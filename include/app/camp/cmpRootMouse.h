#pragma once

#include "types.h"
#include "forward.h"

#ifdef __cplusplus
/// Size 0x8.
class cmpAllocator_tag
{
public:
    virtual ~cmpAllocator_tag();
};
SIZE_ASSERT(cmpAllocator, 8);
#endif

/// Size 0x54D70.
typedef struct cmpMainLocal_tag
{
    u8 unk0[16]; ///< 0x0
    s32 cmpTaskId; ///< 0x10
    u8 s_CmpGameReady; ///< 0x14
    u8 unk15; ///< 0x15
    u8 cmpMainPaused; ///< 0x16
    u8 s_CmpMainActive; ///< 0x17
    u8 s_CmpMainSaveAllowed; ///< 0x18
    u8 unk19[347455]; ///< 0x19
    u8 *pData; ///< 0x54D58
    gfdTask *pPanelProc; ///< 0x54D60
    s32 state; ///< 0x54D68
    u8 unk54D6C[4]; ///< 0x54D6C
} cmpMainLocal_t;
SIZE_ASSERT(cmpMainLocal_t, 347504);
OFFSET_ASSERT(cmpMainLocal_t, unk0, 0);
OFFSET_ASSERT(cmpMainLocal_t, cmpTaskId, 16);
OFFSET_ASSERT(cmpMainLocal_t, s_CmpGameReady, 20);
OFFSET_ASSERT(cmpMainLocal_t, unk15, 21);
OFFSET_ASSERT(cmpMainLocal_t, cmpMainPaused, 22);
OFFSET_ASSERT(cmpMainLocal_t, s_CmpMainActive, 23);
OFFSET_ASSERT(cmpMainLocal_t, s_CmpMainSaveAllowed, 24);
OFFSET_ASSERT(cmpMainLocal_t, unk19, 25);
OFFSET_ASSERT(cmpMainLocal_t, pData, 347480);
OFFSET_ASSERT(cmpMainLocal_t, pPanelProc, 347488);
OFFSET_ASSERT(cmpMainLocal_t, state, 347496);
OFFSET_ASSERT(cmpMainLocal_t, unk54D6C, 347500);

/// Size 0x58.
typedef struct cmpMainTask_tag
{
    u8 unk0[80]; ///< 0x0
    s64 pWork; ///< 0x50
} cmpMainTask_t;
SIZE_ASSERT(cmpMainTask_t, 88);
OFFSET_ASSERT(cmpMainTask_t, unk0, 0);
OFFSET_ASSERT(cmpMainTask_t, pWork, 80);

/// Size 0x3C.
typedef struct cmpRootRect_tag
{
    f32 posX; ///< 0x0
    f32 posY; ///< 0x4
    f32 posXStart; ///< 0x8
    f32 posYStart; ///< 0xC
    f32 subPosX; ///< 0x10
    f32 subPosY; ///< 0x14
    f32 ratioX; ///< 0x18
    f32 ratioY; ///< 0x1C
    f32 ratioXStart; ///< 0x20
    f32 ratioYStart; ///< 0x24
    u8 extra[8]; ///< 0x28
    f32 angle; ///< 0x30
    f32 angleStart; ///< 0x34
    s32 flags; ///< 0x38
} cmpRootRect_t;
SIZE_ASSERT(cmpRootRect_t, 60);
OFFSET_ASSERT(cmpRootRect_t, posX, 0);
OFFSET_ASSERT(cmpRootRect_t, posY, 4);
OFFSET_ASSERT(cmpRootRect_t, posXStart, 8);
OFFSET_ASSERT(cmpRootRect_t, posYStart, 12);
OFFSET_ASSERT(cmpRootRect_t, subPosX, 16);
OFFSET_ASSERT(cmpRootRect_t, subPosY, 20);
OFFSET_ASSERT(cmpRootRect_t, ratioX, 24);
OFFSET_ASSERT(cmpRootRect_t, ratioY, 28);
OFFSET_ASSERT(cmpRootRect_t, ratioXStart, 32);
OFFSET_ASSERT(cmpRootRect_t, ratioYStart, 36);
OFFSET_ASSERT(cmpRootRect_t, extra, 40);
OFFSET_ASSERT(cmpRootRect_t, angle, 48);
OFFSET_ASSERT(cmpRootRect_t, angleStart, 52);
OFFSET_ASSERT(cmpRootRect_t, flags, 56);

/// Size 0x20.
typedef struct cmpTaskRefHolder_tag
{
    s64 pVtbl; ///< 0x0
    u8 unk8[16]; ///< 0x8
    s64 pRef; ///< 0x18
} cmpTaskRefHolder;
SIZE_ASSERT(cmpTaskRefHolder, 32);
OFFSET_ASSERT(cmpTaskRefHolder, pVtbl, 0);
OFFSET_ASSERT(cmpTaskRefHolder, unk8, 8);
OFFSET_ASSERT(cmpTaskRefHolder, pRef, 24);

#ifdef __cplusplus
extern "C" {
#endif
s64 cmpRootTaskRun(gfdTask *a0);
#ifdef __cplusplus
void cmpKeyHelpMouseWorkInit(cmpPersonaMouseWork *pWork, cmpAllocator *pAllocator);
#else
void cmpKeyHelpMouseWorkInit(void *pWork, void *pAllocator);
#endif
u64 *cmpPersonaMouseWorkRelease(cmpTaskRefHolder *a0);
#ifdef __cplusplus
s64 cmpPersonaMouseWorkDestroy(cmpPersonaMouseWork *a1);
#else
s64 cmpPersonaMouseWorkDestroy(void *a1);
#endif
s64 cmpTaskRefGetChild(s64 result, u64 *a1);
gfdTask *cmpMainGetWork(cmpMainTask_t *pMain);
void cmpRootSetRect(f32 a1, f32 a2, f32 a3, f32 a4, f32 a5);
void cmpRootInit(s16 a1, s16 a2, s16 a3, f32 a4, f32 a5, f32 a6, f32 a7, f32 a8, f32 a9, f32 a10, s64 a11, s64 a12, s64 a13, s64 a14, s64 a15, s64 a16, s32 a17);
s64 cmpRootSetAlphaThunk(long double a1, long double a2, long double a3, long double a4, long double a5);
void cmpRootDrawBackPages(void) HIDDEN;
void cmpRootDrawPages(void) HIDDEN;
void cmpPersonaPageDraw(void) HIDDEN;
void cmpMainDrawKeyHelpFlag(void) HIDDEN;
s32 cmpRootUpdateFade(u32 *a1);
extern s64 cmpKeyHelpMouseVtblInfo[2];
extern cmpMainLocal_t cmpMainLocal HIDDEN;
extern cmpRootRect_t cmpRootRect HIDDEN;
#ifdef __cplusplus
}
#endif
