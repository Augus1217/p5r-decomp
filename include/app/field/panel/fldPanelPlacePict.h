#pragma once

#include "types.h"
#include "forward.h"

/// Size 0x28.
typedef struct fldAnimSet_tag
{
    u8 unk0[16]; ///< 0x0
    s64 pIdleAnim; ///< 0x10
    s64 pSelectAnim; ///< 0x18
    s64 pCancelAnim; ///< 0x20
} fldAnimSet;
SIZE_ASSERT(fldAnimSet, 40);
OFFSET_ASSERT(fldAnimSet, unk0, 0);
OFFSET_ASSERT(fldAnimSet, pIdleAnim, 16);
OFFSET_ASSERT(fldAnimSet, pSelectAnim, 24);
OFFSET_ASSERT(fldAnimSet, pCancelAnim, 32);

/// Size 0x50.
typedef struct fldFrameLink_tag
{
    u8 unk0[72]; ///< 0x0
    fldPanelTask *pPanelTask; ///< 0x48
} fldFrameLink;
SIZE_ASSERT(fldFrameLink, 80);
OFFSET_ASSERT(fldFrameLink, unk0, 0);
OFFSET_ASSERT(fldFrameLink, pPanelTask, 72);

/// Size 0x50.
typedef struct fldFrame_tag
{
    s16 flags; ///< 0x0
    u8 unk2[14]; ///< 0x2
    s64 pAnimA; ///< 0x10
    s64 pAnimB; ///< 0x18
    s64 pAnimC; ///< 0x20
    u8 unk28[8]; ///< 0x28
    s64 pFadeTimer; ///< 0x30
    f32 posX; ///< 0x38
    f32 posY; ///< 0x3C
    fldFrameLink *pLink; ///< 0x40
    s64 pTexture; ///< 0x48
} fldFrame;
SIZE_ASSERT(fldFrame, 80);
OFFSET_ASSERT(fldFrame, flags, 0);
OFFSET_ASSERT(fldFrame, unk2, 2);
OFFSET_ASSERT(fldFrame, pAnimA, 16);
OFFSET_ASSERT(fldFrame, pAnimB, 24);
OFFSET_ASSERT(fldFrame, pAnimC, 32);
OFFSET_ASSERT(fldFrame, unk28, 40);
OFFSET_ASSERT(fldFrame, pFadeTimer, 48);
OFFSET_ASSERT(fldFrame, posX, 56);
OFFSET_ASSERT(fldFrame, posY, 60);
OFFSET_ASSERT(fldFrame, pLink, 64);
OFFSET_ASSERT(fldFrame, pTexture, 72);

/// Size 0x30.
typedef struct fldPanelPlacePictDraw_tag
{
    u8 unk0[20]; ///< 0x0
    u8 alpha; ///< 0x14
    u8 unk15[3]; ///< 0x15
    s32 frameIndex; ///< 0x18
    u8 unk1c[12]; ///< 0x1C
    s64 pTexture; ///< 0x28
} fldPanelPlacePictDraw;
SIZE_ASSERT(fldPanelPlacePictDraw, 48);
OFFSET_ASSERT(fldPanelPlacePictDraw, unk0, 0);
OFFSET_ASSERT(fldPanelPlacePictDraw, alpha, 20);
OFFSET_ASSERT(fldPanelPlacePictDraw, unk15, 21);
OFFSET_ASSERT(fldPanelPlacePictDraw, frameIndex, 24);
OFFSET_ASSERT(fldPanelPlacePictDraw, unk1c, 28);
OFFSET_ASSERT(fldPanelPlacePictDraw, pTexture, 40);

/// Size 0x638.
typedef struct fldPanelTask_tag
{
    u8 unk0[1584]; ///< 0x0
    s64 pTask; ///< 0x630
} fldPanelTask;
SIZE_ASSERT(fldPanelTask, 1592);
OFFSET_ASSERT(fldPanelTask, unk0, 0);
OFFSET_ASSERT(fldPanelTask, pTask, 1584);

#ifdef __cplusplus
extern "C" {
#endif
s64 fldPanelPlacePictCreate(gfdTask *a1, s32 a2, s32 a3, s32 a4, s32 a5);
s64 drawUpdate(gfdTask *id, f32 deltaTime) HIDDEN;
s64 drawShutdown_0(gfdTask *a0) HIDDEN;
s32 fldPanelPlacePictIsActive(void);
void fldPanelPlacePictRequestExit(void);
void fldPanelPlacePictSetMode(void);
void primitiveDrawOT_callback(s64 a0, fldPanelPlacePictDraw *a1) HIDDEN;
s64 fldPanelQrCodeStart(gfdTask *a1, s16 a2);
s64 fldPanelQrCodeUpdate(gfdTask *a1, long double a2) HIDDEN;
s64 fldFreeTaskWork(gfdTask *a0) HIDDEN;
s32 fldIsQrPanelClosed(void);
utlListNodeWork_s *fldSetAnimState(utlListNodeWork_s *result, u16 a1);
bool fldAreAnimsDone(fldAnimSet *pAnims);
void fldDrawFrame(s64 a0, fldFrame *a1) HIDDEN;
void fldDrawCorners(fldFrame *a0, s64 a1, f32 a2, f32 a3);
extern f32 FLD_PANEL_PLACE_PICT_FRAMES[51843] HIDDEN;
#ifdef __cplusplus
}
#endif
