#pragma once

#include "types.h"
#include "forward.h"

struct fldAnimSet_tag
{
    u8 unk0[16];
    s64 pIdleAnim;
    s64 pSelectAnim;
    s64 pCancelAnim;
};
SIZE_ASSERT(fldAnimSet_tag, 40);
OFFSET_ASSERT(fldAnimSet_tag, unk0, 0);
OFFSET_ASSERT(fldAnimSet_tag, pIdleAnim, 16);
OFFSET_ASSERT(fldAnimSet_tag, pSelectAnim, 24);
OFFSET_ASSERT(fldAnimSet_tag, pCancelAnim, 32);

struct fldFrameLink_tag
{
    u8 unk0[72];
    fldPanelTask_tag *pPanelTask;
};
SIZE_ASSERT(fldFrameLink_tag, 80);
OFFSET_ASSERT(fldFrameLink_tag, unk0, 0);
OFFSET_ASSERT(fldFrameLink_tag, pPanelTask, 72);

struct fldFrame_tag
{
    u8 unk0[16];
    s64 pAnimA;
    s64 pAnimB;
    s64 pAnimC;
    u8 unk28[8];
    s64 pFadeTimer;
    f32 posX;
    f32 posY;
    fldFrameLink_tag *pLink;
    s64 pTexture;
};
SIZE_ASSERT(fldFrame_tag, 80);
OFFSET_ASSERT(fldFrame_tag, unk0, 0);
OFFSET_ASSERT(fldFrame_tag, pAnimA, 16);
OFFSET_ASSERT(fldFrame_tag, pAnimB, 24);
OFFSET_ASSERT(fldFrame_tag, pAnimC, 32);
OFFSET_ASSERT(fldFrame_tag, unk28, 40);
OFFSET_ASSERT(fldFrame_tag, pFadeTimer, 48);
OFFSET_ASSERT(fldFrame_tag, posX, 56);
OFFSET_ASSERT(fldFrame_tag, posY, 60);
OFFSET_ASSERT(fldFrame_tag, pLink, 64);
OFFSET_ASSERT(fldFrame_tag, pTexture, 72);

struct fldPanelPlacePictDraw_tag
{
    u8 unk0[20];
    u8 alpha;
    u8 unk15[3];
    s32 frameIndex;
    u8 unk1c[12];
    s64 pTexture;
};
SIZE_ASSERT(fldPanelPlacePictDraw_tag, 48);
OFFSET_ASSERT(fldPanelPlacePictDraw_tag, unk0, 0);
OFFSET_ASSERT(fldPanelPlacePictDraw_tag, alpha, 20);
OFFSET_ASSERT(fldPanelPlacePictDraw_tag, unk15, 21);
OFFSET_ASSERT(fldPanelPlacePictDraw_tag, frameIndex, 24);
OFFSET_ASSERT(fldPanelPlacePictDraw_tag, unk1c, 28);
OFFSET_ASSERT(fldPanelPlacePictDraw_tag, pTexture, 40);

struct fldPanelTask_tag
{
    u8 unk0[1584];
    s64 pTask;
};
SIZE_ASSERT(fldPanelTask_tag, 1592);
OFFSET_ASSERT(fldPanelTask_tag, unk0, 0);
OFFSET_ASSERT(fldPanelTask_tag, pTask, 1584);

#ifdef __cplusplus
extern "C" {
#endif
s64 fldPanelPlacePictCreate(gfdTask_tag *a1, s32 a1_, s32 a3, s32 a4, s32 a5);
s64 drawUpdate(gfdTask_tag *id, f32 deltaTime);
s64 drawShutdown_0(gfdTask_tag *a0);
s64 fldPanelPlacePictIsActive(void);
void fldPanelPlacePictRequestExit(void);
void fldPanelPlacePictSetMode(void);
void primitiveDrawOT_callback(s64 a0, fldPanelPlacePictDraw_tag *a1);
s64 fldPanelQrCodeStart(gfdTask_tag *a1, s16 a1_);
s64 fldPanelQrCodeUpdate(gfdTask_tag *a1, long double a1_);
s64 fldFreeTaskWork(gfdTask_tag *a0);
s64 fldIsQrPanelClosed(void);
utlListNodeWork_s *fldSetAnimState(utlListNodeWork_s *result, u16 a1);
bool fldAreAnimsDone(fldAnimSet_tag *a1);
void fldDrawFrame(s64 a0, fldFrame_tag *a1);
void fldDrawCorners(fldFrame_tag *a0, s64 a1, f32 a2, f32 a3);
#ifdef __cplusplus
}
#endif
